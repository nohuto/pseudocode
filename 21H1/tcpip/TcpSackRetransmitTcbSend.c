/*
 * XREFs of TcpSackRetransmitTcbSend @ 0x1C000C214
 * Callers:
 *     TcpFastRetransmitTcbSend @ 0x1C000AF54 (TcpFastRetransmitTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C000B190 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C000C09C (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 * Callees:
 *     TcpLocateTcbSack @ 0x1C00016E4 (TcpLocateTcbSack.c)
 *     TcpLocateTcbSend @ 0x1C000AE58 (TcpLocateTcbSend.c)
 *     InetSendDatagramsOnPathAf @ 0x1C000BB38 (InetSendDatagramsOnPathAf.c)
 *     NlppIsCachedPathInformationValid @ 0x1C000C890 (NlppIsCachedPathInformationValid.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00508A0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpBeginTcbSend @ 0x1C00558B0 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0057FE0 (TcpUpdatePathInfoTcb.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FDF78 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqqiqq_EtwWriteTransfer @ 0x1C00FE450 (McTemplateK0pqqqqqqqqiqq_EtwWriteTransfer.c)
 */

void __fastcall TcpSackRetransmitTcbSend(unsigned int *SpinLock, _QWORD *a2, unsigned int a3)
{
  unsigned int LockArray_high; // ecx
  unsigned __int64 v7; // rbx
  KSPIN_LOCK v8; // rbx
  KSPIN_LOCK *v9; // rsi
  _DWORD *v10; // rcx
  unsigned int v11; // r11d
  unsigned __int64 v12; // rbx
  __int64 v13; // r12
  _DWORD *v14; // r15
  unsigned int v15; // eax
  unsigned int v16; // r9d
  __int64 v17; // r10
  signed __int64 v18; // rsi
  int v19; // edx
  unsigned int v20; // eax
  unsigned int v21; // r8d
  unsigned int v22; // ecx
  unsigned int v23; // eax
  KSPIN_LOCK v24; // rcx
  int v25; // r14d
  int *v26; // r12
  __int64 *TcbSack; // rax
  KSPIN_LOCK v28; // rdx
  __int64 v29; // rcx
  int v30; // r15d
  int *v31; // rdx
  __int128 v32; // xmm1
  __int64 v33; // xmm0_8
  _QWORD *v34; // rax
  unsigned int v35; // ecx
  unsigned int v36; // r8d
  unsigned int v37; // r8d
  _QWORD *v38; // rax
  char v39; // r14
  _QWORD *v40; // rsi
  __int64 v41; // rbx
  __int64 v42; // [rsp+28h] [rbp-D8h]
  _BYTE v43[3]; // [rsp+81h] [rbp-7Fh] BYREF
  _WORD v44[2]; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v45; // [rsp+88h] [rbp-78h]
  __int64 v46; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v47; // [rsp+98h] [rbp-68h] BYREF
  __int128 v48; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v49; // [rsp+B0h] [rbp-50h]
  __int64 v50; // [rsp+C0h] [rbp-40h]
  _OWORD v51[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v52; // [rsp+E8h] [rbp-18h]
  __int128 v53; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v54[2]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v55; // [rsp+110h] [rbp+10h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v45 = LockArray_high;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v8 = MEMORY[0xFFFFF78000000008];
    v9 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v9[3] )
    {
      v9[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * LockArray_high], MEMORY[0xFFFFF78000000008]);
      v9[3] = v8;
    }
    v7 = v9[2];
  }
  else
  {
    v7 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v10 = (_DWORD *)*((_QWORD *)SpinLock + 100);
  v43[0] = 0;
  v11 = v10[11] - v10[12] - v10[10];
  v47 = 0LL;
  v12 = v7 / 0x3E8;
  if ( (*((_BYTE *)SpinLock + 686) & 0x10) != 0 )
  {
    v10[14] += a3;
    v13 = SpinLock[49];
    v14 = (_DWORD *)*((_QWORD *)SpinLock + 100);
    if ( v11 <= (unsigned int)v13 )
    {
      v16 = v14[14];
      LODWORD(v17) = v14[15];
      v19 = v16 - v17;
      if ( ((unsigned int)v17 < v16 ? v16 - (unsigned int)v17 : 0) <= a3 )
        v20 = a3;
      else
        v20 = (unsigned int)v17 < v16 ? v19 : 0;
      v21 = SpinLock[41];
      v22 = v13 - v11;
      if ( (unsigned int)v13 - v11 >= v21 + v20 )
      {
        if ( (v19 & (unsigned int)-((unsigned int)v17 < v16)) <= a3 )
          v23 = a3;
        else
          v23 = (unsigned int)v17 < v16 ? v19 : 0;
        v22 = v23 + v21;
      }
      v18 = v22;
    }
    else
    {
      v15 = v14[16];
      v16 = v14[14];
      v17 = (unsigned int)v14[15];
      if ( !v15 )
        v15 = 1;
      v18 = v13 * (unsigned __int64)v16 / v15 - v17;
    }
    if ( dword_1C01FECA4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && (byte_1C0206C4C & 1) != 0 )
    {
      v54[1] = 0LL;
      v54[0] = SpinLock;
      McTemplateK0pqqqqqqqqiqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        1,
        (unsigned int)v54,
        (_DWORD)SpinLock,
        v14[13],
        v14[11],
        v14[10],
        v14[12],
        v13,
        v14[16],
        a3,
        v11,
        v18,
        v16,
        v17);
    }
  }
  else
  {
    v18 = SpinLock[48] - (unsigned __int64)v11;
  }
  if ( v18 <= 0 )
    goto LABEL_80;
  if ( (unsigned __int64)v18 > 0xFFFFFFFF )
    LODWORD(v18) = -1;
  if ( !a2 )
  {
    a2 = &v47;
    if ( !(unsigned __int8)NlppIsCachedPathInformationValid(SpinLock[43], *((_QWORD *)SpinLock + 3)) )
      TcpUpdatePathInfoTcb(SpinLock, 0LL, 0LL);
  }
  v24 = *((_QWORD *)SpinLock + 100);
  v44[0] = 0;
  v25 = *(_DWORD *)(v24 + 4);
  if ( v25 - *(_DWORD *)(v24 + 52) < 0 )
  {
    v48 = 0LL;
    LODWORD(v48) = v25;
    v26 = 0LL;
    v50 = 0LL;
    v49 = 0LL;
    v52 = 0LL;
    v46 = *(_QWORD *)(v24 + 24);
    memset(v51, 0, sizeof(v51));
    while ( 1 )
    {
      TcbSack = TcpLocateTcbSack((__int64)SpinLock, v25, (char *)&v46);
      v28 = *((_QWORD *)SpinLock + 100);
      if ( TcbSack )
      {
        v25 = *(_DWORD *)(v28 + 52);
        if ( *((_DWORD *)TcbSack + 2) == v25 )
          goto LABEL_57;
        v25 = *((_DWORD *)TcbSack + 3);
        v29 = *TcbSack;
      }
      else
      {
        v29 = v46;
        if ( v46 != *(_QWORD *)(v28 + 24) || v25 - *(_DWORD *)(v46 + 8) >= 0 )
          v29 = *(_QWORD *)v46;
      }
      v30 = v18;
      if ( (unsigned int)v18 >= *(_DWORD *)(v29 + 8) - v25 )
        v30 = *(_DWORD *)(v29 + 8) - v25;
      if ( v26 )
      {
        v31 = v26;
        v32 = v49;
        *(_OWORD *)v26 = v48;
        v33 = v50;
        *((_OWORD *)v26 + 1) = v32;
        *((_QWORD *)v26 + 4) = v33;
      }
      else
      {
        v26 = (int *)v51;
        v31 = 0LL;
      }
      LODWORD(v48) = v25;
      TcpLocateTcbSend((__int64)SpinLock, v31, (__int64)&v48);
      if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
      {
        v53 = 0LL;
        if ( (byte_1C0206C42 & 4) != 0 )
        {
          LODWORD(v42) = v48;
          v53 = (unsigned __int64)SpinLock;
          McTemplateK0pqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SACK_RETRANSMIT_SEND,
            (unsigned int)&v53,
            (_DWORD)SpinLock,
            v30,
            v42);
        }
      }
      v34 = (_QWORD *)TcpBeginTcbSend(
                        (_DWORD)SpinLock,
                        (unsigned int)&v48,
                        v30,
                        16,
                        (__int64)v44,
                        (__int64)v43,
                        v45,
                        v12,
                        0LL);
      *a2 = v34;
      if ( !v34 )
        break;
      LODWORD(v18) = v18 - v30;
      v25 += v30;
      do
      {
        a2 = v34;
        v34 = (_QWORD *)*v34;
      }
      while ( v34 );
      if ( !(_DWORD)v18 || v25 - *(_DWORD *)(*((_QWORD *)SpinLock + 100) + 52LL) >= 0 )
        goto LABEL_57;
    }
    LODWORD(v18) = 0;
