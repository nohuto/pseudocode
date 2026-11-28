/*
 * XREFs of IPSecLookupS2STunnelInterfaceTable @ 0x1C0249040
 * Callers:
 *     IPSecCreateLarvalInboundSa @ 0x1C023D228 (IPSecCreateLarvalInboundSa.c)
 *     IPsecGetS2STunnelInterfaceHndlr @ 0x1C0251510 (IPsecGetS2STunnelInterfaceHndlr.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C0066B60 (WfpReleaseFastReadLock.c)
 *     WfpHashtableFind @ 0x1C0066CA4 (WfpHashtableFind.c)
 *     WfpAcquireFastReadLock @ 0x1C0066CD0 (WfpAcquireFastReadLock.c)
 *     WfpUpdateHash @ 0x1C00A05BC (WfpUpdateHash.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014C4D0 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     WfpFinalHash @ 0x1C014C6FC (WfpFinalHash.c)
 *     WfpHashtableGetNext @ 0x1C014C858 (WfpHashtableGetNext.c)
 *     WfpInitializeHashContext @ 0x1C014C928 (WfpInitializeHashContext.c)
 */

__int64 __fastcall IPSecLookupS2STunnelInterfaceTable(int a1, _DWORD *a2)
{
  __int64 v3; // rbx
  ULONG_PTR v5; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v10; // [rsp+30h] [rbp-20h] BYREF
  int v11; // [rsp+70h] [rbp+20h] BYREF
  struct _LOCK_STATE_EX v12; // [rsp+78h] [rbp+28h] BYREF
  __int64 v13; // [rsp+80h] [rbp+30h] BYREF

  v11 = a1;
  *a2 = 0;
  v3 = 0LL;
  v13 = 0LL;
  memset(&v10, 0, sizeof(v10));
  *(_WORD *)&v12.OldIrql = 0;
  v12.Flags = 0;
  WfpInitializeHashContext(&v13);
  WfpUpdateHash((unsigned __int8 *)&v11, 4u, &v13);
  WfpAcquireFastReadLock(&gIPsecS2STunnelInterfaceTableLock, &v12);
  v5 = WfpFinalHash((__int64)&v13);
  for ( i = WfpHashtableFind(&gIPsecS2STunnelInterfaceTable, v5, &v10);
        i;
        i = WfpHashtableGetNext(&gIPsecS2STunnelInterfaceTable, &v10) )
  {
    if ( LODWORD(i[1].Linkage.Flink) == a1 )
    {
      *a2 = HIDWORD(i[1].Linkage.Flink);
      break;
    }
  }
  WfpReleaseFastReadLock(&gIPsecS2STunnelInterfaceTableLock, &v12);
  if ( !*a2 )
  {
    v8 = WfpReportAppErrorAsNtStatus(v7, (int)"IPSecLookupS2STunnelInterfaceTable", -1073741198);
    v3 = v8;
    if ( v8 )
      WfpReportErrorIPSec(v8, "IPSecLookupS2STunnelInterfaceTable");
  }
  return v3;
}
