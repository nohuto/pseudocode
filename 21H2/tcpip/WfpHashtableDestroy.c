/*
 * XREFs of WfpHashtableDestroy @ 0x1C014C7A0
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C0025970 (WfpAlepEndpointCleanup.c)
 *     AleInitMasterHashTable @ 0x1C012E778 (AleInitMasterHashTable.c)
 *     AleShutdownMasterHashTable @ 0x1C012E7EC (AleShutdownMasterHashTable.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C0135B00 (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C0135CA0 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C01361FC (WfpAleInitializeRemoteEndpointPartition.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C0136760 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpDestroyAppSidTable @ 0x1C0139C1C (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1C0139D3C (WfpDestroyFilePathTable.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C013AB50 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C013B33C (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x1C013B9D0 (WfpVpnAppTriggerUninit.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C0186184 (IPsecInitS2STunnelInterfaceTable.c)
 *     IPSecUnInitAllModules @ 0x1C023C3E0 (IPSecUnInitAllModules.c)
 *     IPsecInitMasterHashTable @ 0x1C02474B4 (IPsecInitMasterHashTable.c)
 *     IPSecShutDownTunnelModule @ 0x1C0249AE4 (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x1C024B0E0 (IPsecFwdStateShutdown.c)
 *     IdpStateShutdown @ 0x1C0254918 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C02553E0 (IdpQosShutdown.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     WfpHashtableIteratorGetNext @ 0x1C014C8D0 (WfpHashtableIteratorGetNext.c)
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
