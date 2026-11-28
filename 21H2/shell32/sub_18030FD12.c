/*
 * XREFs of sub_18030FD12 @ 0x18030FD12
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 */

void __fastcall sub_18030FD12(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    sub_1800056F0((__int64 *)(a2 + 96));
  }
}
