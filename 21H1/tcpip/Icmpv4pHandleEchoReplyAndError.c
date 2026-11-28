/*
 * XREFs of Icmpv4pHandleEchoReplyAndError @ 0x1C018A7C4
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C0096110 (Icmpv4ReceiveDatagrams.c)
 *     Icmpv4ReceiveControlMessage @ 0x1C018A6A0 (Icmpv4ReceiveControlMessage.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002E720 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceEchoRequest @ 0x1C017C1BC (IppDereferenceEchoRequest.c)
 *     IppNotifyEchoRequestChange @ 0x1C017C460 (IppNotifyEchoRequestChange.c)
 *     IppRemoveEchoRequest @ 0x1C017C6D0 (IppRemoveEchoRequest.c)
 *     LogEtwIcmpDrop @ 0x1C017CAB8 (LogEtwIcmpDrop.c)
 *     IppFindEchoRequestForReply @ 0x1C018ABFC (IppFindEchoRequestForReply.c)
 *     IppInsertEchoRequest @ 0x1C018AC60 (IppInsertEchoRequest.c)
 */

void __fastcall Icmpv4pHandleEchoReplyAndError(
        int a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        LARGE_INTEGER PerformanceFrequency)
{
  __int64 v5; // rbp
  LARGE_INTEGER v6; // rsi
  int v9; // r12d
  int v10; // r15d
  struct _NET_BUFFER *v11; // r14
  int *v12; // rax
  KIRQL v13; // r13
  __int64 v14; // rdx
  __int64 EchoRequestForReply; // rax
  __int64 v16; // rbx
  __int64 v17; // rbp
  LARGE_INTEGER v18; // rax
  unsigned __int8 v19; // cl
  int v20; // eax
  __int64 v21; // rax
  unsigned __int8 v22; // al
  __int64 v23; // rdx
  KIRQL v24; // r10
  char v27; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v28; // [rsp+B8h] [rbp+20h] BYREF

  v5 = *(_QWORD *)(a4 + 8);
  v6 = PerformanceFrequency;
  v9 = 0;
  LOBYTE(v10) = 0;
  v11 = *(struct _NET_BUFFER **)(v5 + 8);
  PerformanceFrequency.QuadPart = 0LL;
  v28 = 0LL;
  v27 = 0;
  v12 = *(int **)(a4 + 192);
  if ( v12 )
    v10 = *v12;
  *(_DWORD *)(v5 + 140) = 0;
  if ( v6.QuadPart )
    a3 = *(_DWORD *)(v6.QuadPart + 4);
  v13 = KeAcquireSpinLockRaiseToDpc(&qword_1C01FD820);
  EchoRequestForReply = IppFindEchoRequestForReply(&unk_1C01FD7B0, v14, *(_QWORD *)(a4 + 192), a3);
  v16 = EchoRequestForReply;
  if ( !EchoRequestForReply )
  {
    KeReleaseSpinLock(&qword_1C01FD820, v13);
    *(_DWORD *)(v5 + 140) = -1073741250;
    LogEtwIcmpDrop(
      (__int64)Ipv4Global,
      1,
      a1,
      a2,
      14,
      62,
      v10,
      *(__int128 **)(a4 + 24),
      **(__int128 ***)(*(_QWORD *)(a4 + 208) + 16LL));
    return;
  }
  IppRemoveEchoRequest(EchoRequestForReply);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v16);
  KeAcquireSpinLockAtDpcLevel(&qword_1C01FD830);
  RtlCleanupTimerWheelEntry(qword_1C01FD828, v16 + 32, &v27);
  KeReleaseSpinLockFromDpcLevel(&qword_1C01FD830);
  KeReleaseSpinLockFromDpcLevel(&qword_1C01FD820);
  v17 = *(_QWORD *)(a4 + 272);
  NetioAdvanceNetBuffer(v11, 8u);
  *(_DWORD *)(a4 + 48) += 8;
  if ( !v6.QuadPart
    && *(unsigned int *)(v16 + 164) < (unsigned __int64)(v11->DataLength
                                                       + *(_DWORD *)(v16 + 184)
                                                       + (unsigned __int8)(4 * (*(_BYTE *)v17 & 0xF)))
                                    - 20 )
  {
    v9 = -1073741789;
    LogEtwIcmpDrop(
      (__int64)Ipv4Global,
      1,
      a1,
      a2,
      15,
      35,
      v10,
      *(__int128 **)(a4 + 24),
      **(__int128 ***)(*(_QWORD *)(a4 + 208) + 16LL));
    goto LABEL_23;
  }
  *(_DWORD *)(v16 + 148) = *(_DWORD *)(v17 + 12);
  v18 = KeQueryPerformanceCounter(&PerformanceFrequency);
  *(_BYTE *)(v16 + 140) = *(_BYTE *)(v17 + 8);
  *(_BYTE *)(v16 + 141) = *(_BYTE *)(v17 + 1) >> 2;
  *(_BYTE *)(v16 + 152) ^= (*(_BYTE *)(v16 + 152) ^ (4 * (*(_WORD *)(v17 + 6) >> 5))) & 4;
  *(_BYTE *)(v16 + 152) ^= (*(_BYTE *)(v16 + 152) ^ (2 * (*(_WORD *)(v17 + 6) >> 6))) & 2;
  if ( v6.QuadPart )
  {
    *(_DWORD *)(v16 + 136) = 0;
    v19 = 0;
  }
  else
  {
    *(_DWORD *)(v16 + 136) = v11->DataLength;
    v19 = 4 * (*(_BYTE *)v17 & 0xF) - 20;
  }
  *(_BYTE *)(v16 + 153) = v19;
  *(_DWORD *)(v16 + 144) = 1000 * (v18.QuadPart - *(_QWORD *)(v16 + 80)) / PerformanceFrequency.QuadPart;
  if ( v6.QuadPart )
  {
    v9 = -1073741823;
    *(_DWORD *)(v16 + 128) = a1;
    *(_DWORD *)(v16 + 132) = a2;
    v20 = 1;
  }
  else
  {
    v20 = 0;
  }
  *(_DWORD *)(v16 + 124) = v20;
  if ( v6.QuadPart )
    goto LABEL_23;
  v21 = *(unsigned int *)(v16 + 136);
  if ( (_DWORD)v21 )
  {
    RtlCopyMdlToMdl(
      v11->Link.Region,
      v11->CurrentMdlOffset,
      *(_QWORD *)(v16 + 72),
      *(unsigned int *)(v16 + 184),
      v21,
      &v28);
    v22 = *(_BYTE *)(v16 + 153);
    goto LABEL_21;
  }
  v22 = v19;
  if ( v19 )
  {
LABEL_21:
    if ( v22 )
      RtlCopyBufferToMdl(
        v17 + 20,
        *(_QWORD *)(v16 + 72),
        (unsigned int)(*(_DWORD *)(v16 + 136) + *(_DWORD *)(v16 + 184)),
        v22,
        &v28);
  }
LABEL_23:
  MmUnlockPages(*(PMDL *)(v16 + 72));
  IoFreeMdl(*(PMDL *)(v16 + 72));
  *(_QWORD *)(v16 + 72) = 0LL;
  *(_DWORD *)(v16 + 120) = v9;
  *(_DWORD *)(v16 + 68) |= 1u;
  if ( (unsigned int)IppNotifyEchoRequestChange(v16) )
  {
    _InterlockedIncrement(dword_1C01FD840);
    KeReleaseSpinLock((PKSPIN_LOCK)v16, v13);
    KeAcquireSpinLockRaiseToDpc(&qword_1C01FD820);
    IppInsertEchoRequest(&unk_1C01FD7B0, v23, v16);
    KeReleaseSpinLock(&qword_1C01FD820, v24);
  }
  else
  {
    *(_DWORD *)(v16 + 68) |= 6u;
    KeReleaseSpinLock((PKSPIN_LOCK)v16, v13);
    IppDereferenceEchoRequest((PVOID)v16);
  }
}
