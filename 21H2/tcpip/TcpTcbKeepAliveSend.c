/*
 * XREFs of TcpTcbKeepAliveSend @ 0x1C0004054
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0007E30 (TcpPeriodicTimeoutHandler.c)
 *     TcpTcbHeaderSend @ 0x1C000A510 (TcpTcbHeaderSend.c)
 *     TcpReceive @ 0x1C000CAC0 (TcpReceive.c)
 *     TcpDeliverInput @ 0x1C005A1B0 (TcpDeliverInput.c)
 *     TcpTcbSend @ 0x1C005B1A0 (TcpTcbSend.c)
 *     TcpOutputTcbDelay @ 0x1C011781C (TcpOutputTcbDelay.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0004370 (TcpDereferenceTcb.c)
 *     InetSendDatagramsOnPathAf @ 0x1C00043A4 (InetSendDatagramsOnPathAf.c)
 *     TcpTcbEcnCodepoint @ 0x1C00044BC (TcpTcbEcnCodepoint.c)
 *     TcpTcbEcnFlags @ 0x1C0004554 (TcpTcbEcnFlags.c)
 *     TcpComputeTcbRcvWnd @ 0x1C000458C (TcpComputeTcbRcvWnd.c)
 *     TcpSetSendNblOobInfo @ 0x1C00045F8 (TcpSetSendNblOobInfo.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000467C (TcpStartTimerTcbAndTraceInternal.c)
 *     NlppIsCachedPathInformationValid @ 0x1C00050FC (NlppIsCachedPathInformationValid.c)
 *     TcpQueryMicrosecondCount @ 0x1C0057AC8 (TcpQueryMicrosecondCount.c)
 *     TcpUpdatePathInfoTcb @ 0x1C005F340 (TcpUpdatePathInfoTcb.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FDF38 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C01008DC (TcpipTransferActivityIDToNBL.c)
 */

void __fastcall TcpTcbKeepAliveSend(KSPIN_LOCK *SpinLock, __int64 *a2)
{
  __int64 *v2; // rsi
  PKSPIN_LOCK v3; // rdi
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v6; // rax
  __int64 v7; // r15
  unsigned int v8; // r14d
  unsigned int v9; // ebp
  __int64 v10; // rax
  char *v11; // rax
  char *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rbx
  int BugCheckOnFailure; // [rsp+20h] [rbp-B8h]
  __int64 v16; // [rsp+80h] [rbp-58h] BYREF
  _QWORD v17[2]; // [rsp+88h] [rbp-50h] BYREF

  *((_DWORD *)SpinLock + 29) &= ~0x8000u;
  v2 = &v16;
  v3 = SpinLock;
  v16 = 0LL;
  if ( a2 )
    v2 = a2;
  if ( (*((_BYTE *)SpinLock + 682) & 2) == 0 && (*((_DWORD *)SpinLock + 173) & 0x200) == 0
    || *((_DWORD *)SpinLock + 267) )
  {
    if ( v2 != &v16 )
      return;
    goto LABEL_29;
  }
  if ( !(unsigned __int8)NlppIsCachedPathInformationValid(*((unsigned int *)SpinLock + 43), SpinLock[3]) )
    TcpUpdatePathInfoTcb(v3, 0LL, 0LL);
  if ( dword_1C01FFDA4 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)v3 + 345) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
  {
    BugCheckOnFailure = *((_DWORD *)v3 + 31);
    v17[1] = 0LL;
    v17[0] = v3;
    McTemplateK0pqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CONNECTION_KEEPALIVE,
      (unsigned int)v17,
      (_DWORD)v3,
      BugCheckOnFailure,
      0);
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL);
  TcpStartTimerTcbAndTraceInternal((_DWORD)v3, 4, *((_DWORD *)v3 + 164), MicrosecondCount / 0x3E8, LockArray_high, 4);
  v6 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, 21LL);
  *v2 = v6;
  if ( !v6 )
  {
    if ( v2 != &v16 )
      return;
    SpinLock = v3;
LABEL_29:
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    return;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
    *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(*v2 + 16) + 10LL) + *(_QWORD *)(*v2 + 16) + 16LL) = 0LL;
  v7 = *(_QWORD *)(*v2 + 8);
  TcpSetSendNblOobInfo(v3);
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
    TcpipTransferActivityIDToNBL(*v2, v3, 24LL);
  v8 = *((_DWORD *)v3 + 31) - 1;
  v9 = (unsigned int)TcpComputeTcbRcvWnd(v3) >> *((_BYTE *)v3 + 689);
  if ( v9 > 0xFFFF )
    LOWORD(v9) = -1;
  v10 = *(_QWORD *)(v7 + 8);
  if ( (*(_BYTE *)(v10 + 10) & 5) != 0 )
    v11 = *(char **)(v10 + 24);
  else
    v11 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v10, 0, MmCached, 0LL, 0, 0x40000000u);
  v12 = &v11[*(unsigned int *)(v7 + 16)];
  *(_WORD *)v12 = *((_WORD *)v3 + 56);
  *((_WORD *)v12 + 1) = *((_WORD *)v3 + 57);
  *((_DWORD *)v12 + 1) = _byteswap_ulong(v8);
  *((_DWORD *)v12 + 2) = _byteswap_ulong(*((_DWORD *)v3 + 102));
  v12[13] = TcpTcbEcnFlags(v3, v8, 1LL) | 0x10;
  *((_WORD *)v12 + 7) = __ROR2__(v9, 8);
  v12[12] = 80;
  *((_DWORD *)v12 + 4) = 0;
  v12[20] = 0;
  TcpTcbEcnCodepoint(v13, v8, 1LL, v7 + 80);
  if ( v2 == &v16 )
  {
    v14 = v3[97];
    if ( v14 )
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
      v14,
      6,
      v3[95],
      (__int64)(v3 + 14),
      21,
      16,
      0,
      *((_WORD *)v3 + 85),
      *((_DWORD *)v3 + 83));
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3[2] + 48) + 128LL))(v14);
    TcpDereferenceTcb(v3);
  }
}
