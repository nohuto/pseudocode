/*
 * XREFs of WfpHashtableCreateEx @ 0x1C014C9A4
 * Callers:
 *     AleInitMasterHashTable @ 0x1C012E9D8 (AleInitMasterHashTable.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C0135DB0 (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C01364AC (WfpAleInitializeRemoteEndpointPartition.c)
 *     WfpHashtableCreate @ 0x1C014C96C (WfpHashtableCreate.c)
 *     IPsecInitMasterHashTable @ 0x1C0246434 (IPsecInitMasterHashTable.c)
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpHashtableCreateEx(ULONG Shift, _RTL_DYNAMIC_HASH_TABLE *a2)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rax
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+38h] [rbp+10h] BYREF

  HashTable = a2;
  v2 = 0LL;
  if ( !RtlCreateHashTable(&HashTable, Shift, 0) )
  {
    v4 = WfpReportSysErrorAsNtStatus(v3, (int)"RtlCreateHashTable", -1073741801);
    v2 = v4;
    if ( v4 )
      WfpReportError(v4, (int)"WfpHashtableCreateEx");
  }
  return v2;
}
