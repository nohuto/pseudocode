/*
 * XREFs of IPSecShutDownSaStoreModule @ 0x1C0248878
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023C3E0 (IPSecUnInitAllModules.c)
 * Callees:
 *     IPSecDestroyHashTable @ 0x1C02472FC (IPSecDestroyHashTable.c)
 *     IPsecVisitHashTableEntries @ 0x1C024754C (IPsecVisitHashTableEntries.c)
 */

void *IPSecShutDownSaStoreModule()
{
  void *result; // rax

  if ( qword_1C020AEE8 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteInboundSaHashTableVisitor, (_DWORD *)qword_1C020AEE8);
    result = IPSecDestroyHashTable((void **)&qword_1C020AEE8);
    qword_1C020AEE8 = 0LL;
  }
  if ( qword_1C020AEF0 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C020AEF0);
    qword_1C020AEF0 = 0LL;
  }
  if ( qword_1C0208600[0] )
  {
    result = IPSecDestroyHashTable((void **)qword_1C0208600);
    qword_1C0208600[0] = 0LL;
  }
  if ( qword_1C0208610 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C0208610);
    qword_1C0208610 = 0LL;
  }
  if ( qword_1C0208608 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteOutboundSaHashTableVisitor, (_DWORD *)qword_1C0208608);
    result = IPSecDestroyHashTable((void **)&qword_1C0208608);
    qword_1C0208608 = 0LL;
  }
  return result;
}
