/*
 * XREFs of TcpTcbSend @ 0x1C0053EC0
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C000EEB0 (TcpPeriodicTimeoutHandler.c)
 *     TcpReceive @ 0x1C0013850 (TcpReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0038D90 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005128C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C0052518 (TcpDisconnectTcb.c)
 *     TcpDeliverInput @ 0x1C0052ED0 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSend @ 0x1C00535D0 (TcpEnqueueTcbSend.c)
 *     TcpOutputTcbDelay @ 0x1C0117BAC (TcpOutputTcbDelay.c)
 * Callees:
 *     TcpQueryTimerTcb @ 0x1C0001EB0 (TcpQueryTimerTcb.c)
 *     TcpBeginProbeTcbSend @ 0x1C0001ED8 (TcpBeginProbeTcbSend.c)
 *     TcpTcbDelay @ 0x1C0009B38 (TcpTcbDelay.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C000A6F0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpTcbKeepAliveSend @ 0x1C000B7E8 (TcpTcbKeepAliveSend.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000BE10 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTcbHeaderSend @ 0x1C0011590 (TcpTcbHeaderSend.c)
 *     SeqEq @ 0x1C001AB7C (SeqEq.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0021174 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00508A0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpBeginTcbSend @ 0x1C00558B0 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0057FE0 (TcpUpdatePathInfoTcb.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C007EF2C (TcpStopTimerTcbAndTraceInternal.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C009C210 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WPP_SF_Dd @ 0x1C00F1680 (WPP_SF_Dd.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00FDD18 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqpqqp_EtwWriteTransfer @ 0x1C00FDEC8 (McTemplateK0pqpqqp_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FDF78 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqq_EtwWriteTransfer @ 0x1C00FE1F8 (McTemplateK0pqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C00FE7C4 (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00FE97C (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     TcpComputePace @ 0x1C00FECA0 (TcpComputePace.c)
 *     TcpHeaderSizeForSynSend @ 0x1C00FF2BC (TcpHeaderSizeForSynSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00FF40C (TcpLoopbackTcbSend.c)
 *     TcpTcbChangeFastopenState @ 0x1C01004A4 (TcpTcbChangeFastopenState.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C010C76C (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 */

