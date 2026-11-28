/*
 * XREFs of TcpDeliverInput @ 0x1C005A1B0
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x1C000C930 (TcpLeaveTcbDelivery.c)
 *     TcpRequestReceive @ 0x1C005A000 (TcpRequestReceive.c)
 * Callees:
 *     TcpTotalAvailableTcbInput @ 0x1C0003138 (TcpTotalAvailableTcbInput.c)
 *     TcpCovetNetBufferList @ 0x1C0003160 (TcpCovetNetBufferList.c)
 *     TcpTcbKeepAliveSend @ 0x1C0004054 (TcpTcbKeepAliveSend.c)
 *     TcpNotifyTcbDelay @ 0x1C000A1B0 (TcpNotifyTcbDelay.c)
 *     TcpTcbHeaderSend @ 0x1C000A510 (TcpTcbHeaderSend.c)
 *     TcpDeliverDataToClient @ 0x1C000B790 (TcpDeliverDataToClient.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C000C4B0 (TcpAdvanceTcbRcvWnd.c)
 *     TcpDeliverFinToClient @ 0x1C00204AC (TcpDeliverFinToClient.c)
 *     TcpAcceptFin @ 0x1C0020604 (TcpAcceptFin.c)
 *     TcpCleanupTcb @ 0x1C0020740 (TcpCleanupTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0057B40 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbSend @ 0x1C005B1A0 (TcpTcbSend.c)
 *     TcpRtbNotifyInputBuffered @ 0x1C00A47F0 (TcpRtbNotifyInputBuffered.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C00A5224 (TcpTryToIncreaseTcbRcvWnd.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0100B94 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpCheckSynRcvdLimit @ 0x1C010D688 (TcpCheckSynRcvdLimit.c)
 */

