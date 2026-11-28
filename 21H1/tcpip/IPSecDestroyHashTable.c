/*
 * XREFs of IPSecDestroyHashTable @ 0x1C024629C
 * Callers:
 *     IPSecShutdownNsConnectionModule @ 0x1C01847CC (IPSecShutdownNsConnectionModule.c)
 *     IPSecCreateHashTable @ 0x1C02461D0 (IPSecCreateHashTable.c)
 *     IPSecShutDownSaStoreModule @ 0x1C02477D8 (IPSecShutDownSaStoreModule.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0003BEC (WfpNamedPoolFree.c)
 */

void *__fastcall IPSecDestroyHashTable(void **a1)
{
  void *result; // rax
  PVOID v3; // [rsp+30h] [rbp+8h] BYREF

  result = *a1;
  v3 = result;
  if ( result )
    result = (void *)WfpNamedPoolFree(0x74687449u, &v3);
  *a1 = 0LL;
  return result;
}
