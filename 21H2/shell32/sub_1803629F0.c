/*
 * XREFs of sub_1803629F0 @ 0x1803629F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

__int64 __fastcall sub_1803629F0(__int64 a1, const WCHAR *a2)
{
  char **v2; // rcx
  unsigned __int64 v3; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]

  if ( !a2 )
    return 2147942487LL;
  v2 = (char **)(a1 + 16);
  v3 = -1LL;
  do
    ++v3;
  while ( a2[v3] );
  return sub_180086AE0((__int64)v2, (__int64)a2, a2, v3, v5, v2);
}
