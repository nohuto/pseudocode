/*
 * XREFs of sub_180259639 @ 0x180259639
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802002E8 @ 0x1802002E8 (sub_1802002E8.c)
 */

void __fastcall sub_180259639(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 464) & 0x10) != 0 )
  {
    *(_DWORD *)(a2 + 464) &= ~0x10u;
    sub_1802002E8(a2 + 80);
  }
}
