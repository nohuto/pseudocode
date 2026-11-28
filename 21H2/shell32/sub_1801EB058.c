/*
 * XREFs of sub_1801EB058 @ 0x1801EB058
 * Callers:
 *     sub_1804F6500 @ 0x1804F6500 (sub_1804F6500.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

__int64 __fastcall sub_1801EB058(__int64 a1, __int64 a2, const WCHAR *a3, char **a4)
{
  unsigned __int64 v5; // r9
  __int64 v7; // [rsp+20h] [rbp-18h]

  v5 = -1LL;
  do
    ++v5;
  while ( a3[v5] );
  return sub_180086AE0(a1, a2, a3, v5, v7, a4);
}
