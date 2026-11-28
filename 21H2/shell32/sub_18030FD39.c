/*
 * XREFs of sub_18030FD39 @ 0x18030FD39
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 */

void __fastcall sub_18030FD39(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~2u;
    sub_1800056F0((__int64 *)(a2 + 88));
  }
}
