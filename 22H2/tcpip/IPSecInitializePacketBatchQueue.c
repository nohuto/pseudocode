/*
 * XREFs of IPSecInitializePacketBatchQueue @ 0x1C01802A8
 * Callers:
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C01804FC (IPSecInsertPacketToPacketBatchQueue.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0049208 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00498F0 (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     LwAllocQueue @ 0x1C012AA18 (LwAllocQueue.c)
 *     LwInitializeQueueEx @ 0x1C012ABAC (LwInitializeQueueEx.c)
 *     WfpReportErrorIPSec @ 0x1C014AC7C (WfpReportErrorIPSec.c)
 *     IPsecInsertPacketBatchingQueueToPerProcList @ 0x1C017DBC4 (IPsecInsertPacketBatchingQueueToPerProcList.c)
 *     IPSecIsSaOutbound @ 0x1C023D224 (IPSecIsSaOutbound.c)
 */

__int64 __fastcall IPSecInitializePacketBatchQueue(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG MaximumProcessorCount; // eax
  int v7; // r12d
  ULONG v8; // ebp
  __int64 v9; // rax
  _DWORD *v10; // rbx
  __int64 v11; // rdi
  _QWORD *v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  int IsSaOutbound; // eax
  volatile signed __int32 *v16; // rcx
  signed __int32 v17; // eax
  ULONG ProcIndex; // et2
  unsigned int v19; // ebp
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp-38h]
  _DWORD *v22; // [rsp+98h] [rbp+20h] BYREF

  v22 = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v7 = IppMaxBatchSize;
  v8 = MaximumProcessorCount;
  v9 = WfpPoolAllocNonPaged(0x20uLL, 0x71507349u, &v22);
  v10 = v22;
  v11 = v9;
  if ( !v9 )
  {
    v12 = v22;
    *(_OWORD *)v22 = 0LL;
    *((_OWORD *)v10 + 1) = 0LL;
    v13 = LwAllocQueue(v12);
    if ( v13 )
      goto LABEL_3;
    IsSaOutbound = IPSecIsSaOutbound(a1);
    v16 = (volatile signed __int32 *)&unk_1C020ABBC;
    if ( !IsSaOutbound )
      v16 = (volatile signed __int32 *)&unk_1C020ABB8;
    v17 = _InterlockedExchangeAdd(v16, 1u);
    v10 = v22;
    LOBYTE(ProcNumber.Group) = 1;
    ProcIndex = (v17 + 1) % v8;
    v22[2] = ProcIndex;
    v19 = ProcIndex;
    v13 = LwInitializeQueueEx(gIPSec, *(char **)v10, a2, a3, 2, ProcIndex, 1, v7, ProcNumber);
    if ( v13 )
    {
LABEL_3:
      v11 = WfpReportSysErrorAsNtStatus(v14, (int)"WFP_ERROR_NONE", v13);
    }
    else
    {
      *((_QWORD *)v10 + 3) = v10 + 4;
      *((_QWORD *)v10 + 2) = v10 + 4;
      IPsecInsertPacketBatchingQueueToPerProcList(v19, (KSPIN_LOCK **)v10 + 2);
      *(_QWORD *)(a1 + 976) = v10;
      v10 = 0LL;
      v22 = 0LL;
    }
  }
  if ( v10 )
    WfpPoolFree((void **)&v22);
  if ( v11 )
    WfpReportErrorIPSec(v11, "IPSecInitializePacketBatchQueue");
  return v11;
}
