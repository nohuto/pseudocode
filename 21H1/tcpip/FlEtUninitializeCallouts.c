/*
 * XREFs of FlEtUninitializeCallouts @ 0x1C01A8BDC
 * Callers:
 *     Fl6tStart @ 0x1C01A8070 (Fl6tStart.c)
 * Callees:
 *     FlEtUnregisterCallouts @ 0x1C01A8C10 (FlEtUnregisterCallouts.c)
 *     HashTableUninitialize @ 0x1C01A8E18 (HashTableUninitialize.c)
 */

void FlEtUninitializeCallouts()
{
  FlEtUnregisterCallouts(4LL);
  HashTableUninitialize();
  ExFreePoolWithTag(TeredoFilterSet, 0);
}
