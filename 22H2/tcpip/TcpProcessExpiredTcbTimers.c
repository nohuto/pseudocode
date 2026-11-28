/*
 * XREFs of TcpProcessExpiredTcbTimers @ 0x1C006AB50
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0069020 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003780 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTimerReschedule @ 0x1C004C4E8 (TcpTimerReschedule.c)
 *     TcpKeepAliveTimeout @ 0x1C004CD84 (TcpKeepAliveTimeout.c)
 *     TcpTcbDelay @ 0x1C004CE30 (TcpTcbDelay.c)
 *     TcpCleanupTcb @ 0x1C004D660 (TcpCleanupTcb.c)
 *     TcpRetransmitTimeout @ 0x1C0068AD0 (TcpRetransmitTimeout.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C00A364C (TcpCountSynRcvdRetryInPartition.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     WPP_SF_Dd @ 0x1C00EFEF0 (WPP_SF_Dd.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FC818 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpConnectTimeout @ 0x1C0101054 (TcpConnectTimeout.c)
 *     TcpDisconnectTimeout @ 0x1C0101B94 (TcpDisconnectTimeout.c)
 *     TcpSwsTimeout @ 0x1C0105B0C (TcpSwsTimeout.c)
 *     TcpPushRequestReceive @ 0x1C0108C0C (TcpPushRequestReceive.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0115D90 (TcpTcbReassemblyRateTimeout.c)
 */

