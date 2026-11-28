/*
 * XREFs of WfpHashtableDestroy @ 0x1C014AF34
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C00525F0 (WfpAlepEndpointCleanup.c)
 *     AleInitMasterHashTable @ 0x1C012CF18 (AleInitMasterHashTable.c)
 *     AleShutdownMasterHashTable @ 0x1C012CF8C (AleShutdownMasterHashTable.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C01341A0 (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C0134340 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C013489C (WfpAleInitializeRemoteEndpointPartition.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C0134E00 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpDestroyAppSidTable @ 0x1C013821C (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1C013833C (WfpDestroyFilePathTable.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C0139150 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C013993C (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x1C0139FD0 (WfpVpnAppTriggerUninit.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C0184704 (IPsecInitS2STunnelInterfaceTable.c)
 *     IPSecUnInitAllModules @ 0x1C023B3D0 (IPSecUnInitAllModules.c)
 *     IPsecInitMasterHashTable @ 0x1C0246444 (IPsecInitMasterHashTable.c)
 *     IPSecShutDownTunnelModule @ 0x1C0248A4C (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x1C024A048 (IPsecFwdStateShutdown.c)
 *     IdpStateShutdown @ 0x1C0253918 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C02543E0 (IdpQosShutdown.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     WfpHashtableIteratorGetNext @ 0x1C014B064 (WfpHashtableIteratorGetNext.c)
 */

void __fastcall WfpHashtableDestroy(
        PRTL_DYNAMIC_HASH_TABLE HashTable,
        void (__fastcall *a2)(PRTL_DYNAMIC_HASH_TABLE_ENTRY *))
{
  __int128 HashTablea; // [rsp+20h] [rbp-30h] BYREF
  __int128 Enumerator_8; // [rsp+30h] [rbp-20h]
  __int128 Enumerator_24; // [rsp+40h] [rbp-10h]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+60h] [rbp+10h] BYREF

  Entry = 0LL;
  HashTablea = 0LL;
  Enumerator_8 = 0LL;
  Enumerator_24 = 0LL;
  RtlInitEnumerationHashTable(HashTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)((char *)&HashTablea + 8));
  *(_QWORD *)&HashTablea = HashTable;
  while ( (unsigned int)WfpHashtableIteratorGetNext(&HashTablea, &Entry) )
  {
    RtlRemoveEntryHashTable(HashTable, Entry, 0LL);
    if ( a2 )
      a2(&Entry);
  }
  RtlEndEnumerationHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)HashTablea,
    (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)((char *)&HashTablea + 8));
  RtlDeleteHashTable(HashTable);
}
