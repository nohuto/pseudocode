/*
 * XREFs of IdpQosCreateFlow @ 0x1C0253B0C
 * Callers:
 *     IdpQosCreateOrRefFlow @ 0x1C0253D00 (IdpQosCreateOrRefFlow.c)
 * Callees:
 *     WfpGetTickCount @ 0x1C0006940 (WfpGetTickCount.c)
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpRestructureHashtable @ 0x1C00907EC (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C009083C (WfpHashtableInsert.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014C514 (WfpReportAppErrorAsNtStatus.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C014C630 (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C014C6E0 (WfpFreeToNPagedLookAsideList.c)
 *     WfpHashtableRemove @ 0x1C014CB98 (WfpHashtableRemove.c)
 *     WfpStartTimer @ 0x1C014CD60 (WfpStartTimer.c)
 *     IdpQosComputeHashSignature @ 0x1C0253ACC (IdpQosComputeHashSignature.c)
 *     IdpQosCreatePacerHandle @ 0x1C0253DAC (IdpQosCreatePacerHandle.c)
 *     IdpQosIsPerIPFlow @ 0x1C02541D4 (IdpQosIsPerIPFlow.c)
 */

__int64 __fastcall IdpQosCreateFlow(__int64 a1, __int64 a2, __int64 a3)
{
  char *v3; // rbx
  int v6; // r15d
  int IsPerIPFlow; // r14d
  unsigned __int64 v8; // rcx
  __int64 PacerHandle; // rdi
  __int64 v10; // rax
  __int64 v11; // rcx
  void *v13; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0LL;
  v13 = 0LL;
  v6 = 0;
  IsPerIPFlow = IdpQosIsPerIPFlow(a1, a2, a3);
  if ( IsPerIPFlow )
  {
    v8 = *(unsigned int *)(a2 + 56);
    if ( qword_1C02028C8 >= v8 )
    {
      PacerHandle = WfpReportAppErrorAsNtStatus(v8, (int)"IdpQosCreateFlow", -1070170106);
      goto LABEL_13;
    }
  }
  v10 = WfpAllocFromNPagedLookasideList(&gIdpQosFlowLookaside, &v13);
  v3 = (char *)v13;
  PacerHandle = v10;
  if ( !v10 )
  {
    memset(v13, 0, 0x108uLL);
    *((_OWORD *)v3 + 14) = *(_OWORD *)a1;
    *((_QWORD *)v3 + 30) = *(_QWORD *)(a1 + 16);
    *((_DWORD *)v3 + 62) = *(_DWORD *)(a1 + 24);
    if ( IsPerIPFlow )
    {
      *((_QWORD *)v3 + 24) = WfpGetTickCount();
      *((_DWORD *)v3 + 50) = *(_DWORD *)(a2 + 4);
      *((_DWORD *)v3 + 52) = 2;
    }
    else
    {
      *((_DWORD *)v3 + 52) = 1;
      *((_DWORD *)v3 + 51) = 1;
    }
    *((_QWORD *)v3 + 2) = IdpQosComputeHashSignature();
    PacerHandle = WfpHashtableInsert(&gIdpQosFlowTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v3);
    if ( !PacerHandle )
    {
      v6 = 1;
      WfpRestructureHashtable(&gIdpQosFlowTable);
      LOBYTE(v11) = *(_BYTE *)a1;
      PacerHandle = IdpQosCreatePacerHandle(v11, *(unsigned int *)(a1 + 4), v3 + 216);
      if ( !PacerHandle )
      {
        if ( !IsPerIPFlow )
          return PacerHandle;
        PacerHandle = WfpStartTimer(
                        (__int64)&IdpQosVerifyPerIPIdleCallback,
                        *((_DWORD *)v3 + 50),
                        (_LIST_ENTRY *)v3,
                        gIdpTimerManager,
                        (PKTIMER)(v3 + 24));
        if ( !PacerHandle )
        {
          _InterlockedIncrement64(&qword_1C02028C8);
          v3 = (char *)v13;
LABEL_13:
          if ( !PacerHandle )
            return PacerHandle;
        }
      }
    }
  }
  if ( v3 )
  {
    if ( v6 )
      WfpHashtableRemove(&gIdpQosFlowTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v3);
    if ( *((_QWORD *)v3 + 27) )
      NetioDeleteQoSFlow();
    WfpFreeToNPagedLookAsideList(&gIdpQosFlowLookaside, &v13);
  }
  if ( PacerHandle )
    WfpReportError(PacerHandle, (int)"IdpQosCreateFlow");
  return PacerHandle;
}
