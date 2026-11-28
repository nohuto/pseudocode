/*
 * XREFs of TcpReceive @ 0x1C0013850
 * Callers:
 *     TcpNlClientReceivePreValidatedDatagrams @ 0x1C0012240 (TcpNlClientReceivePreValidatedDatagrams.c)
 *     TcpNlClientReceiveDatagrams @ 0x1C0079B20 (TcpNlClientReceiveDatagrams.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C000A7B8 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpTcbKeepAliveSend @ 0x1C000B7E8 (TcpTcbKeepAliveSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C000EEB0 (TcpPeriodicTimeoutHandler.c)
 *     TcpValidateReceive @ 0x1C0011070 (TcpValidateReceive.c)
 *     TcpNotifyTcbDelay @ 0x1C0011230 (TcpNotifyTcbDelay.c)
 *     TcpTcbHeaderSend @ 0x1C0011590 (TcpTcbHeaderSend.c)
 *     TcpMatchReceive @ 0x1C0014600 (TcpMatchReceive.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00508A0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbSend @ 0x1C0053EC0 (TcpTcbSend.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005F050 (TcpCleanupTcbWorkQueueRoutine.c)
 *     WPP_SF_d @ 0x1C00F0108 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C00F1680 (WPP_SF_Dd.c)
 *     TcpEncodeIpHash @ 0x1C01034C0 (TcpEncodeIpHash.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C010C76C (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 *     TcpCheckSynRcvdLimit @ 0x1C010D968 (TcpCheckSynRcvdLimit.c)
 */

