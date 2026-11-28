/*
 * XREFs of FlEtInitializeCallouts @ 0x1C01A7160
 * Callers:
 *     Fl6tStart @ 0x1C01A66F0 (Fl6tStart.c)
 * Callees:
 *     FlEtRegisterCallouts @ 0x1C01A71AC (FlEtRegisterCallouts.c)
 *     HashTableInitialize @ 0x1C01A7450 (HashTableInitialize.c)
 */

__int64 FlEtInitializeCallouts()
{
  TeredoFilterSet = (PKSPIN_LOCK)ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x840uLL, 0x676E6C46u, LowPoolPriority);
  if ( !TeredoFilterSet )
    return 8LL;
  HashTableInitialize();
  return FlEtRegisterCallouts();
}
