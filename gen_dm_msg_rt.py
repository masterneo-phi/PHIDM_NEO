#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""ユニバーサル化試作 第3段階: 言語の実行時切替。

dm_msg_jp.h / dm_msg_en.h (各761件の #define NAME "リテラル":
DMM_* 690件 + NTK_* 71件) から結合ヘッダ dm_msg_rt.h を生成する。

  #define DMM_FOO_JP "..."   (日本語リテラル)
  #define DMM_FOO_EN "..."   (英語リテラル)
  #define DMM_FOO ((char *)(opt_lang_en ? DMM_FOO_EN : DMM_FOO_JP))

使用箇所は DMM_FOO のまま無変更。三項式なので文字列リテラル連結・
静的初期化・case ラベルに使われていないことを事前に grep で確認済み
(唯一の strlen(DMM_DM) は実行時ポインタでも可、"DM" は両言語同一)。
三項式は const char* になるため、char* を取る旧来の関数
(dmprintf / dmcheck_write / kill_self_msg 等) へ渡せるよう
(char *) キャストを付ける。文字列の中身を書き換える箇所は無い。
生成物は CRLF で出す (元ヘッダと同じ行末)。

想定する入力の形: 1行1定義、値は単一の文字列リテラル + 任意の
末尾 /* */ コメント。複数行・連結・非文字列の定義があれば失敗する。
"""
import os, re, sys

ROOT = os.path.dirname(os.path.abspath(__file__))
LIT = re.compile(r'"(?:[^"\\]|\\.)*"')

def parse(fn):
    """{name: (literal, trailing_comment)} をファイル順で返す。"""
    out = {}
    with open(os.path.join(ROOT, fn), 'rb') as f:
        text = f.read().decode('utf-8')
    for ln, raw in enumerate(text.splitlines(), 1):
        m = re.match(r'^#define\s+([A-Z][A-Z0-9_]*)\s+(.*)$', raw)
        if not m:
            continue
        name, rest = m.group(1), m.group(2)
        # 先頭の文字列リテラルを抜く。残りは空白 + 任意の末尾コメントのみ。
        lm = LIT.match(rest)
        if lm is None:
            raise AssertionError(
                f"{fn}:{ln}: {name} は文字列リテラルで始まらない: {rest[:120]!r}")
        body = lm.group(0)
        tail = rest[lm.end():].strip()
        if tail and not re.fullmatch(r'/\*.*\*/', tail, re.S):
            raise AssertionError(
                f"{fn}:{ln}: {name} のリテラル後に想定外の残り: {tail[:120]!r}")
        comment = tail
        if name in out:
            raise AssertionError(f"{fn}:{ln}: {name} が重複")
        out[name] = (body, comment)
    return out

def main():
    jp = parse('dm_msg_jp.h')
    en = parse('dm_msg_en.h')
    if set(jp) != set(en):
        raise AssertionError(
            f"マクロ名が不一致: jp-only={sorted(set(jp)-set(en))} "
            f"en-only={sorted(set(en)-set(jp))}")
    print(f"文字列マクロ : {len(jp)} 件 (jp/en 同名を確認)")
    lines = []
    lines.append('/* dm_msg_rt.h -- 生成物。直接編集しないこと。')
    lines.append('   gen_dm_msg_rt.py が dm_msg_jp.h / dm_msg_en.h から生成する。')
    lines.append('   DMM_* / NTK_* は実行時に opt_lang_en (phi.opt の lang=en) で')
    lines.append('   日英リテラルを選ぶ三項式。既定は日本語。')
    lines.append('   使用箇所は DMM_* のまま無変更。')
    lines.append('   (第3段階: 言語の実行時切替) */')
    lines.append('#ifndef __DM_MSG_RT_H__')
    lines.append('#define __DM_MSG_RT_H__')
    lines.append('')
    for name in jp:
        lit_jp, cm_jp = jp[name]
        lit_en, cm_en = en[name]
        lines.append(f'#define {name}_JP {lit_jp}' + (f' {cm_jp}' if cm_jp else ''))
        lines.append(f'#define {name}_EN {lit_en}' + (f' {cm_en}' if cm_en else ''))
        lines.append(f'#define {name} ((char *)(opt_lang_en ? {name}_EN : {name}_JP))')
    lines.append('')
    lines.append('#endif /* __DM_MSG_RT_H__ */')
    data = ('\r\n'.join(lines) + '\r\n').encode('utf-8')
    with open(os.path.join(ROOT, 'dm_msg_rt.h'), 'wb') as f:
        f.write(data)
    print(f"dm_msg_rt.h を生成: {len(lines)} 行, {len(data)} バイト")

if __name__ == '__main__':
    main()
