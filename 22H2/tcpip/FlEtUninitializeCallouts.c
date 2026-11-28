/*
 * XREFs of FlEtUninitializeCallouts @ 0x1C01A725C
 * Callers:
 *     Fl6tStart @ 0x1C01A66F0 (Fl6tStart.c)
 * Callees:
 *     FlEtUnregisterCallouts @ 0x1C01A7290 (FlEtUnregisterCallouts.c)
 *     HashTableUninitialize @ 0x1C01A7498 (HashTableUninitialize.c)
 */

void FlEtUninitializeCallouts()
{
  FlEtUnregisterCallouts(4LL);
  HashTableUninitialize();
  ExFreePoolWithTag(TeredoFilterSet, 0);
}
