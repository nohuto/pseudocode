/*
 * XREFs of sub_180311B90 @ 0x180311B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_180311B90(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 72) = a2;
  if ( a2 > 0 )
    *(_BYTE *)(a1 + 81) = 1;
}
