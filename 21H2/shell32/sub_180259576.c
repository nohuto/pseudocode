/*
 * XREFs of sub_180259576 @ 0x180259576
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802002E8 @ 0x1802002E8 (sub_1802002E8.c)
 */

void __fastcall sub_180259576(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 464) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 464) &= ~2u;
    sub_1802002E8(a2 + 80);
  }
}