void __fastcall TcpTcbSend(KSPIN_LOCK *SpinLock, KIRQL a2, unsigned int a3, unsigned int a4)
{
  KSPIN_LOCK *v4; // rdi
  PKSPIN_LOCK v5; // rsi
  unsigned int v6; // ecx
  __int64 v8; // rdx
  int v9; // r8d
  int v10; // r9d
  char v11; // al
  char v12; // cl
  _DWORD *v13; // r8
  unsigned __int8 v14; // r12
  int v15; // ecx
  char v16; // al
  KSPIN_LOCK v17; // r13
  unsigned __int8 (__fastcall *v18)(KSPIN_LOCK, _QWORD, int *); // rax
  __int16 v19; // r8
  unsigned __int64 v20; // r13
  KSPIN_LOCK v21; // rbx
  int v22; // r9d
  int v23; // ecx
  unsigned int v24; // r15d
  unsigned int v25; // eax
  unsigned int v26; // r14d
  unsigned int v27; // ebx
  unsigned int v28; // r14d
  unsigned int v29; // r12d
  unsigned int v30; // edx
  bool v31; // zf
  bool v32; // al
  unsigned int v33; // eax
  unsigned int v34; // edi
  unsigned __int8 v35; // r12
  unsigned int v36; // r12d
  unsigned int v37; // ebx
  int v38; // r14d
  char v39; // dl
  __int64 v40; // rcx
  bool v41; // cc
  char v42; // al
  KSPIN_LOCK v43; // rcx
  __int64 v44; // rdx
  KSPIN_LOCK v45; // rax
  unsigned __int64 v46; // rbx
  int v47; // r14d
  int v48; // eax
  int v49; // ecx
  PKSPIN_LOCK *v50; // rbx
  __int64 v51; // r9
  __int16 v52; // ax
  unsigned __int16 v53; // dx
  unsigned int v54; // ecx
  PVOID v55; // r14
  int v56; // eax
  __int64 v57; // rax
  char v58; // cl
  __int64 v59; // rdx
  unsigned int v60; // r10d
  unsigned int v61; // r13d
  char v62; // r11
  unsigned int v63; // r13d
  unsigned int v64; // eax
  unsigned __int64 v65; // rcx
  int v66; // r8d
  __int16 v67; // r9
  unsigned int v68; // ecx
  unsigned int v69; // r8d
  KSPIN_LOCK v70; // r15
  int v71; // eax
  int v72; // eax
  int v73; // ecx
  __int16 v74; // r14
  char *v75; // rdi
  PKSPIN_LOCK v76; // rbx
  __int16 v77; // r14
  PKSPIN_LOCK v78; // rbx
  __int64 v79; // r15
  int v80; // ecx
  __int64 v81; // rbx
  KSPIN_LOCK *v82; // r14
  int v83; // ecx
  char v84; // r12
  unsigned int LockArray_high; // ecx
  unsigned __int64 v86; // rbx
  KSPIN_LOCK *v87; // rdi
  KSPIN_LOCK v88; // rbx
  LARGE_INTEGER v89; // rax
  LARGE_INTEGER v90; // r9
  __int64 v91; // r11
  LARGE_INTEGER v92; // rcx
  unsigned __int64 v93; // r8
  unsigned __int16 v94; // ax
  unsigned __int16 v95; // ax
  unsigned __int64 v96; // rbx
  __int16 v97; // ax
  int v98; // eax
  __int16 v99; // cx
  LARGE_INTEGER v100; // rdi
  KSPIN_LOCK v101; // r15
  int v102; // eax
  __int64 v103; // rdi
  __int64 v104; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v106; // r8d
  PDEVICE_OBJECT v107; // r10
  __int64 v108; // r8
  __int64 v109; // rdx
  __int64 v110; // r9
  __int16 v111; // ax
  unsigned __int16 v112; // dx
  int v113; // eax
  KSPIN_LOCK v114; // rcx
  int v115; // r10d
  int v116; // eax
  int TimerTcb; // eax
  unsigned int v118; // ecx
  unsigned int v119; // edx
  int v120; // r13d
  KSPIN_LOCK v121; // rax
  __int64 v122; // r15
  __int64 v123; // r12
  unsigned int v124; // ecx
  unsigned __int64 v125; // rcx
  KSPIN_LOCK v126; // rbx
  LARGE_INTEGER v127; // rax
  LARGE_INTEGER v128; // r9
  __int64 v129; // r11
  LARGE_INTEGER v130; // rcx
  unsigned __int64 v131; // r8
  unsigned __int16 v132; // ax
  unsigned __int16 v133; // ax
  unsigned __int64 v134; // rcx
  _QWORD *v135; // r12
  KSPIN_LOCK v136; // r14
  KSPIN_LOCK v137; // r13
  __int16 v138; // r15
  KSPIN_LOCK v139; // rbx
  KSPIN_LOCK v140; // rdi
  int v141; // r12d
  __int64 v142; // rdx
  KSPIN_LOCK v143; // r14
  __int64 v144; // rcx
  __int64 v145; // rax
  _QWORD *v146; // rax
  KIRQL v147; // dl
  KSPIN_LOCK *v148; // rcx
  int v149; // r8d
  __int16 v150; // ax
  KSPIN_LOCK v151; // rax
  int v152; // r9d
  int v153; // r10d
  int v154; // edx
  unsigned int v155; // ecx
  __int64 v156; // [rsp+30h] [rbp-D8h]
  char v157; // [rsp+30h] [rbp-D8h]
  int v158; // [rsp+38h] [rbp-D0h]
  int v159; // [rsp+38h] [rbp-D0h]
  int v160; // [rsp+40h] [rbp-C8h]
  unsigned __int8 v163; // [rsp+70h] [rbp-98h]
  _WORD v165[2]; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v166; // [rsp+7Ch] [rbp-8Ch]
  unsigned __int16 v167; // [rsp+80h] [rbp-88h]
  __int16 v168; // [rsp+84h] [rbp-84h] BYREF
  unsigned __int8 v169; // [rsp+88h] [rbp-80h]
  int v170; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v171; // [rsp+90h] [rbp-78h]
  _QWORD *v172; // [rsp+98h] [rbp-70h]
  int v173; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v174; // [rsp+A4h] [rbp-64h] BYREF
  int v175; // [rsp+A8h] [rbp-60h] BYREF
  PVOID P; // [rsp+B0h] [rbp-58h]
  KSPIN_LOCK v177; // [rsp+B8h] [rbp-50h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+C0h] [rbp-48h] BYREF
  LARGE_INTEGER v179; // [rsp+C8h] [rbp-40h] BYREF
  KSPIN_LOCK v180; // [rsp+D0h] [rbp-38h]
  KSPIN_LOCK *v181; // [rsp+D8h] [rbp-30h]
  struct _KLOCK_QUEUE_HANDLE v182; // [rsp+E0h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v184[6]; // [rsp+118h] [rbp+10h] BYREF
  int v185; // [rsp+148h] [rbp+40h]
  int v186; // [rsp+14Ch] [rbp+44h]
  int v187; // [rsp+150h] [rbp+48h]
  unsigned int v188; // [rsp+154h] [rbp+4Ch]
  int v189; // [rsp+158h] [rbp+50h]
  int v190; // [rsp+15Ch] [rbp+54h]
  __int128 v191; // [rsp+160h] [rbp+58h]
  __int128 v192; // [rsp+170h] [rbp+68h]
  __int128 v193; // [rsp+180h] [rbp+78h]
  __int128 v194; // [rsp+190h] [rbp+88h]
  __int128 v195; // [rsp+1A0h] [rbp+98h]
  __int128 v196; // [rsp+1B0h] [rbp+A8h]
  __int128 v197; // [rsp+1C0h] [rbp+B8h]
  __int128 v198; // [rsp+1D0h] [rbp+C8h]
  _QWORD v199[26]; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v200; // [rsp+2B8h] [rbp+1B0h] BYREF
  char v201; // [rsp+2C8h] [rbp+1C0h]
  __int128 v202; // [rsp+2D0h] [rbp+1C8h] BYREF
  __int128 v203; // [rsp+2E0h] [rbp+1D8h] BYREF
  __int128 v204; // [rsp+2F0h] [rbp+1E8h] BYREF
  __int128 v205; // [rsp+300h] [rbp+1F8h] BYREF
  __int128 v206; // [rsp+310h] [rbp+208h] BYREF
  _QWORD v207[2]; // [rsp+320h] [rbp+218h] BYREF
  _QWORD v208[2]; // [rsp+330h] [rbp+228h] BYREF

  LODWORD(v4) = 0;
  v181 = SpinLock;
  v5 = SpinLock;
  v6 = *((_DWORD *)SpinLock + 29);
  v168 = 0;
  v165[0] = 0;
  v201 = 0;
  P = 0LL;
  v200 = 0LL;
  if ( (v6 & 0x100000) != 0 || (*((_WORD *)v5 + 345) & 0x1000) != 0 )
  {
    *((_DWORD *)v5 + 29) = v6 | 0x4000;
    TcpTcbDelay((__int64)v5, a3);
    KeReleaseSpinLock(v5, a2);
    return;
  }
  while ( 1 )
  {
    v8 = *((int *)v5 + 27);
    *((_DWORD *)v5 + 29) = v6 & 0xFFFFBFFF;
    v9 = (unsigned __int8)TcpThFlags[v8];
    v170 = v9;
    if ( (_DWORD)v8 != 3 )
    {
      v9 = (unsigned __int8)v9;
      if ( (*((_BYTE *)v5 + 122) & 0x1F) == 0xC )
        v9 = 18;
      goto LABEL_8;
    }
    if ( *((_DWORD *)v5 + 32) - *((_DWORD *)v5 + 31) > 0 )
    {
      LOBYTE(v9) = v9 & 0xFD;
LABEL_8:
      v170 = v9;
    }
    v10 = *((_DWORD *)v5 + 32);
    v11 = (unsigned __int8)v9 >> 1;
    v12 = v9;
    v13 = (_DWORD *)v5[3];
    v169 = v11 & 1;
    LOBYTE(v167) = v12 & 1;
    v171 = v10;
    v14 = (v11 & 1) + (v12 & 1);
    v163 = v14;
    if ( v13[7] != *((_DWORD *)v5 + 43)
      || v13[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v13 + 8LL) + 20LL)
      || (v15 = v10, (*((_BYTE *)v5 + 686) & 1) != 0) && (*((_BYTE *)v5 + 122) & 0x1F) == 0 )
    {
      TcpUpdatePathInfoTcb(v5, &v200, v165);
      v15 = *((_DWORD *)v5 + 32);
      LODWORD(v8) = *((_DWORD *)v5 + 27);
    }
    if ( (_DWORD)v8 == 2 )
    {
      v16 = *((_BYTE *)v5 + 686);
      v17 = 0LL;
      v173 = 0;
      if ( (v16 & 1) == 0 )
        goto LABEL_27;
      if ( (v16 & 2) == 0 )
      {
LABEL_22:
        P = &v200;
        if ( LOBYTE(v165[0]) )
        {
          v21 = v5[42];
          v17 = *((_DWORD *)v5 + 41)
              - (unsigned int)(unsigned __int8)TcpHeaderSizeForSynSend(
                                                 *((_BYTE *)v5 + 683) & 1,
                                                 (*((_BYTE *)v5 + 681) & 8) != 0,
                                                 *((_BYTE *)v5 + 681) & 1,
                                                 0,
                                                 (__int64)&v200)
              + 20;
          TcpTcbChangeFastopenState(v5, (unsigned int)(v22 + 5));
          if ( v21 <= v17 )
            v17 = v21;
        }
        else
        {
          TcpTcbChangeFastopenState(v5, 4LL);
        }
LABEL_27:
        v19 = *((_WORD *)v5 + 61);
        v20 = v14 + v17;
        goto LABEL_35;
      }
      v18 = *(unsigned __int8 (__fastcall **)(KSPIN_LOCK, _QWORD, int *))(*(_QWORD *)(v5[2] + 48) + 296LL);
      if ( !v18 )
        goto LABEL_21;
      if ( v18(v5[3], 0LL, &v173) )
        goto LABEL_22;
      if ( v173 == 1 )
      {
        TcpTcbChangeFastopenState(v5, 23LL);
        v19 = *((_WORD *)v5 + 61);
        v20 = v14;
      }
      else
      {
LABEL_21:
        TcpTcbChangeFastopenState(v5, 19LL);
        v19 = *((_WORD *)v5 + 61);
        v20 = v14;
      }
    }
    else
    {
      v19 = *((_WORD *)v5 + 61);
      if ( (v19 & 0x1F) == 2 )
      {
        P = (PVOID)v5[71];
        v5[71] = 0LL;
      }
      else if ( (v19 & 0x1F) == 0xC )
      {
        goto LABEL_34;
      }
      if ( (_DWORD)v8 == 3 && SeqEq(v15, *((_DWORD *)v5 + 31)) )
      {
LABEL_34:
        v20 = v14;
        goto LABEL_35;
      }
      v20 = v5[42] + v14;
    }
LABEL_35:
    v23 = *((_DWORD *)v5 + 31);
    v24 = *((_DWORD *)v5 + 32) - v23;
    if ( (v19 & 0x2000) == 0 && (int)v24 > 0 && v5[42] > (unsigned int)(*((_DWORD *)v5 + 33) - v23 - 1) )
      --v24;
    v25 = *((_DWORD *)v5 + 37);
    if ( (*((_DWORD *)v5 + 29) & 0x80000) == 0 || v25 )
    {
      v27 = *((_DWORD *)v5 + 48);
      v28 = *((_DWORD *)v5 + 37);
      v168 = 0;
      if ( v25 >= v27 )
        v28 = v27;
      if ( v24 > v28 || (v26 = v28 - v24) == 0 )
      {
        v172 = 0LL;
        if ( !v25 && (v5[15] & 0x20) == 0 )
          TcpBeginProbeTcbSend((__int64)v5);
        goto LABEL_78;
      }
    }
    else
    {
      v26 = 1;
      v168 = 0;
      v27 = *((_DWORD *)v5 + 48);
    }
    if ( v24 <= v20 )
    {
      v29 = v20 - v24;
      if ( v20 - v24 > 0xFFFFFFFF )
        v29 = -1;
    }
    else
    {
      v29 = 0;
    }
    v30 = v26;
    if ( v29 <= v26 )
      v30 = v29;
    v31 = *((_DWORD *)v5 + 268) == 0;
    v166 = v30;
    if ( !v31 )
    {
      TcpStopTimerTcbAndTraceInternal(v5, 5LL, 5LL);
      v30 = v166;
      v27 = *((_DWORD *)v5 + 48);
    }
    if ( ((*((unsigned __int8 *)v5 + 686) >> 2) & 3) == 0 )
      goto LABEL_58;
    if ( ((*((unsigned __int8 *)v5 + 686) >> 2) & 3) != 1 )
    {
      if ( ((*((unsigned __int8 *)v5 + 686) >> 2) & 3) == 2 )
      {
        v27 = *((_DWORD *)v5 + 48);
        v32 = v27 < *((_DWORD *)v5 + 49);
      }
      else
      {
        if ( ((*((unsigned __int8 *)v5 + 686) >> 2) & 3) == 3 )
          goto LABEL_60;
LABEL_58:
        v32 = 0;
      }
      if ( !v32 )
        goto LABEL_72;
      goto LABEL_60;
    }
    if ( *((_DWORD *)v5 + 49) != -1 || v27 > 2 * *((_DWORD *)v5 + 41) * (unsigned int)*((unsigned __int16 *)v5 + 335) )
    {
LABEL_72:
      v33 = v166;
LABEL_73:
      v34 = v33;
      if ( v29 <= v26 )
      {
        v35 = v163;
      }
      else
      {
        v35 = v169;
        v163 = v169;
      }
      goto LABEL_76;
    }
LABEL_60:
    if ( v30 < 4 * *((_DWORD *)v5 + 41) )
      goto LABEL_72;
    v175 = 0;
    v174 = 0;
    v31 = (unsigned __int8)TcpComputePace(v5, &v175, &v174) == 0;
    v33 = v166;
    if ( v31 )
      goto LABEL_73;
    v34 = v174;
    if ( v166 <= v174 )
      goto LABEL_73;
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 345) & 0x200) != 0) )
    {
      v202 = 0LL;
      if ( (byte_1C0206C42 & 4) != 0 )
      {
        v157 = *((_DWORD *)v5 + 37);
        v202 = (unsigned __int64)v5;
        McTemplateK0pqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_PACING_SEND,
          (unsigned int)&v202,
          (_DWORD)v5,
          v27,
          v157,
          v20,
          v24,
          v174);
      }
    }
    TcpStartTimerTcbAndTraceInternal((__int64)v5, 5, v175, a4, a3, 5);
    v35 = v169;
    v163 = v169;