__int64 __fastcall TcpReceive(__int64 a1, _QWORD *a2, unsigned int a3, char a4, unsigned int **a5)
{
  _QWORD *v5; // r12
  unsigned int v7; // r15d
  unsigned int *v8; // r14
  char *v9; // rax
  unsigned __int64 v10; // rcx
  KSPIN_LOCK v11; // rdi
  __int64 v12; // rbp
  KSPIN_LOCK *v13; // rbp
  LARGE_INTEGER v14; // rax
  LARGE_INTEGER v15; // r8
  LARGE_INTEGER v16; // rcx
  unsigned __int64 v17; // rtt
  LONGLONG v18; // r11
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rbx
  __int64 v22; // rdx
  unsigned __int16 v23; // ax
  unsigned __int64 v24; // rbx
  bool v25; // zf
  unsigned __int128 v26; // rax
  BOOL v27; // edi
  unsigned int v28; // r8d
  char v29; // bp
  _QWORD *v30; // rdi
  unsigned __int16 v31; // r12
  unsigned __int16 v32; // r13
  __int64 v33; // rbx
  _QWORD *v34; // rcx
  bool v35; // zf
  __int64 v36; // rcx
  int v37; // eax
  unsigned __int64 v38; // r14
  unsigned __int64 v39; // rsi
  __int64 v40; // rcx
  char *v41; // rbp
  signed __int32 v42; // edi
  __int64 v43; // r15
  KSPIN_LOCK *v44; // rbx
  unsigned int v45; // r12d
  _QWORD *v46; // rdi
  _QWORD *v47; // rcx
  __int64 v48; // rcx
  _QWORD *v49; // r14
  _QWORD *v50; // rdi
  unsigned int v51; // ecx
  __int64 v52; // rdx
  unsigned int **v53; // rcx
  __int64 v54; // rbx
  __int64 v55; // r8
  int v56; // ebx
  int v57; // eax
  __int64 v58; // r9
  bool v59; // cf
  KSPIN_LOCK *v60; // rcx
  KSPIN_LOCK v61; // rbx
  KSPIN_LOCK *v62; // r13
  char *v63; // rax
  unsigned __int64 v64; // rcx
  KSPIN_LOCK *v65; // rbp
  KSPIN_LOCK v66; // rdi
  LARGE_INTEGER v67; // rax
  LARGE_INTEGER v68; // r8
  LARGE_INTEGER v69; // rcx
  unsigned __int64 v70; // rtt
  LONGLONG v71; // r11
  unsigned __int64 v72; // r9
  unsigned __int64 v73; // rax
  unsigned __int64 v74; // rbx
  __int64 v75; // rdx
  unsigned __int16 v76; // ax
  unsigned __int64 v77; // rbx
  bool v78; // zf
  BOOL v79; // edi
  unsigned int v80; // r8d
  PKSPIN_LOCK v81; // r15
  char v82; // r12
  int v83; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v85; // rbx
  KSPIN_LOCK *v86; // r13
  unsigned __int64 v87; // rbx
  unsigned __int64 v88; // rbx
  __int16 v89; // ax
  int v90; // eax
  __int16 v91; // dx
  KSPIN_LOCK v92; // r13
  LARGE_INTEGER v93; // rdi
  int v94; // eax
  __int64 v95; // rdi
  __int64 v96; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v98; // r8d
  __int64 v99; // r9
  __int64 v100; // r8
  unsigned __int64 v101; // rcx
  bool v102; // al
  __int64 v103; // rcx
  __int64 v104; // rcx
  KSPIN_LOCK *v105; // rdi
  KSPIN_LOCK v106; // rbx
  unsigned __int64 v107; // rcx
  LARGE_INTEGER v108; // rax
  LARGE_INTEGER v109; // r9
  LARGE_INTEGER v110; // r8
  __int64 v111; // rdx
  unsigned __int64 v112; // rcx
  unsigned __int16 v113; // ax
  unsigned __int16 v114; // ax
  int v115; // ebx
  signed int ActiveProcessorCount; // eax
  __int64 v117; // r12
  __int64 v118; // rbp
  signed __int32 v119; // ecx
  int v120; // eax
  int v121; // ebx
  signed int v122; // eax
  __int64 v123; // r13
  __int64 v124; // rbp
  signed __int32 v125; // ecx
  int v126; // eax
  int v127; // eax
  __int64 v128; // rcx
  __int64 v129; // r9
  __int64 v130; // rdx
  _QWORD *v131; // rbx
  __int64 v132; // r14
  _QWORD *v133; // rdi
  __int16 v135; // [rsp+60h] [rbp-88h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+68h] [rbp-80h] BYREF
  LARGE_INTEGER v137; // [rsp+70h] [rbp-78h] BYREF
  LARGE_INTEGER v138; // [rsp+78h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-68h] BYREF
  bool v141; // [rsp+F0h] [rbp+8h]
  unsigned __int16 v142; // [rsp+F8h] [rbp+10h] BYREF
  PVOID DeferredContext; // [rsp+100h] [rbp+18h]
  char v144; // [rsp+108h] [rbp+20h]

  v144 = a4;
  LODWORD(DeferredContext) = a3;
  v5 = a5;
  v7 = 0;
  if ( a5 )
  {
    v8 = *a5;
    if ( *a5 )
    {
      v103 = *v8;
      v8[5] = 1;
      ++*((_DWORD *)qword_1C0209A10 + 16 * v103);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v104 = *v8;
        v105 = &TimerTable[51 * v104];
        v106 = MEMORY[0xFFFFF78000000008];
        if ( MEMORY[0xFFFFF78000000008] != v105[3] )
        {
          v105[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v104], MEMORY[0xFFFFF78000000008]);
          v105[3] = v106;
        }
        v107 = v105[2];
      }
      else
      {
        v107 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v26 = v107 * (unsigned __int128)0x624DD2F1A9FBE77uLL;
      v8[1] = v107 / 0x3E8;
    }
    else
    {
      v9 = (char *)qword_1C0209A10;
      v8 = (unsigned int *)((char *)ReceiveDpcTable + 64 * (unsigned __int64)a3);
      v10 = (unsigned __int64)*v8 << 6;
      v8[5] = 1;
      ++*(_DWORD *)&v9[v10];
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v11 = MEMORY[0xFFFFF78000000008];
        v12 = 51LL * *v8;
        PerformanceFrequency.QuadPart = 0LL;
        v13 = &TimerTable[v12];
        v14 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v15 = PerformanceFrequency;
        v16 = v14;
        v17 = 1000000 * HIDWORD(v14.QuadPart);
        v18 = v17 / PerformanceFrequency.QuadPart;
        v19 = ((v17 % PerformanceFrequency.QuadPart) << 32) + 1000000LL * v14.LowPart;
        if ( PerformanceFrequency.QuadPart == 10000000 )
          v20 = v19 / 0x989680;
        else
          v20 = v19 / PerformanceFrequency.QuadPart;
        v21 = v20 + (v18 << 32);
        if ( v13 )
        {
          v22 = *((unsigned __int16 *)v13 + 16);
          v23 = v22 - 1;
          if ( !(_WORD)v22 )
            v23 = 2;
          if ( (__int64)(v13[v23 + 5] - v16.QuadPart) > 0 )
            v13[v22 + 5] = v13[v23 + 5];
          else
            v13[v22 + 5] = v16.QuadPart;
          if ( (__int64)(v13[v23 + 11] - v21) > 0 )
          {
            v13[v22 + 11] = v13[v23 + 11];
            v21 = v13[v23 + 11];
          }
          else
          {
            v13[v22 + 11] = v21;
          }
          v13[v22 + 8] = v15.QuadPart;
          v13[v22 + 14] = v11;
          *((_WORD *)v13 + 16) = (unsigned __int16)(*((_WORD *)v13 + 16) + 1) % 3u;
        }
        v13[2] = v21;
        v13[3] = v11;
      }
      else
      {
        v21 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v24 = v21 / 0x3E8;
      v8[1] = v24;
      v25 = KeReadStateEvent(HighNonPagedPoolEvent) == 0;
      LODWORD(v26) = v8[3];
      v27 = !v25;
      if ( v25 || WORD1(v26) )
      {
        if ( (v8[3] & 1) != v27 && v25 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41)
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_4314b8bca122376374c09d0a80327c73_Traceguids, 0LL);
          }
          v115 = v24 + 10;
          if ( !v115 )
            v115 = 1;
          ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
          if ( ActiveProcessorCount > 0 )
          {
            v117 = (unsigned int)ActiveProcessorCount;
            v118 = 0LL;
            do
            {
              TcpTimerUpdateNextExpirationTick(&TimerTable[v118], v115);
              v118 += 51LL;
              --v117;
            }
            while ( v117 );
            v5 = a5;
          }
        }
        do
        {
          *((_QWORD *)&v26 + 1) = v8[4];
          v119 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C0205DA0, 0);
          v8[4] = v119;
          v28 = TcpMpcb[2 * (v119 & 1) + 1];
        }
        while ( DWORD2(v26) != v119 );
      }
      else
      {
        v28 = 0;
      }
      *((_WORD *)v8 + 7) = v28;
      v8[3] = v27 | v8[3] & 0xFFFFFFFE;
      v8[2] = v28;
      if ( SynAttackInProgress )
      {
        v120 = SynDropRate;
        if ( v28 > SynDropRate )
          v120 = v28;
        v8[2] = v120;
      }
      *v5 = v8;
    }
  }
  else
  {
    v63 = (char *)qword_1C0209A10;
    v8 = (unsigned int *)((char *)ReceiveDpcTable + 64 * (unsigned __int64)a3);
    v64 = (unsigned __int64)*v8 << 6;
    v8[5] = 1;
    ++*(_DWORD *)&v63[v64];
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v65 = &TimerTable[51 * *v8];
      v66 = MEMORY[0xFFFFF78000000008];
      v137.QuadPart = 0LL;
      v67 = KeQueryPerformanceCounter(&v137);
      v68 = v137;
      v69 = v67;
      v70 = 1000000 * HIDWORD(v67.QuadPart);
      v71 = v70 / v137.QuadPart;
      v72 = ((v70 % v137.QuadPart) << 32) + 1000000LL * v67.LowPart;
      if ( v137.QuadPart == 10000000 )
        v73 = v72 / 0x989680;
      else
        v73 = v72 / v137.QuadPart;
      v74 = v73 + (v71 << 32);
      if ( v65 )
      {
        v75 = *((unsigned __int16 *)v65 + 16);
        v76 = v75 - 1;
        if ( !(_WORD)v75 )
          v76 = 2;
        if ( (__int64)(v65[v76 + 5] - v69.QuadPart) > 0 )
          v65[v75 + 5] = v65[v76 + 5];
        else
          v65[v75 + 5] = v69.QuadPart;
        if ( (__int64)(v65[v76 + 11] - v74) > 0 )
        {
          v65[v75 + 11] = v65[v76 + 11];
          v74 = v65[v76 + 11];
        }
        else
        {
          v65[v75 + 11] = v74;
        }
        v65[v75 + 8] = v68.QuadPart;
        v65[v75 + 14] = v66;
        *((_WORD *)v65 + 16) = (unsigned __int16)(*((_WORD *)v65 + 16) + 1) % 3u;
      }
      v65[2] = v74;
      v65[3] = v66;
    }
    else
    {
      v74 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v77 = v74 / 0x3E8;
    v8[1] = v77;
    v78 = KeReadStateEvent(HighNonPagedPoolEvent) == 0;
    LODWORD(v26) = v8[3];
    v79 = !v78;
    if ( v78 || WORD1(v26) )
    {
      if ( (v8[3] & 1) != v79 && v78 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_4314b8bca122376374c09d0a80327c73_Traceguids, 0LL);
        }
        v121 = v77 + 10;
        if ( !v121 )
          v121 = 1;
        v122 = KeQueryActiveProcessorCountEx(0xFFFFu);
        if ( v122 > 0 )
        {
          v123 = (unsigned int)v122;
          v124 = 0LL;
          do
          {
            TcpTimerUpdateNextExpirationTick(&TimerTable[v124], v121);
            v124 += 51LL;
            --v123;
          }
          while ( v123 );
        }
      }
      do
      {
        *((_QWORD *)&v26 + 1) = v8[4];
        v125 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C0205DA0, 0);
        v8[4] = v125;
        v80 = TcpMpcb[2 * (v125 & 1) + 1];
      }
      while ( DWORD2(v26) != v125 );
    }
    else
    {
      v80 = 0;
    }
    *((_WORD *)v8 + 7) = v80;
    v8[3] = v79 | v8[3] & 0xFFFFFFFE;
    v8[2] = v80;
    if ( SynAttackInProgress )
    {
      v126 = SynDropRate;
      if ( v80 > SynDropRate )
        v126 = v80;
      v8[2] = v126;
    }
  }
  v29 = 0;
  v30 = 0LL;
  v31 = 0;
  v32 = 0;
  if ( a2 )
  {
    while ( 1 )
    {
      ++v7;
      if ( v144 )
        a2[9] = TcpValidateReceive(a1, (__int64)a2, (unsigned int)DeferredContext);
      v33 = a2[9];
      if ( !v33 )
      {
        if ( v30 )
        {
          TcpMatchReceive(a1, (_DWORD)v30, (_DWORD)a2, (_DWORD)v8, v31, v32, v29);
          v30 = 0LL;
          v29 = 0;
        }
        goto LABEL_37;
      }
      if ( !v30 )
        goto LABEL_33;
      if ( v32 != *(_WORD *)v33 || v31 != *(_WORD *)(v33 + 2) || v30[4] != a2[4] )
        break;
      v34 = (_QWORD *)a2[3];
      *((_QWORD *)&v26 + 1) = v30[3];
      if ( *(_WORD *)(a1 + 24) == 23 )
      {
        if ( *(_QWORD *)(*((_QWORD *)&v26 + 1) + 8LL) != v34[1] )
          break;
        v35 = **((_QWORD **)&v26 + 1) == *v34;
      }
      else
      {
        v35 = **((_DWORD **)&v26 + 1) == *(_DWORD *)v34;
      }
      if ( !v35 )
        break;
      v29 |= *(_BYTE *)(v33 + 13);
LABEL_37:
      a2 = (_QWORD *)*a2;
      if ( !a2 )
      {
        if ( v30 )
          TcpMatchReceive(a1, (_DWORD)v30, 0, (_DWORD)v8, v31, v32, v29);
        goto LABEL_40;
      }
    }
    TcpMatchReceive(a1, (_DWORD)v30, (_DWORD)a2, (_DWORD)v8, v31, v32, v29);
LABEL_33:
    v36 = a2[1];
    v30 = a2;
    v29 = *(_BYTE *)(v33 + 13);
    v31 = *(_WORD *)(v33 + 2);
    v32 = *(_WORD *)v33;
    v37 = *(_DWORD *)(v36 + 216);
    if ( (_BYTE)v37 == 1 )
    {
      if ( (v37 & 0x1200) != 0 )
      {
        *(_QWORD *)&v26 = *(unsigned int *)(v36 + 208);
LABEL_36:
        a2[10] = v26 | 0x80000000;
        goto LABEL_37;
      }
      if ( (v37 & 0x500) != 0 )
      {
        *(_QWORD *)&v26 = (unsigned int)TcpEncodeIpHash(*(unsigned int *)(v36 + 208), v32, v31, a1);
        goto LABEL_36;
      }
    }
    v52 = a2[4];
    v53 = (unsigned int **)a2[3];
    v135 = *(_WORD *)(v33 + 2);
    v142 = v32;
    v54 = *(_QWORD *)(v52 + 48);
    a5 = v53;
    if ( !v54 )
    {
      v127 = RtlComputeToeplitzHash(
               &TcpToeplitzHashContext,
               **(_QWORD **)(v52 + 16),
               *(unsigned __int16 *)(a1 + 72),
               *(unsigned __int16 *)(a1 + 72));
      v53 = a5;
      LODWORD(v54) = v127;
    }
    v55 = *(unsigned __int16 *)(a1 + 72);
    if ( *(_WORD *)(a1 + 24) == 23 )
    {
      v56 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v53, v55, 0LL) ^ v54;
      v57 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v142, 2LL, 32LL);
      v58 = 34LL;
    }
    else
    {
      v56 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v53, v55, 0LL) ^ v54;
      v57 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v142, 2LL, 8LL);
      v58 = 10LL;
    }
    *(_QWORD *)&v26 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v135, 2LL, v58) ^ v57 ^ v56;
    goto LABEL_36;
  }