void __fastcall TcpDeliverInput(_DWORD *SpinLock, KSPIN_LOCK *a2, char a3, KIRQL a4)
{
  unsigned int LockArray_high; // r12d
  char v6; // r13
  KIRQL v7; // di
  KSPIN_LOCK *v10; // rdi
  KSPIN_LOCK v11; // rbx
  unsigned __int64 v12; // rbx
  int v13; // ecx
  unsigned __int64 v14; // rbx
  char *v15; // rax
  unsigned __int64 v16; // r14
  _QWORD *v17; // rsi
  __int64 v18; // rdx
  _QWORD *v19; // r15
  __int64 v20; // rsi
  unsigned int v21; // eax
  bool v22; // zf
  bool v23; // di
  KSPIN_LOCK v24; // rdi
  KSPIN_LOCK *v25; // r15
  _QWORD *v26; // rcx
  __int64 v27; // rcx
  unsigned __int64 v28; // rbx
  LARGE_INTEGER v29; // rax
  LARGE_INTEGER v30; // r9
  LARGE_INTEGER v31; // r8
  __int64 v32; // rdx
  unsigned __int64 v33; // rcx
  unsigned __int16 v34; // ax
  unsigned __int16 v35; // ax
  KSPIN_LOCK v36; // rcx
  KSPIN_LOCK v37; // rdx
  int v38; // edx
  char *v39; // rax
  __int64 v40; // r8
  __int64 v41; // r9
  unsigned __int64 v42; // rcx
  bool v43; // cl
  __int64 **v44; // rcx
  __int64 *v45; // rax
  KSPIN_LOCK v46; // rcx
  int v47; // edx
  KSPIN_LOCK v48; // rdx
  KSPIN_LOCK v49; // rcx
  KSPIN_LOCK v50; // rdx
  KSPIN_LOCK v51; // rax
  int v52; // eax
  __int64 *v53; // rax
  unsigned int v54; // eax
  __int64 v55; // rdx
  _QWORD *v56; // rdi
  __int64 v57; // r15
  _QWORD *v58; // rsi
  int v59; // [rsp+60h] [rbp-59h]
  bool v60; // [rsp+70h] [rbp-49h]
  _QWORD *v62; // [rsp+78h] [rbp-41h]
  __int64 **v63; // [rsp+78h] [rbp-41h]
  __int64 *v64; // [rsp+80h] [rbp-39h] BYREF
  __int64 **v65; // [rsp+88h] [rbp-31h] BYREF
  __int64 *v66; // [rsp+90h] [rbp-29h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+98h] [rbp-21h] BYREF
  __int64 **v68; // [rsp+A0h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-11h] BYREF
  _QWORD v70[2]; // [rsp+C0h] [rbp+7h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = 0;
  v68 = 0LL;
  v7 = a4;
  v66 = 0LL;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v10 = &TimerTable[51 * LockArray_high];
    v11 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v10[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v29 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v30 = PerformanceFrequency;
      v31 = v29;
      v32 = *((unsigned __int16 *)v10 + 16);
      v33 = ((1000000 * HIDWORD(v29.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v29.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v29.LowPart)
          / PerformanceFrequency.QuadPart;
      v34 = v32 - 1;
      if ( !(_WORD)v32 )
        v34 = 2;
      if ( (__int64)(v10[v34 + 5] - v31.QuadPart) > 0 )
        v10[v32 + 5] = v10[v34 + 5];
      else
        v10[v32 + 5] = v31.QuadPart;
      if ( (__int64)(v10[v34 + 11] - v33) > 0 )
      {
        v10[v32 + 11] = v10[v34 + 11];
        v33 = v10[v34 + 11];
      }
      else
      {
        v10[v32 + 11] = v33;
      }
      v10[v32 + 8] = v30.QuadPart;
      v10[v32 + 14] = v11;
      v35 = *((_WORD *)v10 + 16) + 1;
      v10[2] = v33;
      v10[3] = v11;
      *((_WORD *)v10 + 16) = v35 % 3u;
    }
    v12 = v10[2];
    v7 = a4;
  }
  else
  {
    v12 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v13 = SpinLock[29];
  v14 = v12 / 0x3E8;
  if ( a2 == (KSPIN_LOCK *)(SpinLock + 110) )
  {
    if ( (v13 & 0x200000) != 0 )
      goto LABEL_6;
  }
  else if ( (v13 & 0x400000) != 0 )
  {
    goto LABEL_6;
  }
  v36 = a2[4];
  v37 = a2[3];
  if ( !(v37 + v36) )
    goto LABEL_6;
  v64 = (__int64 *)a2[6];
  v63 = (__int64 **)a2[7];
  v65 = v63;
  a2[6] = 0LL;
  a2[7] = 0LL;
  if ( v37 )
  {
    if ( !v36 )
      goto LABEL_51;
    v6 = 1;
  }
  v63 = 0LL;
LABEL_51:
  if ( !TcpDeliverDataToClient(SpinLock, (__int64)a2, &v64, (__int64 *)&v65, LockArray_high, v14) )
  {
    if ( v64 )
    {
      if ( (int)TcpCovetNetBufferList(
                  (__int64)SpinLock,
                  (__int64 *)&v64,
                  (__int64 *)&v65,
                  (__int64 *)&v66,
                  (__int64 *)&v68) < 0
        && (*((_WORD *)SpinLock + 60) &= ~8u, a2[4]) )
      {
        *v65 = v66;
        if ( a2[3] && (v44 = v63) != 0LL )
        {
          if ( v6 )
            v44 = v68;
          v53 = *v44;
          *v44 = 0LL;
        }
        else
        {
          v53 = v64;
          v44 = 0LL;
          v64 = 0LL;
        }
        v66 = v53;
        v65 = v44;
        a2[4] = 0LL;
      }
      else
      {
        v44 = v65;
      }
      v45 = v64;
      a2[7] = (KSPIN_LOCK)v44;
      v46 = a2[4];
      a2[6] = (KSPIN_LOCK)v45;
      if ( v46 )
      {
        v48 = v46;
        if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
        {
          v48 = v46;
          if ( byte_1C0207DE2 < 0 )
          {
            v59 = SpinLock[102];
            v70[1] = 0LL;
            v70[0] = SpinLock;
            McTemplateK0ppppqpqqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_DELIVERY_ACCEPT,
              (unsigned int)v70,
              (_DWORD)SpinLock,
              (char)a2,
              0,
              v46,
              0,
              0,
              0,
              0,
              0,
              v59);
            v48 = a2[4];
          }
        }
        TcpRtbNotifyInputBuffered(SpinLock, v48, LockArray_high, (unsigned int)v14);
        v49 = a2[4];
        v50 = a2[9];
        a2[3] += v49;
        v51 = v50 + v49;
        if ( v50 + v49 )
        {
          TcpAdvanceTcbRcvWnd((__int64)SpinLock, v49 + v50);
          v51 = 0LL;
        }
        a2[9] = v51;
        a2[4] = 0LL;
        if ( (SpinLock[166] & 0x20) != 0 )
        {
          v54 = TcpTotalAvailableTcbInput((__int64)SpinLock);
          v55 = *(_QWORD *)(*((_QWORD *)SpinLock + 98) + 40LL);
          if ( *(_DWORD *)(v55 + 36) < v54 )
            *(_DWORD *)(v55 + 36) = v54;
        }
      }
      TcpTryToIncreaseTcbRcvWnd(SpinLock, LockArray_high, 0LL);
      if ( (SpinLock[30] & 8) != 0 && (SpinLock[29] & 0xC0) == 0 )
        TcpAcceptFin(SpinLock, v47);
    }
    else
    {
      TcpTryToIncreaseTcbRcvWnd(SpinLock, LockArray_high, 0LL);
      v38 = *((unsigned __int16 *)SpinLock + 60);
      if ( (v38 & 8) != 0 )
      {
        v52 = SpinLock[29];
        if ( (v52 & 0x40) == 0 && !a2[10] )
        {
          if ( (v52 & 0x80u) == 0 )
          {
            TcpAcceptFin(SpinLock, v38);
            LOWORD(v38) = *((_WORD *)SpinLock + 60);
            v52 = SpinLock[29];
          }
          if ( (v52 & 0x100) == 0 && (v38 & 2) == 0 )
            TcpDeliverFinToClient((KSPIN_LOCK *)SpinLock);
        }
      }
    }
  }
LABEL_6:
  if ( a3 && (SpinLock[29] & 0x800000) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v15 = (char *)qword_1C020AEC0;
    v16 = (unsigned __int64)LockArray_high << 6;
    if ( *((_BYTE *)qword_1C020AEC0 + v16 + 56) )
      goto LABEL_33;
    v17 = *(_QWORD **)((char *)qword_1C020AEC0 + v16 + 8);
    v18 = 0LL;
    *(_QWORD *)((char *)qword_1C020AEC0 + v16 + 8) = 0LL;
    *(_QWORD *)&v15[v16 + 16] = 0LL;
    if ( !v17 )
      goto LABEL_29;
    while ( 1 )
    {
      v19 = (_QWORD *)*v17;
      v20 = (__int64)(v17 - 74);
      v62 = v19;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v20);
      v21 = *(_DWORD *)(v20 + 116) & 0xFF7FFFFF;
      v22 = (*(_BYTE *)(v20 + 120) & 2) == 0;
      *(_DWORD *)(v20 + 116) = v21;
      if ( !v22 )
      {
LABEL_66:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v20);
        goto LABEL_24;
      }
      if ( (v21 & 0x20000) != 0 )
      {
        v40 = *(_QWORD *)(v20 + 24);
        if ( v40 && (v41 = *(_QWORD *)(v20 + 776)) != 0 )
        {
          v42 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          v43 = *(_DWORD *)(v40 + 32) == (_DWORD)v42 && *(_DWORD *)(v41 + 24) == (_DWORD)v42;
          v21 = *(_DWORD *)(v20 + 116);
        }
        else
        {
          v43 = 0;
        }
        if ( v43 )
        {
          v21 &= ~0x20000u;
          *(_DWORD *)(v20 + 116) = v21;
        }
      }
      v23 = (v21 & 0x70000) != 0 || (v21 & 0x20000000) != 0 && (*(_DWORD *)(v20 + 692) & 0x80000) != 0;
      v60 = v23;
      if ( (v21 & 0x4000) != 0 )
      {
        if ( (*(_WORD *)(v20 + 690) & 0x1000) != 0 )
        {
          TcpTcbHeaderSend((KSPIN_LOCK *)v20, 16, 2u);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v20);
          *(_WORD *)(v20 + 690) &= ~0x1000u;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v24 = MEMORY[0xFFFFF78000000008];
          v25 = &TimerTable[51 * LockArray_high];
          if ( MEMORY[0xFFFFF78000000008] != v25[3] )
          {
            v25[2] = TcpConvertPerformanceCounterToMicroseconds(
                       (__int64)&TimerTable[51 * LockArray_high],
                       MEMORY[0xFFFFF78000000008]);
            v25[3] = v24;
          }
          v19 = v62;
          v23 = v60;
        }
        else
        {
          TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        TcpTcbSend((PKSPIN_LOCK)v20);
      }
      else if ( (v21 & 0x2000) != 0 )
      {
        TcpTcbHeaderSend((KSPIN_LOCK *)v20, 16, 2u);
      }
      else
      {
        if ( (v21 & 0x8000) == 0 )
          goto LABEL_40;
        TcpTcbKeepAliveSend((KSPIN_LOCK *)v20, 0LL);
      }
      if ( v23 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v20);
        if ( (*(_BYTE *)(v20 + 120) & 2) != 0 )
          goto LABEL_66;
LABEL_40:
        TcpNotifyTcbDelay((KSPIN_LOCK *)v20);
      }
LABEL_24:
      if ( !*(_DWORD *)(v20 + 104) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 104), 0xFFFFFFFF) == 1 )
        TcpCleanupTcb(v20);
      v17 = v19;
      if ( !v19 )
      {
        v15 = (char *)qword_1C020AEC0;
        v18 = 0LL;
LABEL_29:
        v26 = *(_QWORD **)&v15[v16 + 24];
        *(_QWORD *)&v15[v16 + 24] = 0LL;
        *(_QWORD *)&v15[v16 + 32] = 0LL;
        if ( v26 )
        {
          do
          {
            v56 = v26 - 9;
            memset(&LockHandle, 0, sizeof(LockHandle));
            v57 = *(v26 - 9);
            v58 = (_QWORD *)*v26;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v57, &LockHandle);
            while ( *(_DWORD *)(v57 + 8) )
              ;
            *((_BYTE *)v56 + 164) = 0;
            if ( *((_BYTE *)v56 + 165) )
              TcpCheckSynRcvdLimit(v56, (unsigned int)v14);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v26 = v58;
          }
          while ( v58 );
          v15 = (char *)qword_1C020AEC0;
          v18 = 0LL;
        }
        v27 = *(_QWORD *)&v15[v16 + 40];
        if ( v27 )
        {
          *(_QWORD *)&v15[v16 + 40] = 0LL;
          *(_QWORD *)&v15[v16 + 48] = 0LL;
          goto LABEL_32;
        }
        goto LABEL_33;
      }
    }
  }
  v28 = (unsigned __int64)LockArray_high << 6;
  if ( *(_DWORD *)((char *)qword_1C020AEC0 + v28) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v7);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v39 = (char *)qword_1C020AEC0;
    v27 = *(_QWORD *)((char *)qword_1C020AEC0 + v28 + 40);
    if ( v27 )
    {
      *(_QWORD *)((char *)qword_1C020AEC0 + v28 + 40) = 0LL;
      *(_QWORD *)&v39[v28 + 48] = 0LL;
LABEL_32:
      LOBYTE(v18) = 1;
      NetioDereferenceNetBufferListChain(v27, v18);
    }
LABEL_33:
    KeLowerIrql(a4);
  }
  if ( v66 )
    NetioDereferenceNetBufferListChain(v66, 0LL);
}