LABEL_76:
    if ( !v34 )
    {
      LODWORD(v4) = 0;
      v172 = 0LL;
LABEL_78:
      v36 = a4;
LABEL_79:
      v37 = a3;
LABEL_80:
      v38 = 2;
      goto LABEL_260;
    }
    if ( v34 >= *((_DWORD *)v5 + 41)
      || !v5[45]
      || (v39 = v34, v34 >= v5[46])
      || (v40 = *((unsigned int *)v5 + 38), v34 >= *((_DWORD *)v5 + 38) >> 1)
      || (*((_DWORD *)v5 + 29) & 0x80000) != 0 )
    {
      if ( *((int *)v5 + 27) < 4 && (*((_BYTE *)v5 + 122) & 0x1F) != 0xD )
        goto LABEL_131;
      v54 = *((_DWORD *)v5 + 173) & 0xFFFFFF7F;
      v31 = (v5[15] & 0x10) == 0;
      *((_DWORD *)v5 + 173) = v54;
      if ( (v31 || !*(_BYTE *)(v5[99] + 34)) && (v54 & 0x500) == 0 )
      {
        *((_DWORD *)v5 + 264) = 0;
        if ( dword_1C01FECA4 != 1 )
          goto LABEL_131;
        if ( TcpipTraceFiltersExist && (*((_WORD *)v5 + 345) & 0x200) == 0 || (v204 = 0LL, byte_1C0206C41 >= 0) )
        {
LABEL_127:
          if ( !TcpipTraceFiltersExist || (*((_WORD *)v5 + 345) & 0x200) != 0 )
          {
            v205 = 0LL;
            if ( (byte_1C0206C42 & 4) != 0 )
            {
              v159 = *((_DWORD *)v5 + 32);
              v205 = (unsigned __int64)v5;
              McTemplateK0pzqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_SEND_TRANSMITTED,
                (unsigned int)&v205,
                (_DWORD)v5,
                (__int64)&unk_1C01CAC0C,
                v34,
                v159);
            }
          }
LABEL_131:
          v55 = P;
          v37 = a3;
          v56 = v35;
          v36 = a4;
          v57 = TcpBeginTcbSend(
                  (_DWORD)v5,
                  0,
                  v34 - v56,
                  (unsigned __int8)v170,
                  (__int64)&v168,
                  (__int64)v165 + 1,
                  a3,
                  a4,
                  (__int64)P);
          v58 = *((_BYTE *)v5 + 122) & 0x1F;
          v172 = (_QWORD *)v57;
          if ( v58 == 2 )
          {
            ExFreePoolWithTag(v55, 0x43466354u);
            TcpTcbChangeFastopenState(v5, 3LL);
          }
          if ( *((_DWORD *)v5 + 263) )
          {
            LODWORD(v4) = 0;
            goto LABEL_80;
          }
          v59 = *((unsigned int *)v5 + 27);
          v60 = *((_DWORD *)v5 + 32) - *((_DWORD *)v5 + 31);
          if ( (v5[15] & 0x2000) != 0 )
          {
            v61 = *((_DWORD *)v5 + 154);
          }
          else if ( (int)v59 >= 4 )
          {
            v61 = *((unsigned __int16 *)v5 + 333);
            if ( v61 <= (unsigned int)(*((_DWORD *)v5 + 151) + (*((_DWORD *)v5 + 150) >> 3)) >> 10 )
              v61 = (unsigned int)(*((_DWORD *)v5 + 151) + (*((_DWORD *)v5 + 150) >> 3)) >> 10;
          }
          else
          {
            v61 = *((unsigned __int16 *)v5 + 334);
          }
          v62 = *((_BYTE *)v5 + 640);
          v63 = v61 << v62;
          if ( (int)v59 >= 4 )
          {
            v64 = *((unsigned __int16 *)v5 + 336) + 1;
            if ( v63 < v64 )
              v63 += v64;
          }
          v65 = *((unsigned int *)v5 + 165);
          if ( (unsigned int)(v65 - 1) > 0xFFFFFFFD || (v66 = *((_DWORD *)v5 + 159), (unsigned int)v65 >= v66 + v63) )
          {
            if ( (int)v59 < 4 && *((_WORD *)v5 + 334) == 1000 && *((_BYTE *)v5 + 677) == 4 )
            {
              v65 = *((unsigned int *)v5 + 159);
              if ( (unsigned int)v65 + v63 > 0x5208 )
                v63 = 21000 - v65;
            }
          }
          else
          {
            v63 = v65 - v66;
          }
          if ( v63 > 0xEA60 )
            v63 = 60000;
          if ( *((char *)v5 + 685) >= 0 )
            goto LABEL_176;
          v67 = *((_WORD *)v5 + 61);
          if ( (v67 & 0x40) != 0
            || *((_DWORD *)v5 + 32) != *((_DWORD *)v5 + 33)
            || (*((_DWORD *)v5 + 29) & 0x2000000) != 0
            || v62
            || *((int *)v5 + 27) < 4 )
          {
            goto LABEL_176;
          }
          v68 = *((_DWORD *)v5 + 37);
          if ( v68 >= *((_DWORD *)v5 + 48) )
            v68 = *((_DWORD *)v5 + 48);
          if ( v68 > v60 && ((v65 = v5[42]) == 0 || v65 > v60) )
          {
LABEL_176:
            *((_WORD *)v5 + 61) &= ~0x20u;
          }
          else
          {
            v69 = *((_DWORD *)v5 + 41);
            v65 = *((_DWORD *)v5 + 150) >> 13;
            if ( v60 > v69 )
              v59 = (unsigned int)(2 * v65 + 2);
            else
              v59 = (unsigned int)((*((_DWORD *)v5 + 150) >> 14) + (*((_DWORD *)v5 + 150) >> 13) + 200);
            if ( v63 >= (unsigned int)v59 )
            {
              if ( v60 > v69 )
                v63 = 2 * v65 + 2;
              else
                v63 = (*((_DWORD *)v5 + 150) >> 14) + (*((_DWORD *)v5 + 150) >> 13) + 200;
            }
            *((_WORD *)v5 + 61) = v67 | 0x20;
            if ( dword_1C01FECA4 == 1 )
            {
              if ( !TcpipTraceFiltersExist || (v65 = 512LL, (*((_WORD *)v5 + 345) & 0x200) != 0) )
              {
                v206 = 0LL;
                if ( (byte_1C0206C42 & 4) != 0 )
                {
                  v206 = (unsigned __int64)v5;
                  McTemplateK0pq_EtwWriteTransfer(
                    &MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCP_TAIL_LOSS_PROBE_EVENT,
                    &v206,
                    v5,
                    1);
                }
              }
            }
          }
          *((_DWORD *)v5 + 159) += v63;
          v70 = v5[7];
          v71 = *((_DWORD *)v5 + 29);
          memset(&v182, 0, sizeof(v182));
          if ( (v71 & 8) == 0 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM(v65, v59);
          v72 = a4 + v63;
          if ( a4 + v63 == *((_DWORD *)v5 + 263) )
            goto LABEL_245;
          if ( !v72 )
            v72 = 1;
          *((_DWORD *)v5 + 263) = v72;
          v73 = *((_DWORD *)v5 + 262);
          if ( v73 )
          {
            if ( v72 - v73 >= 0 )
              goto LABEL_245;
          }
          v74 = PartitionCount;
          v75 = (char *)PartitionTable + 192 * (v70 % (unsigned __int16)PartitionCount);
          v76 = *(PKSPIN_LOCK *)v75;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v75, &v182);
          while ( *((_DWORD *)v76 + 2) )
            ;
          if ( v74 != PartitionCount )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v182);
              v77 = PartitionCount;
              v75 = (char *)PartitionTable + 192 * (v70 % (unsigned __int16)PartitionCount);
              v78 = *(PKSPIN_LOCK *)v75;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v75, &v182);
              while ( *((_DWORD *)v78 + 2) )
                ;
            }
            while ( v77 != PartitionCount );
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v75 + 8)) )
            RtlResumeTimerWheel(*((_QWORD *)v75 + 8), a4);
          if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v75 + 8), v5 + 129)
            || (v79 = *((int *)v5 + 262), !(_DWORD)v79)
            || (v80 = *((_DWORD *)v75 + 40)) != 0 && (int)v79 - v80 >= 0 )
          {
LABEL_244:
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v182);
LABEL_245:
            v38 = 2;
            if ( byte_1C0206C41 >= 0 )
            {
              v37 = a3;
              LODWORD(v4) = 0;
            }
            else
            {
              v37 = a3;
              v110 = 51LL * a3;
              v111 = TimerTable[v110 + 4];
              v112 = v111 - 1;
              if ( !v111 )
                v112 = 2;
              if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 345) & 0x200) != 0) )
              {
                LODWORD(v4) = 0;
                v208[1] = 0LL;
                v208[0] = v5;
                McTemplateK0pqqqxxii_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  51 * a3 + v112,
                  (unsigned int)v208,
                  (_DWORD)v5,
                  0,
                  v63,
                  a3,
                  TimerTable[v110 + 3],
                  TimerTable[v110 + 2],
                  TimerTable[51 * a3 + 5 + v112],
                  TimerTable[51 * a3 + 8 + v112]);
              }
              else
              {
                LODWORD(v4) = 0;
              }
            }
            goto LABEL_260;
          }
          *((_DWORD *)v75 + 40) = v79;
          v81 = (v75 - (_BYTE *)PartitionTable) / 192;
          v82 = &TimerTable[51 * ((unsigned int)v81 % KeQueryActiveProcessorCountEx(0xFFFFu))];
          KeAcquireSpinLockAtDpcLevel(v82);
          if ( (v82[1] & 8) == 0 )
          {
LABEL_243:
            KeReleaseSpinLockFromDpcLevel(v82);
            goto LABEL_244;
          }
          v83 = *((_DWORD *)v82 + 86);
          v84 = 0;
          if ( !v83 || (int)v79 - v83 < 0 )
          {
            *((_DWORD *)v82 + 86) = v79;
            v84 = 1;
          }
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v87 = &TimerTable[51 * LockArray_high];
            v88 = MEMORY[0xFFFFF78000000008];
            if ( MEMORY[0xFFFFF78000000008] != v87[3] )
            {
              PerformanceFrequency.QuadPart = 0LL;
              v89 = KeQueryPerformanceCounter(&PerformanceFrequency);
              v90 = PerformanceFrequency;
              v91 = *((unsigned __int16 *)v87 + 16);
              v92 = v89;
              v93 = ((1000000 * HIDWORD(v89.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                  + (((1000000 * HIDWORD(v89.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                   + 1000000LL * v89.LowPart)
                  / PerformanceFrequency.QuadPart;
              v94 = v91 - 1;
              if ( !(_WORD)v91 )
                v94 = 2;
              if ( (__int64)(v87[v94 + 5] - v92.QuadPart) > 0 )
                v92.QuadPart = v87[v94 + 5];
              v87[v91 + 5] = v92.QuadPart;
              if ( (__int64)(v87[v94 + 11] - v93) <= 0 )
              {
                v87[v91 + 11] = v93;
              }
              else
              {
                v87[v91 + 11] = v87[v94 + 11];
                v93 = v87[v94 + 11];
              }
              v87[v91 + 8] = v90.QuadPart;
              v87[v91 + 14] = v88;
              v95 = *((_WORD *)v87 + 16) + 1;
              v87[2] = v93;
              v87[3] = v88;
              *((_WORD *)v87 + 16) = v95 % 3u;
            }
            v86 = v87[2];
          }
          else
          {
            v86 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v96 = v86 / 0x3E8;
          if ( !v84 )
          {
            if ( 10000 * (v79 - (unsigned int)v96) >= (__int64)(v82[19] - v82[20] - KeQueryUnbiasedInterruptTime()) )
              goto LABEL_242;
            ++*((_DWORD *)v82 + 42);
          }
          v97 = *((_WORD *)v82 + 4);
          if ( (v97 & 2) == 0 )
          {
            if ( (v97 & 4) != 0 )
            {
              v107 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_242;
              }
              v108 = (char *)v82
                   - (char *)TimerTable
                   + ((unsigned __int128)(((char *)v82 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v109 = 11LL;
            }
            else
            {
              *((_WORD *)v82 + 4) = v97 | 4;
              v98 = v96 + 10;
              *((_DWORD *)v82 + 86) = v96 + 10;
              if ( (_DWORD)v96 == -10 )
              {
                *((_DWORD *)v82 + 86) = 1;
                v98 = 1;
              }
              v99 = *((_WORD *)v82 + 4);
              LOBYTE(v100.LowPart) = 0;
              v101 = v82[18];
              if ( v98 )
              {
                if ( (v99 & 1) != 0 )
                  *((_WORD *)v82 + 4) = v99 & 0xFFFE;
                v102 = v98 - v96;
                if ( v102 <= 0 )
                  v103 = 1LL;
                else
                  v103 = 10000LL * v102;
                v104 = v103 + MEMORY[0xFFFFF78000000008];
                v100.QuadPart = -v103;
                v82[20] = v100.QuadPart;
                v82[18] = v104;
                UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                v31 = (v82[1] & 8) == 0;
                v82[19] = UnbiasedInterruptTime;
                v106 = 1;
                if ( v31 )
                  v106 = 100;
                KeSetTimerEx((PKTIMER)(v82 + 31), v100, v106, (PKDPC)(v82 + 23));
              }
              else if ( (v99 & 1) == 0 )
              {
                *((_WORD *)v82 + 4) = v99 | 1;
                KeCancelTimer((PKTIMER)(v82 + 31));
              }
              if ( dword_1C01FECA4 == 1 && (byte_1C0206C46 & 8) != 0 )
                McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  ((char *)v82 - (char *)TimerTable) / 408,
                  (*((unsigned __int16 *)v82 + 4) >> 3) & 1,
                  1,
                  HIDWORD(KeGetPcr()[1].LockArray),
                  ((char *)v82 - (char *)TimerTable) / 408,
                  v96,
                  *((_DWORD *)v82 + 86),
                  v101,
                  v82[18],
                  v100.QuadPart,
                  (v82[1] & 8) != 0);
              v107 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_242;
              }
              v108 = (char *)v82
                   - (char *)TimerTable
                   + ((unsigned __int128)(((char *)v82 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v109 = 10LL;
            }
            WPP_SF_Dd(
              *((_QWORD *)v107 + 3),
              v109,
              &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
              (v108 >> 8) + ((unsigned __int64)v108 >> 63),
              v96);
          }
LABEL_242:
          v36 = a4;
          goto LABEL_243;
        }
        LODWORD(v156) = 0;
        v204 = (unsigned __int64)v5;
        McTemplateK0pqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_STOP_TIMER,
          (unsigned int)&v204,
          (_DWORD)v5,
          7,
          v156);
      }
      if ( dword_1C01FECA4 != 1 )
        goto LABEL_131;
      goto LABEL_127;
    }
    LODWORD(v4) = 0;
    v41 = *((_DWORD *)v5 + 27) < 4;
    v172 = 0LL;
    if ( v41 && (*((_BYTE *)v5 + 122) & 0x1F) != 0xD )
      goto LABEL_78;
    *((_DWORD *)v5 + 173) |= 0x80u;
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 345) & 0x200) != 0) )
    {
      v203 = 0LL;
      if ( (byte_1C0206C42 & 0x20) != 0 )
      {
        v42 = v40;
        v43 = v5[2];
        v160 = *((_DWORD *)v5 + 48);
        v158 = *((_DWORD *)v5 + 84);
        v203 = (unsigned __int64)v5;
        McTemplateK0pqpqqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
          (unsigned int)&v203,
          (_DWORD)v5,
          *(_DWORD *)(v43 + 176),
          v39,
          v158,
          v160,
          v42);
      }
    }
    v44 = *((unsigned int *)v5 + 264);
    v36 = a4;
    if ( (_DWORD)v44 )
    {
      v40 = 0LL;
      if ( (int)(v44 - a4) >= 0 )
        v40 = (unsigned int)v44 - a4;
      if ( (int)v40 <= *(_DWORD *)(v5[2] + 176) )
        goto LABEL_79;
    }
    v45 = v5[2];
    v46 = v5[7];
    memset(&LockHandle, 0, sizeof(LockHandle));
    v47 = *(_DWORD *)(v45 + 176);
    if ( (*((_DWORD *)v5 + 29) & 8) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v40, v44);
      LODWORD(v44) = *((_DWORD *)v5 + 264);
    }
    v48 = a4 + v47;
    if ( a4 + v47 != (_DWORD)v44 )
    {
      if ( !v48 )
        v48 = 1;
      *((_DWORD *)v5 + 264) = v48;
      v49 = *((_DWORD *)v5 + 262);
      if ( !v49 || v48 - v49 < 0 )
      {
        v50 = TcpGetAndWriteLockPartitionAtDpcLevel(v46, &LockHandle);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(v50[8]) )
          RtlResumeTimerWheel(v50[8], a4);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v50[8], v5 + 129) )
          TcpPartitionUpdateNextExpirationTick((__int64)v50, *((_DWORD *)v5 + 262));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
    if ( byte_1C0206C41 >= 0 )
    {
      v37 = a3;
      v38 = 2;
    }
    else
    {
      v37 = a3;
      v51 = 51LL * a3;
      v52 = TimerTable[v51 + 4];
      v53 = v52 - 1;
      if ( !v52 )
        v53 = 2;
      if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 345) & 0x200) != 0) )
      {
        v207[1] = 0LL;
        v207[0] = v5;
        McTemplateK0pqqqxxii_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          51 * a3 + v53,
          (unsigned int)v207,
          (_DWORD)v5,
          7,
          v47,
          a3,
          TimerTable[v51 + 3],
          TimerTable[v51 + 2],
          TimerTable[51 * a3 + 5 + v53],
          TimerTable[51 * a3 + 8 + v53]);
        v38 = 2;
      }
      else
      {
        v38 = 2;
      }
    }
