/*
 * XREFs of sub_18036A650 @ 0x18036A650
 * Callers:
 *     <none>
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

__int64 __fastcall sub_18036A650(__int64 a1, char **a2)
{
  __int64 v2; // rax
  unsigned __int64 v3; // r9
  const WCHAR *v4; // r8
  __int64 v6; // [rsp+20h] [rbp-18h]

  v2 = *(int *)(a1 + 12);
  v3 = -1LL;
  v4 = off_1805F9718[5 * v2];
  do
    ++v3;
  while ( v4[v3] );
  return sub_180086AE0(5 * v2, (__int64)a2, v4, v3, v6, a2);
}
