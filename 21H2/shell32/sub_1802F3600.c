/*
 * XREFs of sub_1802F3600 @ 0x1802F3600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802F3600(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0

  if ( *(_DWORD *)(a1 + 36) )
    v2 = xmmword_180624CD0;
  else
    v2 = xmmword_180624CE0;
  *a2 = v2;
  return 0LL;
}
