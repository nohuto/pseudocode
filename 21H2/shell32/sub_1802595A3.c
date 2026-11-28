/*
 * XREFs of sub_1802595A3 @ 0x1802595A3
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802002E8 @ 0x1802002E8 (sub_1802002E8.c)
 */

void __fastcall sub_1802595A3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 464) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 464) &= ~4u;
    sub_1802002E8(a2 + 112);
  }
}