LABEL_260:
    if ( (*((_BYTE *)v5 + 122) & 0x1F) == 1 )
      TcpTcbChangeFastopenState(v5, 13LL);
    v113 = *((_DWORD *)v5 + 29);
    if ( (v113 & 0x80000) != 0 )
    {
      v31 = (v5[15] & 0x20) == 0;
      *((_DWORD *)v5 + 29) = v113 & 0xFFF7FFFF;
      if ( !v31 )
        ++*((_BYTE *)v5 + 640);
    }
    if ( (_BYTE)v167 )
    {
      v114 = v5[71];
      v115 = *(_DWORD *)(v114 + 32);
      if ( v115 )
      {
        v116 = *((_DWORD *)v5 + 173);
        if ( (v116 & 0x400) == 0 )
        {
          *((_DWORD *)v5 + 173) = v116 | 0x400;
          *(_DWORD *)(v114 + 36) = v36 + v115;
          if ( !*((_DWORD *)v5 + 264) || (TimerTcb = TcpQueryTimerTcb((__int64)v5, 129, v36), TimerTcb > v115) )
            TcpStartTimerTcbAndTraceInternal((__int64)v5, 129, v115, v36, v37, 6);
        }
      }
    }
    v118 = *((_DWORD *)v5 + 37);
    v119 = *((_DWORD *)v5 + 48);
    v120 = *((_DWORD *)v5 + 32) - v171;
    if ( (v118 & 0x80000000) != 0 )
      v118 = 0;
    v121 = v118;
    if ( (v119 & 0x80000000) != 0 )
      v119 = 0;
    if ( v118 >= v119 )
      v121 = v119;
    if ( v5[42] >= v121 )
    {
      if ( v119 >= v118 )
      {
        v38 = 1;
        v122 = 37LL;
        v123 = 38LL;
      }
      else
      {
        v122 = 39LL;
        v123 = 40LL;
      }
    }
    else
    {
      v122 = 35LL;
      v38 = 0;
      v123 = 36LL;
    }
    if ( *((_DWORD *)v5 + 97) != v38 )
    {
      v124 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v4 = &TimerTable[51 * v124];
        v126 = MEMORY[0xFFFFF78000000008];
        if ( MEMORY[0xFFFFF78000000008] != v4[3] )
        {
          v179.QuadPart = 0LL;
          v127 = KeQueryPerformanceCounter(&v179);
          v128 = v179;
          v129 = *((unsigned __int16 *)v4 + 16);
          v130 = v127;
          v131 = ((1000000 * HIDWORD(v127.QuadPart) / (unsigned __int64)v179.QuadPart) << 32)
               + (((1000000 * HIDWORD(v127.QuadPart) % (unsigned __int64)v179.QuadPart) << 32) + 1000000LL
                                                                                               * v127.LowPart)
               / v179.QuadPart;
          v132 = v129 - 1;
          if ( !(_WORD)v129 )
            v132 = 2;
          if ( (__int64)(v4[v132 + 5] - v130.QuadPart) > 0 )
            v130.QuadPart = v4[v132 + 5];
          v4[v129 + 5] = v130.QuadPart;
          if ( (__int64)(v4[v132 + 11] - v131) <= 0 )
          {
            v4[v129 + 11] = v131;
          }
          else
          {
            v4[v129 + 11] = v4[v132 + 11];
            v131 = v4[v132 + 11];
          }
          v4[v129 + 8] = v128.QuadPart;
          v4[v129 + 14] = v126;
          v133 = *((_WORD *)v4 + 16) + 1;
          v4[2] = v131;
          v4[3] = v126;
          *((_WORD *)v4 + 16) = v133 % 3u;
        }
        v125 = v4[2];
        LODWORD(v4) = 0;
      }
      else
      {
        v125 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v134 = v125 / 0x3E8;
      if ( *((_DWORD *)v5 + 97) != 3 )
        HIDWORD(v5[2 * *((int *)v5 + 97) + 35]) += v134 - *((_DWORD *)v5 + 82);
      ++LODWORD(v5[v122]);
      *((_DWORD *)v5 + 82) = v134;
      *((_DWORD *)v5 + 97) = v38;
    }
    v5[v123] += v120 + v163;
    v135 = v172;
    if ( !v172 )
      break;
    v136 = v5[97];
    v177 = v136;
    if ( v136 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5[2] + 48) + 120LL))(v136);
    *((_DWORD *)v5 + 29) |= 0x100000u;
    KeReleaseSpinLockFromDpcLevel(v5);
    v137 = v5[3];
    v138 = v168 & 2;
    v139 = v5[95];
    v140 = v5[2];
    v171 = *((_DWORD *)v5 + 83);
    v167 = *((_WORD *)v5 + 85);
    v166 = HIBYTE(v165[0]);
    v180 = v5[96];
    if ( v137 && v136 && ((v168 & 2) == 0 || (*((_DWORD *)v5 + 173) & 0x40) != 0) && !v135[21] )
    {
      v141 = EQoSPolicyEpoch;
      v31 = (*(_DWORD *)(v139 + 32) & 0x40000000) == 0;
      v170 = 0;
      if ( v31
        && (*(_DWORD *)(v139 + 248) & 1) == 0
        && (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v139 + 400), &v170)
        && *(_DWORD *)(v139 + 376) == v170
        && (v139 == -640LL || *(_DWORD *)(v139 + 660) == v141) )
      {
        v143 = v177;
        v144 = *(_QWORD *)(v140 + 40);
        LOBYTE(v142) = 1;
        v189 = 0;
        v184[3] = v180;
        v184[2] = v5 + 14;
        v186 = v167;
        v188 = v166;
        v190 = v171;
        v145 = *(_QWORD *)(v140 + 48);
        v184[0] = v172;
        v185 = 16;
        v187 = 6;
        v191 = 0LL;
        v184[1] = v139;
        v192 = 0LL;
        v184[4] = v137;
        v193 = 0LL;
        v184[5] = v177;
        v194 = 0LL;
        v195 = 0LL;
        v196 = 0LL;
        v197 = 0LL;
        v198 = 0LL;
        (*(void (__fastcall **)(__int64, __int64, _QWORD *))(v145 + 24))(v144, v142, v184);
        goto LABEL_321;
      }
      v136 = v177;
      v135 = v172;
    }
    memset(v199, 0, 0xC8uLL);
    v199[3] = v180;
    LOWORD(v199[7]) = 6;
    v199[2] = v5 + 14;
    HIDWORD(v199[7]) = v166;
    v199[5] = v136;
    HIDWORD(v199[6]) = v167;
    HIDWORD(v199[8]) = v171;
    v199[1] = v139;
    v199[4] = v137;
    do
    {
      v146 = v135;
      v199[0] = v135;
      if ( v135[20] || v135[40] )
      {
        LOWORD(v199[6]) = -1;
      }
      else
      {
        LOWORD(v199[6]) = 16;
        LOWORD(v199[8]) = v138;
      }
      v135 = (_QWORD *)*v135;
      *v146 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v140 + 48) + 16LL))(*(_QWORD *)(v140 + 40), v199);
    }
    while ( v135 );
    v5 = v181;
    v143 = v177;
