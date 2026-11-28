/*
 * XREFs of WfpQueueFwdPacket @ 0x1C012A218
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C012D890 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001C2E8 (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     Feature_3825627451__private_IsEnabledDeviceUsage @ 0x1C00A84B0 (Feature_3825627451__private_IsEnabledDeviceUsage.c)
 *     GetQueueIndexFromNblFwd @ 0x1C01295B8 (GetQueueIndexFromNblFwd.c)
 *     LwEnqueueEx @ 0x1C012C34C (LwEnqueueEx.c)
 */

__int64 __fastcall WfpQueueFwdPacket(int a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 QueueIndexFromNblFwd; // r14
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rdi
  _OWORD *v9; // rbx
  __int64 v10; // rax
  USHORT CurrentNodeNumber; // ax
  NET_BUFFER_LIST *netBufferList; // [rsp+68h] [rbp+10h] BYREF
  _OWORD *v14; // [rsp+70h] [rbp+18h] BYREF

  v2 = a2[8];
  netBufferList = 0LL;
  v14 = 0LL;
  ++dword_1C0205434;
  QueueIndexFromNblFwd = (unsigned int)GetQueueIndexFromNblFwd(a1, v2);
  v6 = FwppAllocateNetioCloneNetBufferList(v2, 0LL, 0LL, 0LL, &netBufferList);
  if ( v6 )
  {
    v8 = WfpReportSysErrorAsNtStatus(v7, (int)"FwppAllocateNetioCloneNetBufferList", v6);
    goto LABEL_10;
  }
  v8 = WfpPoolAllocNonPaged(0x30uLL, 0x71707746u, &v14);
  if ( !v8 )
  {
    v9 = v14;
    *v14 = 0LL;
    v9[1] = 0LL;
    v9[2] = 0LL;
    if ( a1 == 41 )
      *((_WORD *)v9 + 12) = 23;
    else
      *((_WORD *)v9 + 12) = 2;
    *((_QWORD *)v9 + 2) = netBufferList;
    v10 = *a2;
    netBufferList = 0LL;
    *((_DWORD *)v9 + 7) = *(_DWORD *)(v10 + 8);
    if ( (unsigned int)Feature_3825627451__private_IsEnabledDeviceUsage() )
      *((_DWORD *)v9 + 8) = *((_DWORD *)a2 + 2);
    *((_DWORD *)v9 + 2) = 2;
    CurrentNodeNumber = KeGetCurrentNodeNumber();
    LwEnqueueEx((PVOID)(*(_QWORD *)(qword_1C0205428 + 8LL * CurrentNodeNumber) + 136 * QueueIndexFromNblFwd));
LABEL_10:
    if ( !v8 )
      goto LABEL_12;
  }
  ++dword_1C0205438;
LABEL_12:
  if ( netBufferList )
    FwpsFreeCloneNetBufferList0(netBufferList, 0);
  if ( v8 )
    WfpReportError(v8, (int)"WfpQueueFwdPacket");
  return v8;
}
