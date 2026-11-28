/*
 * XREFs of TcpTcbKeepAliveSend @ 0x1C0065244
 * Callers:
 *     TcpDeliverInput @ 0x1C0005DF0 (TcpDeliverInput.c)
 *     TcpTcbSend @ 0x1C0006DE0 (TcpTcbSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0069020 (TcpPeriodicTimeoutHandler.c)
 *     TcpTcbHeaderSend @ 0x1C006B700 (TcpTcbHeaderSend.c)
 *     TcpReceive @ 0x1C006DCB0 (TcpReceive.c)
 *     TcpOutputTcbDelay @ 0x1C01160FC (TcpOutputTcbDelay.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0003708 (TcpQueryMicrosecondCount.c)
 *     TcpUpdatePathInfoTcb @ 0x1C000AF80 (TcpUpdatePathInfoTcb.c)
 *     TcpDereferenceTcb @ 0x1C0065560 (TcpDereferenceTcb.c)
 *     InetSendDatagramsOnPathAf @ 0x1C0065594 (InetSendDatagramsOnPathAf.c)
 *     TcpTcbEcnCodepoint @ 0x1C00656AC (TcpTcbEcnCodepoint.c)
 *     TcpTcbEcnFlags @ 0x1C0065744 (TcpTcbEcnFlags.c)
 *     TcpComputeTcbRcvWnd @ 0x1C006577C (TcpComputeTcbRcvWnd.c)
 *     TcpSetSendNblOobInfo @ 0x1C00657E8 (TcpSetSendNblOobInfo.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006586C (TcpStartTimerTcbAndTraceInternal.c)
 *     NlppIsCachedPathInformationValid @ 0x1C00662EC (NlppIsCachedPathInformationValid.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FC818 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C00FF1BC (TcpipTransferActivityIDToNBL.c)
 */

void __fastcall TcpTcbKeepAliveSend(KSPIN_LOCK *SpinLock, __int64 *a2)
{
  __int64 *v2; // rsi
  PKSPIN_LOCK v3; // rdi
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r15
  unsigned int v11; // r14d
  unsigned int v12; // ebp
  __int64 v13; // rax
  char *v14; // rax
  char *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rbx
  int BugCheckOnFailure; // [rsp+20h] [rbp-B8h]
  __int64 v19; // [rsp+80h] [rbp-58h] BYREF
  _QWORD v20[2]; // [rsp+88h] [rbp-50h] BYREF

  *((_DWORD *)SpinLock + 29) &= ~0x8000u;
  v2 = &v19;
  v3 = SpinLock;
  v19 = 0LL;
  if ( a2 )
    v2 = a2;
  if ( (*((_BYTE *)SpinLock + 682) & 2) == 0 && (*((_DWORD *)SpinLock + 173) & 0x200) == 0
    || *((_DWORD *)SpinLock + 267) )
  {
    if ( v2 != &v19 )
      return;
    goto LABEL_29;
  }
  if ( !(unsigned __int8)NlppIsCachedPathInformationValid(*((unsigned int *)SpinLock + 43), SpinLock[3]) )
    TcpUpdatePathInfoTcb((__int64)v3, 0LL, 0LL);
  if ( dword_1C01FED64 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)v3 + 345) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
  {
    BugCheckOnFailure = *((_DWORD *)v3 + 31);
    v20[1] = 0LL;
    v20[0] = v3;
    McTemplateK0pqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CONNECTION_KEEPALIVE,
      (unsigned int)v20,
      (_DWORD)v3,
      BugCheckOnFailure,
      0);
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  TcpStartTimerTcbAndTraceInternal((_DWORD)v3, 4, *((_DWORD *)v3 + 164), MicrosecondCount / 0x3E8, LockArray_high, 4);
  v6 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
         TcpSendNetBufferListPool,
         260LL,
         21LL,
         8LL,
         TcpSendDatagramsComplete,
         0LL);
  *v2 = v6;
  if ( !v6 )
  {
    if ( v2 != &v19 )
      return;
    SpinLock = v3;
LABEL_29:
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    return;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v8, v7, v9) )
    *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(*v2 + 16) + 10LL) + *(_QWORD *)(*v2 + 16) + 16LL) = 0LL;
  v10 = *(_QWORD *)(*v2 + 8);
  TcpSetSendNblOobInfo(v3);
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
    TcpipTransferActivityIDToNBL(*v2, v3, 24LL);
  v11 = *((_DWORD *)v3 + 31) - 1;
  v12 = (unsigned int)TcpComputeTcbRcvWnd(v3) >> *((_BYTE *)v3 + 689);
  if ( v12 > 0xFFFF )
    LOWORD(v12) = -1;
  v13 = *(_QWORD *)(v10 + 8);
  if ( (*(_BYTE *)(v13 + 10) & 5) != 0 )
    v14 = *(char **)(v13 + 24);
  else
    v14 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, 0x40000000u);
  v15 = &v14[*(unsigned int *)(v10 + 16)];
  *(_WORD *)v15 = *((_WORD *)v3 + 56);
  *((_WORD *)v15 + 1) = *((_WORD *)v3 + 57);
  *((_DWORD *)v15 + 1) = _byteswap_ulong(v11);
  *((_DWORD *)v15 + 2) = _byteswap_ulong(*((_DWORD *)v3 + 102));
  v15[13] = TcpTcbEcnFlags(v3, v11, 1LL) | 0x10;
  *((_WORD *)v15 + 7) = __ROR2__(v12, 8);
  v15[12] = 80;
  *((_DWORD *)v15 + 4) = 0;
  v15[20] = 0;
  TcpTcbEcnCodepoint(v16, v11, 1LL, v10 + 80);
  if ( v2 == &v19 )
  {
    v17 = v3[97];
    if ( v17 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v3[2] + 48) + 120LL))(v3[97]);
    _InterlockedIncrement((volatile signed __int32 *)v3 + 26);
    KeReleaseSpinLockFromDpcLevel(v3);
    InetSendDatagramsOnPathAf(
      v3[2],
      *v2,
      0,
      0,
      v3[96],
      v3[3],
      v17,
      6,
      v3[95],
      (__int64)(v3 + 14),
      21,
      16,
      0,
      *((_WORD *)v3 + 85),
      *((_DWORD *)v3 + 83));
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3[2] + 48) + 128LL))(v17);
    TcpDereferenceTcb(v3);
  }
}
