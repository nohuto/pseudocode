/*
 * XREFs of IppInitializeLocalityModule @ 0x1C016A530
 * Callers:
 *     NlStartup @ 0x1C025E084 (NlStartup.c)
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C00895F8 (IppDeferNetworkStateUpdateProcessing.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 IppInitializeLocalityModule()
{
  __int64 v0; // r8
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+40h] [rbp+8h] BYREF

  if ( _InterlockedCompareExchange(&dword_1C0207FB0, 1, 0) )
    return 0LL;
  HashTable = &::HashTable;
  dword_1C0207FE0 = 0;
  if ( RtlCreateHashTable(&HashTable, 0, 0) )
  {
    KeInitializeSpinLock(&qword_1C0207FE8);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    dword_1C0207F90 = 2;
    v2 = 0LL;
    IppDeferNetworkStateUpdateProcessing(&v2, -1, 0LL, 2);
    return 0LL;
  }
  if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v0,
      L"locality table (IPNG)");
  RtlDeleteHashTable(HashTable);
  _InterlockedExchange(&dword_1C0207FB0, 0);
  return 3221225626LL;
}
