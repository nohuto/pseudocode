/*
 * XREFs of IPSecInsertInS2STunnelInterfaceTable @ 0x1C0247E3C
 * Callers:
 *     IPsecSetS2STunnelInterfaceHndlr @ 0x1C0250580 (IPsecSetS2STunnelInterfaceHndlr.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003410 (WfpAcquireFastWriteLock.c)
 *     WfpNamedPoolFree @ 0x1C0003BEC (WfpNamedPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003CC0 (WfpReleaseFastWriteLock.c)
 *     WfpPoolAllocNonPaged @ 0x1C00064F8 (WfpPoolAllocNonPaged.c)
 *     WfpRestructureHashtable @ 0x1C00907EC (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C009083C (WfpHashtableInsert.c)
 *     WfpUpdateHash @ 0x1C0098F14 (WfpUpdateHash.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014C514 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014C52C (WfpReportErrorIPSec.c)
 *     WfpFinalHash @ 0x1C014C960 (WfpFinalHash.c)
 *     WfpHashtableFind @ 0x1C014CABC (WfpHashtableFind.c)
 *     WfpHashtableGetNext @ 0x1C014CAE8 (WfpHashtableGetNext.c)
 *     WfpInitializeHashContext @ 0x1C014CBB8 (WfpInitializeHashContext.c)
 */

__int64 __fastcall IPSecInsertInS2STunnelInterfaceTable(int a1, int a2)
{
  __int64 v4; // rax
  _OWORD *v5; // rdi
  __int64 v6; // rbx
  int v7; // eax
  ULONG_PTR v8; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v10; // rcx
  _OWORD *v12; // [rsp+30h] [rbp-20h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v13; // [rsp+38h] [rbp-18h] BYREF
  int v14; // [rsp+80h] [rbp+30h] BYREF
  struct _LOCK_STATE_EX v15; // [rsp+90h] [rbp+40h] BYREF
  __int64 v16; // [rsp+98h] [rbp+48h] BYREF

  v14 = a1;
  v16 = 0LL;
  v12 = 0LL;
  *(_WORD *)&v15.OldIrql = 0;
  v15.Flags = 0;
  memset(&v13, 0, sizeof(v13));
  v4 = WfpPoolAllocNonPaged(0x20uLL, 0x69747349u, &v12);
  v5 = v12;
  v6 = v4;
  if ( !v4 )
  {
    *v12 = 0LL;
    v5[1] = 0LL;
    *((_DWORD *)v5 + 6) = a1;
    *((_DWORD *)v5 + 7) = a2;
    WfpInitializeHashContext(&v16);
    WfpUpdateHash((unsigned __int8 *)&v14, v7 + 4, &v16);
    v8 = WfpFinalHash((__int64)&v16);
    WfpAcquireFastWriteLock(&gIPsecS2STunnelInterfaceTableLock, &v15);
    for ( i = WfpHashtableFind(&gIPsecS2STunnelInterfaceTable, v8, &v13);
          i;
          i = WfpHashtableGetNext(&gIPsecS2STunnelInterfaceTable, &v13) )
    {
      if ( LODWORD(i[1].Linkage.Flink) == a1 )
      {
        v6 = WfpReportAppErrorAsNtStatus(v10, (int)"IPSecInsertInS2STunnelInterfaceTable", -1071513591);
        goto LABEL_8;
      }
    }
    *((_QWORD *)v5 + 2) = v8;
    v6 = WfpHashtableInsert(&gIPsecS2STunnelInterfaceTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v5);
    if ( !v6 )
    {
      WfpRestructureHashtable(&gIPsecS2STunnelInterfaceTable);
      v5 = 0LL;
    }
LABEL_8:
    WfpReleaseFastWriteLock(&gIPsecS2STunnelInterfaceTableLock, &v15);
  }
  if ( v5 )
    WfpNamedPoolFree(0x69747349u, (PVOID *)v5);
  if ( v6 )
    WfpReportErrorIPSec(v6, "IPSecInsertInS2STunnelInterfaceTable");
  return v6;
}
