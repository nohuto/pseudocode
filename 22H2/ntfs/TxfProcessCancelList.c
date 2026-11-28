/*
 * XREFs of TxfProcessCancelList @ 0x1C0017F34
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C0016298 (NtfsProcessException.c)
 *     TxfCompleteRequest @ 0x1C002C154 (TxfCompleteRequest.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F4330 (NtfsCommitCurrentTransaction.c)
 *     NtfsAbortTransaction @ 0x1C017479C (NtfsAbortTransaction.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0013E38 (ExFreeToNPagedLookasideList.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0055048 (TxfHardErrorFcn.c)
 *     TxfAddLsnPair @ 0x1C0172024 (TxfAddLsnPair.c)
 *     TxfTransWriteLogArray @ 0x1C017B1FC (TxfTransWriteLogArray.c)
 */

void __fastcall TxfProcessCancelList(__int64 a1, char a2)
{
  _QWORD *v2; // rdi
  NTSTATUS *p_Status; // rsi
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // r15
  NTSTATUS appended; // eax
  NTSTATUS *v10; // rcx
  void *v11; // rdx
  __int64 v12; // rcx
  int v13; // ecx
  unsigned __int64 v14; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  int v18; // edx
  __int64 v19; // rax
  __int64 v20; // rcx
  NTSTATUS v21; // eax
  NTSTATUS *v22; // rax
  NTSTATUS v23; // ecx
  NTSTATUS Status; // [rsp+58h] [rbp-69h] BYREF
  int v25; // [rsp+5Ch] [rbp-65h] BYREF
  LONGLONG rgcbReservation; // [rsp+60h] [rbp-61h] BYREF
  _QWORD *v27; // [rsp+68h] [rbp-59h] BYREF
  int v28; // [rsp+70h] [rbp-51h]
  __int64 v29; // [rsp+78h] [rbp-49h] BYREF
  int v30; // [rsp+80h] [rbp-41h]
  _QWORD v31[12]; // [rsp+88h] [rbp-39h] BYREF

  v2 = *(_QWORD **)(a1 + 408);
  p_Status = &Status;
  Status = 0;
  v25 = 0;
  v6 = 0LL;
  rgcbReservation = 0LL;
  if ( v2 )
  {
    v7 = v2[1];
    v8 = *(_QWORD *)(v7 + 208);
    if ( !a2 && (*(_DWORD *)(a1 + 428) & 0x400) != 0 )
    {
      TxfAddLsnPair(*(_QWORD *)(v7 + 208), a1, 0LL);
      *(_DWORD *)(a1 + 428) &= ~0x400u;
      v6 = (unsigned int)Status;
      v2 = *(_QWORD **)(a1 + 408);
    }
    *(_DWORD *)(a1 + 428) &= ~0x400u;
    *(_QWORD *)(a1 + 408) = 0LL;
    if ( v2 )
    {
      do
      {
        if ( (*((_BYTE *)v2 + 30) & 2) != 0 )
        {
          if ( a2 )
          {
            memset(v31, 0, 0x58uLL);
            v12 = v2[1];
            LOWORD(v31[0]) = *((_WORD *)v2 + 14);
            v31[10] = *v2;
            v27 = v31;
            HIDWORD(v31[0]) = 13;
            v28 = 88;
            TxfTransWriteLogArray(v12, (unsigned int)&v27, 1, 4, a1, 0, 0, 0, (__int64)p_Status);
            v13 = *p_Status;
            if ( *p_Status < 0 )
            {
              if ( v13 == -1073741801
                || (v14 = (unsigned int)(v13 + 1073741697), (unsigned int)v14 <= 0x22)
                && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( v13 == -1072037845
                     || v13 == -1073741202
                     || v13 == -1073741435
                     || v13 == -1073741496
                     || (v16 = (unsigned int)(v13 + 1073741667), (unsigned int)v16 <= 0x23)
                     && (v17 = 0x800000041LL, _bittest64(&v17, v16))
                     || (unsigned int)(v13 + 1073741811) <= 0x15 && (v18 = 2097219, _bittest(&v18, v13 + 1073741811))
                     || v13 == -2147483626
                     || v13 == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              p_Status = &v25;
            }
          }
          else
          {
            rgcbReservation = -88LL;
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            appended = ClfsReserveAndAppendLog(*(PVOID *)(v8 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            v10 = &v25;
            *p_Status = appended;
            if ( appended >= 0 )
              v10 = p_Status;
            p_Status = v10;
          }
        }
        if ( (*((_BYTE *)v2 + 30) & 4) != 0 )
        {
          v19 = *v2;
          if ( a2 )
          {
            rgcbReservation = -(__int64)*(unsigned int *)(*v2 + 64LL);
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            v21 = ClfsReserveAndAppendLog(*(PVOID *)(v8 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            *p_Status = v21;
          }
          else
          {
            v30 = *(_DWORD *)(*v2 + 64LL);
            v20 = v2[1];
            v29 = v19;
            TxfTransWriteLogArray(v20, (unsigned int)&v29, 1, 4, a1, 0, 0, 0, (__int64)p_Status);
          }
          v22 = &v25;
          if ( *p_Status >= 0 )
            v22 = p_Status;
          p_Status = v22;
          ExFreePoolWithTag((PVOID)*v2, 0);
        }
        v11 = v2;
        v2 = (_QWORD *)v2[2];
        ExFreeToNPagedLookasideList(&TxfCancelLsnLookasideList, v11);
      }
      while ( v2 );
      v6 = (unsigned int)Status;
    }
    if ( (int)v6 < 0 )
    {
      TxfHardErrorFcn(a1, v8, v6, 2637547LL);
      if ( !a2 )
      {
        v23 = Status;
        if ( NtfsStatusDebugFlags
          && Status != 294
          && Status
          && (unsigned int)(Status - 298) > 1
          && (unsigned int)Status < 0xFFFFFFED
          && Status != -1073741608
          && Status != -1073741802
          && (unsigned int)(Status + 2147483643) > 1
          && Status != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 2637555LL);
          v23 = Status;
        }
        ExRaiseStatus(v23);
      }
    }
  }
}
