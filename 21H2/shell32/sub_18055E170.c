/*
 * XREFs of sub_18055E170 @ 0x18055E170
 * Callers:
 *     <none>
 * Callees:
 *     sub_18056A0B4 @ 0x18056A0B4 (sub_18056A0B4.c)
 */

__int64 __fastcall sub_18055E170(__int64 a1, __int64 a2, int a3)
{
  if ( a3 )
  {
    *(_DWORD *)(a1 + 240) |= 0x10u;
  }
  else
  {
    if ( *(_QWORD *)(a1 + 136) )
      sub_18056A0B4();
    *(_DWORD *)(a1 + 240) &= ~0x10u;
    *(_DWORD *)(a1 + 64) = -1;
  }
  return 0LL;
}
