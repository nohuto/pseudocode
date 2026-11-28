/*
 * XREFs of IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C0248CBC
 * Callers:
 *     IPsecSetS2STunnelInterfaceHndlr @ 0x1C0251630 (IPsecSetS2STunnelInterfaceHndlr.c)
 * Callees:
 *     WfpHashtableFind @ 0x1C0066CA4 (WfpHashtableFind.c)
 *     WfpNamedPoolFree @ 0x1C0088A84 (WfpNamedPoolFree.c)
 *     WfpRestructureHashtable @ 0x1C00981C4 (WfpRestructureHashtable.c)
 *     WfpUpdateHash @ 0x1C00A05BC (WfpUpdateHash.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A05F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00A0A80 (WfpAcquireFastWriteLock.c)
 *     Feature_1447004473__private_IsEnabledDeviceUsage @ 0x1C00A997C (Feature_1447004473__private_IsEnabledDeviceUsage.c)
 *     WfpFinalHash @ 0x1C014C6FC (WfpFinalHash.c)
 *     WfpHashtableGetNext @ 0x1C014C858 (WfpHashtableGetNext.c)
 *     WfpHashtableRemove @ 0x1C014C908 (WfpHashtableRemove.c)
 *     WfpInitializeHashContext @ 0x1C014C928 (WfpInitializeHashContext.c)
 */

__int64 __fastcall IPSecDeleteFromS2STunnelInterfaceTable(int a1)
{
  int v2; // edi
  int v3; // eax
  ULONG_PTR v4; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Next; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rbx
  __int64 result; // rax
  bool v8; // zf
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+70h] [rbp+28h] BYREF
  struct _LOCK_STATE_EX v11; // [rsp+78h] [rbp+30h] BYREF
  __int64 v12; // [rsp+80h] [rbp+38h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // [rsp+88h] [rbp+40h] BYREF

  v10 = a1;
  v12 = 0LL;
  v13 = 0LL;
  *(_WORD *)&v11.OldIrql = 0;
  memset(&v9, 0, sizeof(v9));
  v11.Flags = 0;
  v2 = 0;
  WfpInitializeHashContext(&v12);
  WfpUpdateHash((unsigned __int8 *)&v10, v3 + 4, &v12);
  WfpAcquireFastWriteLock(&gIPsecS2STunnelInterfaceTableLock, &v11);
  v4 = WfpFinalHash((__int64)&v12);
  Next = WfpHashtableFind(&gIPsecS2STunnelInterfaceTable, v4, &v9);
  v6 = 0LL;
  while ( Next )
  {
    v6 = Next;
    v13 = Next;
    if ( LODWORD(Next[1].Linkage.Flink) == a1 )
    {
      v2 = 1;
      WfpHashtableRemove(&gIPsecS2STunnelInterfaceTable, Next);
      WfpRestructureHashtable(&gIPsecS2STunnelInterfaceTable);
      break;
    }
    Next = WfpHashtableGetNext(&gIPsecS2STunnelInterfaceTable, &v9);
  }
  WfpReleaseFastWriteLock(&gIPsecS2STunnelInterfaceTableLock, &v11);
  result = Feature_1447004473__private_IsEnabledDeviceUsage();
  if ( (_DWORD)result )
    v8 = v2 == 0;
  else
    v8 = v6 == 0LL;
  if ( !v8 )
    return WfpNamedPoolFree(0x69747349u, (PVOID *)&v13);
  return result;
}
