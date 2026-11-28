/*
 * XREFs of sub_18029A6D8 @ 0x18029A6D8
 * Callers:
 *     sub_180299F20 @ 0x180299F20 (sub_180299F20.c)
 * Callees:
 *     sub_180299CCC @ 0x180299CCC (sub_180299CCC.c)
 *     sub_18029A040 @ 0x18029A040 (sub_18029A040.c)
 *     sub_18029A588 @ 0x18029A588 (sub_18029A588.c)
 *     sub_18029A630 @ 0x18029A630 (sub_18029A630.c)
 *     sub_18029AB74 @ 0x18029AB74 (sub_18029AB74.c)
 *     sub_18029ACB8 @ 0x18029ACB8 (sub_18029ACB8.c)
 *     sub_18029AD70 @ 0x18029AD70 (sub_18029AD70.c)
 *     sub_18029ADBC @ 0x18029ADBC (sub_18029ADBC.c)
 */

HWND __fastcall sub_18029A6D8(__int64 a1, HWND a2)
{
  HWND result; // rax
  HWND v5; // rsi
  HWND DlgItem; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx

  result = GetDlgItem(a2, 14176);
  v5 = result;
  if ( result )
  {
    DlgItem = GetDlgItem(a2, 14176);
    sub_18029A040(a1, DlgItem);
    EnableWindow(v5, 1);
    if ( (unsigned int)sub_18029ADBC(a1) )
      sub_18029ACB8(a1);
    else
      sub_18029A630(v7, a2);
    if ( (unsigned int)sub_18029AD70(a1) )
      sub_180299CCC(a1, a2);
    else
      sub_18029A588(v8, a2);
    return (HWND)sub_18029AB74(a1, a2);
  }
  return result;
}