LABEL_321:
    if ( v143 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5[2] + 48) + 128LL))(v143);
    KeAcquireSpinLockAtDpcLevel(v5);
    v6 = *((_DWORD *)v5 + 29) & 0xFFEFFFFF;
    v31 = (v5[15] & 2) == 0;
    *((_DWORD *)v5 + 29) = v6;
    if ( !v31 || (v6 & 0x4000) == 0 )
    {
      v147 = a2;
      v148 = v5;
      goto LABEL_329;
    }
    if ( (*((_BYTE *)v5 + 690) & 2) != 0 )
    {
      TcpLoopbackTcbSend(v5);
      return;
    }
    LODWORD(v4) = 0;
  }
  v149 = *((_DWORD *)v5 + 29);
  if ( (v149 & 0x2000) != 0 )
    goto LABEL_341;
  v150 = *((_DWORD *)v5 + 29);
  if ( (v149 & 0x800) == 0 || (v149 & 0x6000) != 0 )
    goto LABEL_342;
  v151 = v5[68];
  v152 = *((_DWORD *)v5 + 106);
  if ( v151 )
    v4 = *(KSPIN_LOCK **)(v151 + 24);
  v153 = *((_DWORD *)v5 + 106);
  v154 = *((_DWORD *)v5 + 162) - *((_DWORD *)v5 + 116) - (_DWORD)v4;
  v155 = *((_DWORD *)v5 + 162) >> 1;
  if ( v155 >= *((_DWORD *)v5 + 41) )
    v155 = *((_DWORD *)v5 + 41);
  if ( v154 - v152 >= (int)v155 )
  {
    *((_DWORD *)v5 + 106) = v154;
    v153 = v154;
  }
  v150 = v149 & 0xF7FF;
  *((_DWORD *)v5 + 29) = v149 & 0xFFFFF7FF;
  if ( v152 == v153 )
  {
LABEL_342:
    v148 = v5;
    if ( v150 < 0 )
    {
      TcpTcbKeepAliveSend(v5, 0LL);
      KeLowerIrql(a2);
      return;
    }
    v147 = a2;
LABEL_329:
    KeReleaseSpinLock(v148, v147);
    return;
  }
  *((_DWORD *)v5 + 29) = v149 & 0xFFFFD7FF | 0x2000;
LABEL_341:
  TcpTcbHeaderSend(v5, 16, a2);
}
