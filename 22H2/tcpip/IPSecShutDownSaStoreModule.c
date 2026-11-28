/*
 * XREFs of IPSecShutDownSaStoreModule @ 0x1C02477F8
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023B3D0 (IPSecUnInitAllModules.c)
 * Callees:
 *     IPSecDestroyHashTable @ 0x1C02462AC (IPSecDestroyHashTable.c)
 *     IPsecVisitHashTableEntries @ 0x1C02464DC (IPsecVisitHashTableEntries.c)
 */

void *IPSecShutDownSaStoreModule()
{
  void *result; // rax

  if ( qword_1C0209CD0 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteInboundSaHashTableVisitor, (_DWORD *)qword_1C0209CD0);
    result = IPSecDestroyHashTable((void **)&qword_1C0209CD0);
    qword_1C0209CD0 = 0LL;
  }
  if ( qword_1C0209CD8 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C0209CD8);
    qword_1C0209CD8 = 0LL;
  }
  if ( qword_1C02074C0[0] )
  {
    result = IPSecDestroyHashTable((void **)qword_1C02074C0);
    qword_1C02074C0[0] = 0LL;
  }
  if ( qword_1C02074D0 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C02074D0);
    qword_1C02074D0 = 0LL;
  }
  if ( qword_1C02074C8 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteOutboundSaHashTableVisitor, (_DWORD *)qword_1C02074C8);
    result = IPSecDestroyHashTable((void **)&qword_1C02074C8);
    qword_1C02074C8 = 0LL;
  }
  return result;
}
