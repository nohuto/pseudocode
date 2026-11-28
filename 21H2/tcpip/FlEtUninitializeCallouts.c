/*
 * XREFs of FlEtUninitializeCallouts @ 0x1C01A8CFC
 * Callers:
 *     Fl6tStart @ 0x1C01A8190 (Fl6tStart.c)
 * Callees:
 *     FlEtUnregisterCallouts @ 0x1C01A8D30 (FlEtUnregisterCallouts.c)
 *     HashTableUninitialize @ 0x1C01A8F38 (HashTableUninitialize.c)
 */

void FlEtUninitializeCallouts()
{
  FlEtUnregisterCallouts(4LL);
  HashTableUninitialize();
  ExFreePoolWithTag(TeredoFilterSet, 0);
}
