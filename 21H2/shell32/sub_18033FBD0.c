/*
 * XREFs of sub_18033FBD0 @ 0x18033FBD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

__int64 __fastcall sub_18033FBD0(__int64 a1, __int64 a2, char **a3)
{
  unsigned __int64 v4; // r9
  const WCHAR *v5; // r8
  __int64 v7; // [rsp+20h] [rbp-18h]

  v4 = -1LL;
  v5 = (const WCHAR *)(a1 + 64);
  do
    ++v4;
  while ( v5[v4] );
  return sub_180086AE0(a1, a2, v5, v4, v7, a3);
}
