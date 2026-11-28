/*
 * XREFs of IdpStatsUpdateCurrentActiveStateEntries @ 0x1C02544E8
 * Callers:
 *     IdpCreateStateEntry @ 0x1C0188474 (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateCurrentActiveStateEntries(int a1)
{
  if ( a1 )
    _InterlockedIncrement64(&qword_1C02039C8);
  else
    _InterlockedDecrement64(&qword_1C02039C8);
}