LABEL_57:
    *(_DWORD *)(*((_QWORD *)SpinLock + 100) + 4LL) = v25;
  }
  if ( (SpinLock[29] & 0x100000) != 0
    || (v35 = SpinLock[41], (unsigned int)v18 < v35)
    || (v36 = SpinLock[31], (int)(v35 + SpinLock[32] - SpinLock[37] - v36) >= 0)
    || (int)(v35 + SpinLock[32] - SpinLock[84] - v36) >= 0 )
  {
    v39 = 0;
  }
  else
  {
    v37 = SpinLock[41];
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
    {
      v37 = SpinLock[41];
      if ( (byte_1C0206C42 & 4) != 0 )
      {
        LODWORD(v42) = SpinLock[32];
        v55 = (unsigned __int64)SpinLock;
        McTemplateK0pqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SACK_RETRANSMIT_ADDITIONAL_SEND,
          (unsigned int)&v55,
          (_DWORD)SpinLock,
          v35,
          v42);
        v37 = SpinLock[41];
      }
    }
    v38 = (_QWORD *)TcpBeginTcbSend((_DWORD)SpinLock, 0, v37, 16, (__int64)v44, (__int64)v43, v45, v12, 0LL);
    for ( *a2 = v38; v38; v38 = (_QWORD *)*v38 )
      a2 = v38;
    v39 = 1;
  }
  *a2 = 0LL;
  v40 = v47;
  if ( !v47 )
    goto LABEL_80;
  v41 = *((_QWORD *)SpinLock + 97);
  if ( v41 )
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 120LL))(*((_QWORD *)SpinLock
                                                                                                 + 97));
  if ( v39 )
    SpinLock[29] |= 0x100000u;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  InetSendDatagramsOnPathAf(
    *((_QWORD *)SpinLock + 2),
    v40,
    0LL,
    0,
    *((_QWORD *)SpinLock + 96),
    *((_QWORD *)SpinLock + 3),
    v41,
    6,
    *((_QWORD *)SpinLock + 95),
    (__int64)(SpinLock + 28),
    v43[0],
    16,
    v44[0] & 2,
    *((_WORD *)SpinLock + 85),
    SpinLock[83]);
  if ( v41 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))(v41);
  if ( v39 )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    SpinLock[29] &= ~0x100000u;
LABEL_80:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