LABEL_40:
  v38 = (unsigned int)DeferredContext;
  v39 = (unsigned __int64)(unsigned int)DeferredContext << 6;
  v40 = *(_QWORD *)(a1 + 128) + 192LL * (unsigned int)DeferredContext;
  *(_QWORD *)(v40 + 40) += v7;
  v41 = (char *)ReceiveDpcTable + v39;
  if ( (*(_DWORD *)((_BYTE *)ReceiveDpcTable + v39 + 20) & 2) == 0 )
    goto LABEL_44;
  v42 = *((_DWORD *)v41 + 1) + 100;
  if ( *((_DWORD *)v41 + 1) == -100 )
    v42 = 1;
  if ( _InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, v42, 0) )
    goto LABEL_44;
  v81 = TimerTable;
  KeAcquireSpinLockAtDpcLevel(TimerTable);
  if ( (v81[1] & 8) != 0 )
  {
    v82 = 0;
    if ( v42 )
    {
      v83 = *((_DWORD *)v81 + 86);
      if ( !v83 || v42 - v83 < 0 )
      {
        *((_DWORD *)v81 + 86) = v42;
        v82 = 1;
      }
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v85 = MEMORY[0xFFFFF78000000008];
      v86 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v86[3] )
      {
        v86[2] = TcpConvertPerformanceCounterToMicroseconds(
                   &TimerTable[51 * LockArray_high],
                   MEMORY[0xFFFFF78000000008]);
        v86[3] = v85;
      }
      v87 = v86[2];
    }
    else
    {
      v87 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v88 = v87 / 0x3E8;
    if ( !v82 )
    {
      if ( !v42
        || (__int64)(10000 * (v42 - (unsigned __int64)(unsigned int)v88)) >= (__int64)(v81[19]
                                                                                     - v81[20]
                                                                                     - KeQueryUnbiasedInterruptTime()) )
      {
        goto LABEL_123;
      }
      ++*((_DWORD *)v81 + 42);
    }
    v89 = *((_WORD *)v81 + 4);
    if ( (v89 & 2) == 0 )
    {
      if ( (v89 & 4) != 0 )
      {
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_123;
        }
        v128 = *((_QWORD *)WPP_GLOBAL_Control + 3);
        v129 = (char *)v81
             - (char *)TimerTable
             + ((unsigned __int128)(((char *)v81 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
        v130 = 11LL;
      }
      else
      {
        *((_WORD *)v81 + 4) = v89 | 4;
        v90 = v88 + 10;
        *((_DWORD *)v81 + 86) = v88 + 10;
        if ( (_DWORD)v88 == -10 )
        {
          *((_DWORD *)v81 + 86) = 1;
          v90 = 1;
        }
        v91 = *((_WORD *)v81 + 4);
        v92 = v81[18];
        LOBYTE(v93.LowPart) = 0;
        if ( v90 )
        {
          if ( (v91 & 1) != 0 )
            *((_WORD *)v81 + 4) = v91 & 0xFFFE;
          v94 = v90 - v88;
          if ( v94 <= 0 )
            v95 = 1LL;
          else
            v95 = 10000LL * v94;
          v96 = v95 + MEMORY[0xFFFFF78000000008];
          v93.QuadPart = -v95;
          v81[20] = v93.QuadPart;
          v81[18] = v96;
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          v25 = (v81[1] & 8) == 0;
          v81[19] = UnbiasedInterruptTime;
          if ( v25 )
            v98 = 100;
          else
            v98 = 1;
          KeSetTimerEx((PKTIMER)(v81 + 31), v93, v98, (PKDPC)(v81 + 23));
        }
        else if ( (v91 & 1) == 0 )
        {
          *((_WORD *)v81 + 4) = v91 | 1;
          KeCancelTimer((PKTIMER)(v81 + 31));
        }
        if ( dword_1C01FECA4 == 1 && (byte_1C0206C46 & 8) != 0 )
          McTemplateK0qqqqqxxiq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            ((char *)v81 - (char *)TimerTable) / 408,
            (*((unsigned __int16 *)v81 + 4) >> 3) & 1,
            1,
            HIDWORD(KeGetPcr()[1].LockArray),
            ((char *)v81 - (char *)TimerTable) / 408,
            v88,
            *((_DWORD *)v81 + 86),
            v92,
            v81[18],
            v93.QuadPart,
            (v81[1] & 8) != 0);
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_123;
        }
        v128 = *((_QWORD *)WPP_GLOBAL_Control + 3);
        v129 = (char *)v81
             - (char *)TimerTable
             + ((unsigned __int128)(((char *)v81 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
        v130 = 10LL;
      }
      WPP_SF_Dd(
        v128,
        v130,
        &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
        ((unsigned __int64)v129 >> 63) + (v129 >> 8),
        v88);
    }
  }
LABEL_123:
  KeReleaseSpinLockFromDpcLevel(v81);
LABEL_44:
  v43 = 51 * v38;
  v44 = &TimerTable[51 * v38];
  if ( ++*((_DWORD *)v44 + 98) == 500 )
  {
    *((_BYTE *)v44 + 400) = 1;
    TcpPeriodicTimeoutHandler((struct _KDPC *)(v44 + 23), (PVOID)v38, 0LL, 0LL);
    *((_BYTE *)v44 + 400) = 0;
    *((_DWORD *)v44 + 98) = 0;
  }
  *(_QWORD *)&v26 = qword_1C0209A10;
  --*(_DWORD *)((char *)qword_1C0209A10 + v39);
  v45 = *((_DWORD *)v41 + 1);
  if ( *(_BYTE *)(v39 + v26 + 56) )
    goto LABEL_51;
  v46 = *(_QWORD **)(v39 + v26 + 8);
  *(_QWORD *)(v39 + v26 + 8) = 0LL;
  *(_QWORD *)(v39 + v26 + 16) = 0LL;
  if ( !v46 )
    goto LABEL_48;
  do
  {
    v49 = (_QWORD *)*v46;
    v50 = v46 - 74;
    KeAcquireSpinLockAtDpcLevel(v50);
    v51 = *((_DWORD *)v50 + 29) & 0xFF7FFFFF;
    v25 = (v50[15] & 2) == 0;
    *((_DWORD *)v50 + 29) = v51;
    if ( v25 )
    {
      if ( (v51 & 0x20000) != 0 )
      {
        v99 = v50[3];
        if ( v99 && (v100 = v50[97]) != 0 )
        {
          v101 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          v102 = *(_DWORD *)(v99 + 32) == (_DWORD)v101 && *(_DWORD *)(v100 + 24) == (_DWORD)v101;
          v51 = *((_DWORD *)v50 + 29);
        }
        else
        {
          v102 = 0;
        }
        if ( v102 )
        {
          v51 &= ~0x20000u;
          *((_DWORD *)v50 + 29) = v51;
        }
      }
      v141 = (v51 & 0x70000) != 0 || (v51 & 0x20000000) != 0 && (*((_DWORD *)v50 + 173) & 0x80000) != 0;
      if ( (v51 & 0x4000) != 0 )
      {
        if ( (*((_WORD *)v50 + 345) & 0x1000) != 0 )
        {
          TcpTcbHeaderSend(v50, 16, 2u);
          KeAcquireSpinLockAtDpcLevel(v50);
          *((_WORD *)v50 + 345) &= ~0x1000u;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v61 = MEMORY[0xFFFFF78000000008];
          v62 = &TimerTable[v43];
          if ( MEMORY[0xFFFFF78000000008] != TimerTable[v43 + 3] )
          {
            v138.QuadPart = 0LL;
            v108 = KeQueryPerformanceCounter(&v138);
            v109 = v138;
            v110 = v108;
            v111 = *((unsigned __int16 *)v62 + 16);
            v112 = ((1000000 * HIDWORD(v108.QuadPart) / (unsigned __int64)v138.QuadPart) << 32)
                 + (((1000000 * HIDWORD(v108.QuadPart) % (unsigned __int64)v138.QuadPart) << 32)
                  + 1000000LL * v108.LowPart)
                 / v138.QuadPart;
            v113 = v111 - 1;
            if ( !(_WORD)v111 )
              v113 = 2;
            if ( (__int64)(v62[v113 + 5] - v110.QuadPart) > 0 )
              v62[v111 + 5] = v62[v113 + 5];
            else
              v62[v111 + 5] = v110.QuadPart;
            if ( (__int64)(v62[v113 + 11] - v112) > 0 )
            {
              v62[v111 + 11] = v62[v113 + 11];
              v112 = v62[v113 + 11];
            }
            else
            {
              v62[v111 + 11] = v112;
            }
            v62[v111 + 8] = v109.QuadPart;
            v62[v111 + 14] = v61;
            v114 = *((_WORD *)v62 + 16) + 1;
            v62[2] = v112;
            v62[3] = v61;
            *((_WORD *)v62 + 16) = v114 % 3u;
          }
        }
        else
        {
          TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        TcpTcbSend(v50);
      }
      else if ( (v51 & 0x2000) != 0 )
      {
        TcpTcbHeaderSend(v50, 16, 2u);
      }
      else
      {
        v59 = (v51 & 0x8000) != 0;
        v60 = v50;
        if ( !v59 )
          goto LABEL_73;
        TcpTcbKeepAliveSend(v50, 0LL);
      }
      if ( !v141 )
        goto LABEL_61;
      KeAcquireSpinLockAtDpcLevel(v50);
      if ( (v50[15] & 2) == 0 )
      {
        v60 = v50;
LABEL_73:
        TcpNotifyTcbDelay(v60);
        goto LABEL_61;
      }
    }
    KeReleaseSpinLockFromDpcLevel(v50);
LABEL_61:
    if ( !*((_DWORD *)v50 + 26) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v50 + 26, 0xFFFFFFFF) == 1 )
    {
      if ( (*((_DWORD *)v50 + 29) & 0x40000001) == 0x40000000 || !KeGetCurrentIrql() )
      {
        v50[73] = 0LL;
        TcpCleanupTcbWorkQueueRoutine(v50 + 73);
      }
      else
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v50 + 73);
      }
    }
    v46 = v49;
  }
  while ( v49 );
  *(_QWORD *)&v26 = qword_1C0209A10;
LABEL_48:
  v47 = *(_QWORD **)(v39 + v26 + 24);
  *(_QWORD *)(v39 + v26 + 24) = 0LL;
  *(_QWORD *)(v39 + v26 + 32) = 0LL;
  if ( v47 )
  {
    do
    {
      v131 = v47 - 9;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v132 = *(v47 - 9);
      v133 = (_QWORD *)*v47;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v132, &LockHandle);
      while ( *(_DWORD *)(v132 + 8) )
        ;
      *((_BYTE *)v131 + 164) = 0;
      if ( *((_BYTE *)v131 + 165) )
        TcpCheckSynRcvdLimit(v131, v45);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v47 = v133;
    }
    while ( v133 );
    *(_QWORD *)&v26 = qword_1C0209A10;
  }
  v48 = *(_QWORD *)(v39 + v26 + 40);
  if ( v48 )
  {
    BYTE8(v26) = 1;
    *(_QWORD *)(v39 + v26 + 40) = 0LL;
    *(_QWORD *)(v39 + v26 + 48) = 0LL;
    *(_QWORD *)&v26 = NetioDereferenceNetBufferListChain(v48, *((_QWORD *)&v26 + 1));
  }
LABEL_51:
  *((_DWORD *)v41 + 5) = 0;
  return v26;
}
