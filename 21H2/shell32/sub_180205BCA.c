/*
 * XREFs of sub_180205BCA @ 0x180205BCA
 * Callers:
 *     <none>
 * Callees:
 *     sub_180122410 @ 0x180122410 (sub_180122410.c)
 */

void __fastcall sub_180205BCA(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    sub_180122410(*(__int64 **)(a2 + 40));
  }
}
