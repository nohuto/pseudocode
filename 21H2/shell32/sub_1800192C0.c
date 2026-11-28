/*
 * XREFs of sub_1800192C0 @ 0x1800192C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

__int64 __fastcall sub_1800192C0(__int64 a1, int a2)
{
  __int64 v2; // r8
  __int64 v3; // r9

  v2 = *(_QWORD *)(a1 + 16);
  if ( !v2 )
    return 2147943568LL;
  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)(v2 + 2 * v3) );
  return sub_180086AE0(a1, a2, v2, v3);
}
