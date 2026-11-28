/*
 * XREFs of IPSecShutDownSaStoreModule @ 0x1C02477D8
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023B3D0 (IPSecUnInitAllModules.c)
 * Callees:
 *     IPSecDestroyHashTable @ 0x1C024629C (IPSecDestroyHashTable.c)
 *     IPsecVisitHashTableEntries @ 0x1C02464CC (IPsecVisitHashTableEntries.c)
 */

void *IPSecShutDownSaStoreModule()
{
  void *result; // rax

  if ( qword_1C0209A38 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteInboundSaHashTableVisitor, (_DWORD *)qword_1C0209A38);
    result = IPSecDestroyHashTable((void **)&qword_1C0209A38);
    qword_1C0209A38 = 0LL;
  }
  if ( qword_1C0209A40 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C0209A40);
    qword_1C0209A40 = 0LL;
  }
  if ( qword_1C0207200[0] )
  {
    result = IPSecDestroyHashTable((void **)qword_1C0207200);
    qword_1C0207200[0] = 0LL;
  }
  if ( qword_1C0207210 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C0207210);
    qword_1C0207210 = 0LL;
  }
  if ( qword_1C0207208 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteOutboundSaHashTableVisitor, (_DWORD *)qword_1C0207208);
    result = IPSecDestroyHashTable((void **)&qword_1C0207208);
    qword_1C0207208 = 0LL;
  }
  return result;
}
