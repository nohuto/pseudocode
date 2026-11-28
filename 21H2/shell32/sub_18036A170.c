/*
 * XREFs of sub_18036A170 @ 0x18036A170
 * Callers:
 *     <none>
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

__int64 __fastcall sub_18036A170(__int64 a1, char **a2)
{
  const WCHAR *v2; // r8
  unsigned __int64 v3; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]

  if ( *(_DWORD *)(a1 + 576) )
    v2 = *(const WCHAR **)(a1 + 584);
  else
    v2 = (const WCHAR *)(a1 + 48);
  v3 = -1LL;
  do
    ++v3;
  while ( v2[v3] );
  return sub_180086AE0(a1, (__int64)a2, v2, v3, v5, a2);
}