void __fastcall TcpProcessExpiredTcbTimers(__int64 a1, unsigned int a2)
{
  PKSPIN_LOCK v2; // rbx
  KSPIN_LOCK *v5; // rcx
  _DWORD *v6; // r14
  __int64 v7; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  _DWORD *v9; // r13
  __int64 v10; // rbx
  KSPIN_LOCK *v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  unsigned int v20; // ecx
  unsigned int LockArray_high; // ecx
  __int64 v22; // rdx
  __int64 v23; // r12
  unsigned __int64 v24; // r8
  char *v25; // rcx
  KSPIN_LOCK *v26; // rdi
  KSPIN_LOCK v27; // rbx
  unsigned __int64 v28; // rbx
  int v29; // ebx
  KSPIN_LOCK *v30; // r12
  int v31; // ecx
  unsigned int v32; // ecx
  KSPIN_LOCK v33; // rdi
  KSPIN_LOCK *v34; // rcx
  unsigned __int64 v35; // rdi
  unsigned __int64 v36; // rdi
  int v37; // eax
  int v38; // eax
  PKSPIN_LOCK v39; // rbx
  int v40; // eax
  __int64 v41; // rax
  __int16 v42; // ax
  PDEVICE_OBJECT v43; // rcx
  unsigned __int64 v44; // rax
  int v45; // eax
  __int64 v46; // r9
  __int64 v47; // rdx
  int v48; // eax
  __int64 v49; // [rsp+28h] [rbp-81h]
  char v50; // [rsp+30h] [rbp-79h]
  char v51; // [rsp+31h] [rbp-78h]
  KSPIN_LOCK *v52; // [rsp+38h] [rbp-71h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-69h] BYREF
  __int128 v54; // [rsp+60h] [rbp-49h] BYREF
  __int128 v55; // [rsp+70h] [rbp-39h] BYREF
  __int128 v56; // [rsp+80h] [rbp-29h] BYREF
  __int128 v57; // [rsp+90h] [rbp-19h] BYREF
  __int128 v58; // [rsp+A0h] [rbp-9h] BYREF
  __int128 v59; // [rsp+B0h] [rbp+7h] BYREF

  v2 = *(PKSPIN_LOCK *)a1;
  v5 = *(KSPIN_LOCK **)a1;
  v6 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v5, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
    ;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 64)) )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 64);
    if ( (int)(a2 - *(_DWORD *)(v7 + 4)) < 0 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      BYTE2(TimerTable[51 * HIDWORD(KeGetPcr()[1].LockArray) + 50]) = 1;
    }
    else
    {
      RtlUpdateCurrentTimerWheelTick(v7, a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64));
      if ( NextExpiredTimerWheelEntry )
      {
        v6 = (_DWORD *)(NextExpiredTimerWheelEntry - 1032);
        _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 1032 + 104));
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( v6 )
      {
        while ( 1 )
        {
          v9 = v6;
          v10 = (__int64)v6;
          v11 = (KSPIN_LOCK *)v6;
          v12 = (__int64)v6;
          v6 = 0LL;
          KeAcquireSpinLockAtDpcLevel(v11);
          v9[29] |= 0x1000000u;
          v51 = 0;
          if ( (v9[29] & 8) == 0 )
            goto LABEL_41;
          v16 = v9[268];
          if ( v16 && v16 - v9[262] <= 0 )
          {
            if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 690) & 0x200) != 0) )
            {
              v54 = 0LL;
              if ( byte_1C0206DA1 < 0 )
              {
                LODWORD(v49) = 0;
                v54 = (unsigned __int64)v12;
                McTemplateK0pqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                  (unsigned int)&v54,
                  v12,
                  5,
                  v49);
              }
            }
            *(_DWORD *)(v12 + 1072) = 0;
            *(_DWORD *)(v12 + 116) |= 0x4000u;
            TcpTcbDelay(v12, HIDWORD(KeGetPcr()[1].LockArray));
          }
          v17 = v9[263];
          if ( v17 && v17 - v9[262] <= 0 )
          {
            if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 690) & 0x200) != 0) )
            {
              v55 = 0LL;
              if ( byte_1C0206DA1 < 0 )
              {
                LODWORD(v49) = 0;
                v55 = (unsigned __int64)v12;
                McTemplateK0pqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                  (unsigned int)&v55,
                  v12,
                  0,
                  v49);
              }
            }
            *(_DWORD *)(v12 + 1052) = 0;
            if ( !TcpRetransmitTimeout((unsigned __int16 *)v12, v13, v14) )
              goto LABEL_41;
            v51 = 1;
          }
          v18 = v9[267];
          if ( v18 && v18 - v9[262] <= 0 )
          {
            if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 690) & 0x200) != 0) )
            {
              v56 = 0LL;
              if ( byte_1C0206DA1 < 0 )
              {
                LODWORD(v49) = 0;
                v56 = (unsigned __int64)v12;
                McTemplateK0pqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                  (unsigned int)&v56,
                  v12,
                  4,
                  v49);
              }
            }
            *(_DWORD *)(v12 + 1068) = 0;
            if ( !TcpKeepAliveTimeout((unsigned int *)v12, v13, v14, v15) )
              goto LABEL_41;
          }
          v19 = v9[265];
          if ( v19 && v19 - v9[262] <= 0 )
          {
            if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 690) & 0x200) != 0) )
            {
              v57 = 0LL;
              if ( byte_1C0206DA1 < 0 )
              {
                LODWORD(v49) = 0;
                v57 = (unsigned __int64)v12;
                McTemplateK0pqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                  (unsigned int)&v57,
                  v12,
                  2,
                  v49);
              }
            }
            *(_DWORD *)(v12 + 1060) = 0;
            v20 = (unsigned int)(*(_DWORD *)(v12 + 632) - *(_DWORD *)(v12 + 408)) >> 31;
            *(_BYTE *)(v12 + 168) = 0;
            if ( (_BYTE)v20 )
            {
              *(_DWORD *)(v12 + 116) |= 0x2000u;
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              if ( (*(_DWORD *)(v12 + 116) & 0x800000) == 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v12 + 104));
                *(_DWORD *)(v12 + 116) |= 0x800000u;
                v22 = v12 + 592;
                v23 = LockArray_high;
                v24 = (unsigned __int64)LockArray_high << 6;
                v25 = (char *)qword_1C0209CA8 + v24;
                *(_QWORD *)(v12 + 592) = 0LL;
                if ( *((_QWORD *)v25 + 1) )
                {
                  **((_QWORD **)v25 + 2) = v22;
                  v25 = (char *)qword_1C0209CA8 + v24;
                }
                else
                {
                  *((_QWORD *)v25 + 1) = v22;
                }
                *((_QWORD *)v25 + 2) = v22;
                if ( !*(_DWORD *)v25 )
                  break;
              }
            }
          }
LABEL_39:
          v37 = v9[264];
          if ( !v37 || v37 - v9[262] > 0 )
            goto LABEL_40;
          if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 690) & 0x200) != 0) )
          {
            v58 = 0LL;
            if ( byte_1C0206DA1 < 0 )
            {
              LODWORD(v49) = 0;
              v58 = (unsigned __int64)v12;
              McTemplateK0pqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                (unsigned int)&v58,
                v12,
                1,
                v49);
            }
          }
          *(_DWORD *)(v12 + 1056) = 0;
          if ( *(int *)(v12 + 108) >= 4 )
          {
            if ( (*(_DWORD *)(v12 + 692) & 0x400) == 0 || (unsigned __int8)TcpDisconnectTimeout((PKSPIN_LOCK)v12) )
            {
              v48 = *(_DWORD *)(v12 + 692);
              if ( (v48 & 0x80u) != 0 )
              {
                TcpSwsTimeout(v12);
                v48 = *(_DWORD *)(v10 + 692);
              }
              if ( (v48 & 0x100) != 0 )
                *(_DWORD *)(v12 + 692) = v48 & 0xFFFFFEFF;
              if ( (*(_BYTE *)(v12 + 120) & 0x10) != 0 && *(_BYTE *)(*(_QWORD *)(v12 + 792) + 34LL) )
                TcpTcbReassemblyRateTimeout(v12);
LABEL_40:
              v38 = v9[266];
              if ( v38 && v38 - v9[262] <= 0 )
              {
                if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 690) & 0x200) != 0) )
                {
                  v59 = 0LL;
                  if ( byte_1C0206DA1 < 0 )
                  {
                    LODWORD(v49) = 0;
                    v59 = (unsigned __int64)v12;
                    McTemplateK0pqq_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                      (unsigned int)&v59,
                      v12,
                      3,
                      v49);
                  }
                }
                *(_DWORD *)(v12 + 1064) = 0;
                TcpPushRequestReceive((PKSPIN_LOCK)v12);
              }
            }
          }
          else if ( (unsigned __int8)TcpConnectTimeout((PKSPIN_LOCK)v12) )
          {
            goto LABEL_40;
          }
