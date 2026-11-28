/*
 * XREFs of WfpQueueFwdPacket @ 0x1C012A4F8
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C012DAF0 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C00064F8 (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     GetQueueIndexFromNblFwd @ 0x1C0129898 (GetQueueIndexFromNblFwd.c)
 *     LwEnqueueEx @ 0x1C012C5AC (LwEnqueueEx.c)
 */

__int64 __fastcall WfpQueueFwdPacket(int a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 QueueIndexFromNblFwd; // rbp
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rbx
  _OWORD *v9; // rdi
  __int64 v10; // rax
  USHORT CurrentNodeNumber; // ax
  NET_BUFFER_LIST *netBufferList; // [rsp+58h] [rbp+10h] BYREF
  _OWORD *v14; // [rsp+60h] [rbp+18h] BYREF

  v2 = a2[8];
  netBufferList = 0LL;
  v14 = 0LL;
  ++dword_1C0204274;
  QueueIndexFromNblFwd = (unsigned int)GetQueueIndexFromNblFwd(a1, v2);
  v6 = FwppAllocateNetioCloneNetBufferList(v2, 0LL, 0LL, 0LL, &netBufferList);
  if ( v6 )
  {
    v8 = WfpReportSysErrorAsNtStatus(v7, (int)"FwppAllocateNetioCloneNetBufferList", v6);
    goto LABEL_8;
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
    *((_DWORD *)v9 + 2) = 2;
    CurrentNodeNumber = KeGetCurrentNodeNumber();
    LwEnqueueEx((PVOID)(*(_QWORD *)(qword_1C0204268 + 8LL * CurrentNodeNumber) + 136 * QueueIndexFromNblFwd));
LABEL_8:
    if ( !v8 )
      goto LABEL_10;
  }
  ++dword_1C0204278;
LABEL_10:
  if ( netBufferList )
    FwpsFreeCloneNetBufferList0(netBufferList, 0);
  if ( v8 )
    WfpReportError(v8, (int)"WfpQueueFwdPacket");
  return v8;
}
