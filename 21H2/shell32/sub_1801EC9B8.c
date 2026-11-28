/*
 * XREFs of sub_1801EC9B8 @ 0x1801EC9B8
 * Callers:
 *     sub_18009C000 @ 0x18009C000 (sub_18009C000.c)
 *     sub_18009C4C0 @ 0x18009C4C0 (sub_18009C4C0.c)
 *     sub_18009CEB0 @ 0x18009CEB0 (sub_18009CEB0.c)
 *     sub_18009EE20 @ 0x18009EE20 (sub_18009EE20.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

__int64 __fastcall sub_1801EC9B8(const WCHAR *a1, char **a2)
{
  unsigned __int64 v2; // r9
  __int64 v4; // [rsp+20h] [rbp-18h]

  v2 = -1LL;
  do
    ++v2;
  while ( a1[v2] );
  return sub_180086AE0((__int64)a1, (__int64)a2, a1, v2, v4, a2);
}