LABEL_41:
          *(_DWORD *)(v12 + 116) &= ~0x1000000u;
          v39 = *(PKSPIN_LOCK *)a1;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
          while ( *((_DWORD *)v39 + 2) )
            ;
          if ( (*(_DWORD *)(v12 + 116) & 4) != 0 )
          {
            v40 = *(_DWORD *)(v12 + 692);
            if ( (v40 & 0x10) != 0 && v51 && (v40 & 0x20) == 0 )
            {
              *(_DWORD *)(v12 + 692) = v40 | 0x20;
              TcpCountSynRcvdRetryInPartition(a1);
            }
          }
          RtlReturnTimerWheelEntry(*(_QWORD *)(a1 + 64), v12 + 1032);
          v41 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64));
          if ( v41 )
          {
            v6 = (_DWORD *)(v41 - 1032);
            _InterlockedIncrement((volatile signed __int32 *)(v41 - 1032 + 104));
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
          if ( !*(_DWORD *)(v12 + 104) )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 104), 0xFFFFFFFF) == 1 )
            TcpCleanupTcb(v12);
          if ( !v6 )
            return;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v26 = &TimerTable[51 * v23];
          v27 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != v26[3] )
          {
            v26[2] = TcpConvertPerformanceCounterToMicroseconds(
                       (__int64)&TimerTable[51 * v23],
                       MEMORY[0xFFFFF78000000008]);
            v26[3] = v27;
          }
          v28 = v26[2];
        }
        else
        {
          v28 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v29 = v28 / 0x3E8 + 10;
        if ( !v29 )
          v29 = 1;
        v30 = &TimerTable[51 * v23];
        KeAcquireSpinLockAtDpcLevel(v30);
        if ( (v30[1] & 8) != 0 )
        {
          v50 = 0;
          v31 = *((_DWORD *)v30 + 86);
          if ( !v31 || v29 - v31 < 0 )
          {
            *((_DWORD *)v30 + 86) = v29;
            v50 = 1;
          }
          v32 = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v33 = MEMORY[0xFFFFF78000000008];
            v34 = &TimerTable[51 * v32];
            v52 = v34;
            if ( MEMORY[0xFFFFF78000000008] != v34[3] )
            {
              v44 = TcpConvertPerformanceCounterToMicroseconds((__int64)v34, MEMORY[0xFFFFF78000000008]);
              v34 = v52;
              v52[2] = v44;
              v52[3] = v33;
            }
            v35 = v34[2];
          }
          else
          {
            v35 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v36 = v35 / 0x3E8;
          if ( !v50 )
          {
            if ( (__int64)(10000 * (v29 - (unsigned __int64)(unsigned int)v36)) >= (__int64)(v30[19]
                                                                                           - v30[20]
                                                                                           - KeQueryUnbiasedInterruptTime()) )
              goto LABEL_38;
            ++*((_DWORD *)v30 + 42);
          }
          v42 = *((_WORD *)v30 + 4);
          if ( (v42 & 2) == 0 )
          {
            if ( (v42 & 4) != 0 )
            {
              v43 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_38;
              }
              v46 = (char *)v30
                  - (char *)TimerTable
                  + ((unsigned __int128)(((char *)v30 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v47 = 11LL;
            }
            else
            {
              *((_WORD *)v30 + 4) = v42 | 4;
              v45 = v36 + 10;
              if ( (_DWORD)v36 == -10 )
                v45 = 1;
              *((_DWORD *)v30 + 86) = v45;
              TcpTimerReschedule((__int64)v30, v36);
              v43 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_38;
              }
              v46 = (char *)v30
                  - (char *)TimerTable
                  + ((unsigned __int128)(((char *)v30 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v47 = 10LL;
            }
            WPP_SF_Dd(
              *((_QWORD *)v43 + 3),
              v47,
              &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
              ((unsigned __int64)v46 >> 63) + (v46 >> 8),
              v36);
          }
        }
LABEL_38:
        KeReleaseSpinLockFromDpcLevel(v30);
        v10 = v12;
        goto LABEL_39;
      }
    }
  }
}
