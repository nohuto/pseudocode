/*
 * XREFs of sub_180440D90 @ 0x180440D90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180022614 @ 0x180022614 (sub_180022614.c)
 */

void __fastcall sub_180440D90(__int64 a1)
{
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180022614(*(_QWORD *)(a1 + 8), 1);
}
