/*
 * XREFs of sub_18025960C @ 0x18025960C
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802002E8 @ 0x1802002E8 (sub_1802002E8.c)
 */

void __fastcall sub_18025960C(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 464) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 464) &= ~8u;
    sub_1802002E8(a2 + 112);
  }
}
