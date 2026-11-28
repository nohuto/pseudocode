/*
 * XREFs of TcpTcbSend @ 0x1C0006DE0
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00041AC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C0005438 (TcpDisconnectTcb.c)
 *     TcpDeliverInput @ 0x1C0005DF0 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSend @ 0x1C00064F0 (TcpEnqueueTcbSend.c)
 *     TcpCreateAndAcceptTcb @ 0x1C003BFD0 (TcpCreateAndAcceptTcb.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0069020 (TcpPeriodicTimeoutHandler.c)
 *     TcpReceive @ 0x1C006DCB0 (TcpReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 *     TcpOutputTcbDelay @ 0x1C01160FC (TcpOutputTcbDelay.c)
 * Callees:
 *     TcpQueryTimerTcb @ 0x1C0001EB0 (TcpQueryTimerTcb.c)
 *     TcpBeginProbeTcbSend @ 0x1C0001ED8 (TcpBeginProbeTcbSend.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003780 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpBeginTcbSend @ 0x1C00087E0 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C000AF80 (TcpUpdatePathInfoTcb.c)
 *     TcpTcbDelay @ 0x1C004CE30 (TcpTcbDelay.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C004D0A0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpTcbKeepAliveSend @ 0x1C0065244 (TcpTcbKeepAliveSend.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006586C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTcbHeaderSend @ 0x1C006B700 (TcpTcbHeaderSend.c)
 *     SeqEq @ 0x1C007527C (SeqEq.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00879A0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0087C0C (TcpStopTimerTcbAndTraceInternal.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C00A6AF8 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     WPP_SF_Dd @ 0x1C00EFEF0 (WPP_SF_Dd.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00FC5B8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqpqqp_EtwWriteTransfer @ 0x1C00FC768 (McTemplateK0pqpqqp_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FC818 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqq_EtwWriteTransfer @ 0x1C00FCAB0 (McTemplateK0pqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C00FD07C (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00FD234 (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     TcpComputePace @ 0x1C00FD558 (TcpComputePace.c)
 *     TcpHeaderSizeForSynSend @ 0x1C00FDB74 (TcpHeaderSizeForSynSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00FDCC4 (TcpLoopbackTcbSend.c)
 *     TcpTcbChangeFastopenState @ 0x1C00FED74 (TcpTcbChangeFastopenState.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C010AD6C (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 */

void __fastcall TcpTcbSend(KSPIN_LOCK *SpinLock, KIRQL a2, __int64 a3, __int64 a4)
{
  KSPIN_LOCK *v4; // rdi
  PKSPIN_LOCK v5; // rsi
  int v6; // ecx
  unsigned int v8; // r14d
  __int64 v9; // rdx
  int v10; // r8d
  unsigned int v11; // r9d
  char v12; // al
  char v13; // cl
  _DWORD *v14; // r8
  unsigned __int8 v15; // r12
  __int64 v16; // rcx
  char v17; // al
  KSPIN_LOCK v18; // r13
  unsigned __int8 (__fastcall *v19)(KSPIN_LOCK, _QWORD, int *); // rax
  __int16 v20; // r8
  unsigned __int64 v21; // r13
  KSPIN_LOCK v22; // rbx
  int v23; // r9d
  int v24; // ecx
  unsigned int v25; // r15d
  unsigned int v26; // eax
  unsigned int v27; // ebx
  unsigned int v28; // r14d
  unsigned int v29; // r12d
  unsigned int v30; // edx
  bool v31; // zf
  bool v32; // al
  unsigned int v33; // eax
  unsigned int v34; // edi
  unsigned __int8 v35; // r12
  int v36; // r12d
  unsigned int v37; // ebx
  int v38; // r14d
  char v39; // dl
  unsigned int v40; // ecx
  bool v41; // cc
  char v42; // al
  KSPIN_LOCK v43; // rcx
  int v44; // edx
  int v45; // ecx
  KSPIN_LOCK v46; // rax
  KSPIN_LOCK v47; // rbx
  int v48; // r14d
  int v49; // eax
  int v50; // ecx
  __int64 v51; // rbx
  __int64 v52; // r9
  __int16 v53; // ax
  unsigned __int16 v54; // dx
  unsigned int v55; // ecx
  PVOID v56; // r14
  int v57; // eax
  __int64 v58; // rax
  char v59; // cl
  int v60; // edx
  unsigned int v61; // r10d
  unsigned int v62; // r13d
  char v63; // r11
  unsigned int v64; // r13d
  unsigned int v65; // eax
  unsigned int v66; // ecx
  int v67; // r8d
  int v68; // ecx
  __int16 v69; // r9
  unsigned int v70; // ecx
  unsigned __int64 v71; // rcx
  unsigned int v72; // r8d
  int v73; // ecx
  unsigned int v74; // edx
  KSPIN_LOCK v75; // r15
  int v76; // eax
  int v77; // eax
  int v78; // ecx
  __int16 v79; // r14
  char *v80; // rdi
  PKSPIN_LOCK v81; // rbx
  __int16 v82; // r14
  PKSPIN_LOCK v83; // rbx
  __int64 v84; // r15
  int v85; // ecx
  __int64 v86; // rbx
  KSPIN_LOCK *v87; // r14
  int v88; // ecx
  char v89; // r12
  unsigned int LockArray_high; // ecx
  unsigned __int64 v91; // rbx
  KSPIN_LOCK *v92; // rdi
  KSPIN_LOCK v93; // rbx
  LARGE_INTEGER v94; // rax
  LARGE_INTEGER v95; // r9
  __int64 v96; // r11
  LARGE_INTEGER v97; // rcx
  unsigned __int64 v98; // r8
  unsigned __int16 v99; // ax
  unsigned __int16 v100; // ax
  unsigned __int64 v101; // rbx
  __int16 v102; // ax
  int v103; // eax
  __int16 v104; // cx
  LARGE_INTEGER v105; // rdi
  KSPIN_LOCK v106; // r15
  int v107; // eax
  __int64 v108; // rdi
  __int64 v109; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v111; // r8d
  PDEVICE_OBJECT v112; // r10
  __int64 v113; // r8
  __int64 v114; // rdx
  __int64 v115; // r9
  __int16 v116; // ax
  unsigned __int16 v117; // dx
  int v118; // eax
  KSPIN_LOCK v119; // rcx
  int v120; // r10d
  int v121; // eax
  int TimerTcb; // eax
  unsigned int v123; // ecx
  unsigned int v124; // edx
  unsigned int v125; // r13d
  KSPIN_LOCK v126; // rax
  __int64 v127; // r15
  __int64 v128; // r12
  unsigned int v129; // ecx
  unsigned __int64 v130; // rcx
  KSPIN_LOCK v131; // rbx
  LARGE_INTEGER v132; // rax
  LARGE_INTEGER v133; // r9
  __int64 v134; // r11
  LARGE_INTEGER v135; // rcx
  unsigned __int64 v136; // r8
  unsigned __int16 v137; // ax
  unsigned __int16 v138; // ax
  unsigned __int64 v139; // rcx
  _QWORD *v140; // r12
  KSPIN_LOCK v141; // r14
  KSPIN_LOCK v142; // r13
  __int16 v143; // r15
  KSPIN_LOCK v144; // rbx
  KSPIN_LOCK v145; // rdi
  int v146; // r12d
  __int64 v147; // rdx
  KSPIN_LOCK v148; // r14
  __int64 v149; // rcx
  __int64 v150; // rax
  _QWORD *v151; // rax
  unsigned int v152; // ecx
  KIRQL v153; // dl
  KSPIN_LOCK *v154; // rcx
  int v155; // r8d
  __int16 v156; // ax
  KSPIN_LOCK v157; // rax
  int v158; // r9d
  int v159; // r10d
  int v160; // edx
  unsigned int v161; // ecx
  __int64 v162; // [rsp+30h] [rbp-D8h]
  char v163; // [rsp+30h] [rbp-D8h]
  int v164; // [rsp+38h] [rbp-D0h]
  int v165; // [rsp+38h] [rbp-D0h]
  int v166; // [rsp+40h] [rbp-C8h]
  unsigned int v168; // [rsp+6Ch] [rbp-9Ch]
  unsigned __int8 v169; // [rsp+70h] [rbp-98h]
  unsigned int v170; // [rsp+74h] [rbp-94h]
  _WORD v171[2]; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v172; // [rsp+7Ch] [rbp-8Ch]
  unsigned __int16 v173; // [rsp+80h] [rbp-88h]
  __int16 v174; // [rsp+84h] [rbp-84h] BYREF
  unsigned __int8 v175; // [rsp+88h] [rbp-80h]
  int v176; // [rsp+8Ch] [rbp-7Ch] BYREF
  unsigned int v177; // [rsp+90h] [rbp-78h]
  _QWORD *v178; // [rsp+98h] [rbp-70h]
  int v179; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v180; // [rsp+A4h] [rbp-64h] BYREF
  int v181; // [rsp+A8h] [rbp-60h] BYREF
  PVOID P; // [rsp+B0h] [rbp-58h]
  KSPIN_LOCK v183; // [rsp+B8h] [rbp-50h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+C0h] [rbp-48h] BYREF
  LARGE_INTEGER v185; // [rsp+C8h] [rbp-40h] BYREF
  KSPIN_LOCK v186; // [rsp+D0h] [rbp-38h]
  KSPIN_LOCK *v187; // [rsp+D8h] [rbp-30h]
  struct _KLOCK_QUEUE_HANDLE v188; // [rsp+E0h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v190[6]; // [rsp+118h] [rbp+10h] BYREF
  int v191; // [rsp+148h] [rbp+40h]
  int v192; // [rsp+14Ch] [rbp+44h]
  int v193; // [rsp+150h] [rbp+48h]
  unsigned int v194; // [rsp+154h] [rbp+4Ch]
  int v195; // [rsp+158h] [rbp+50h]
  unsigned int v196; // [rsp+15Ch] [rbp+54h]
  __int128 v197; // [rsp+160h] [rbp+58h]
  __int128 v198; // [rsp+170h] [rbp+68h]
  __int128 v199; // [rsp+180h] [rbp+78h]
  __int128 v200; // [rsp+190h] [rbp+88h]
  __int128 v201; // [rsp+1A0h] [rbp+98h]
  __int128 v202; // [rsp+1B0h] [rbp+A8h]
  __int128 v203; // [rsp+1C0h] [rbp+B8h]
  __int128 v204; // [rsp+1D0h] [rbp+C8h]
  _QWORD v205[26]; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v206; // [rsp+2B8h] [rbp+1B0h] BYREF
  char v207; // [rsp+2C8h] [rbp+1C0h]
  __int128 v208; // [rsp+2D0h] [rbp+1C8h] BYREF
  __int128 v209; // [rsp+2E0h] [rbp+1D8h] BYREF
  __int128 v210; // [rsp+2F0h] [rbp+1E8h] BYREF
  __int128 v211; // [rsp+300h] [rbp+1F8h] BYREF
  __int128 v212; // [rsp+310h] [rbp+208h] BYREF
  _QWORD v213[2]; // [rsp+320h] [rbp+218h] BYREF
  _QWORD v214[2]; // [rsp+330h] [rbp+228h] BYREF

  LODWORD(v4) = 0;
  v187 = SpinLock;
  v168 = a4;
  v5 = SpinLock;
  v170 = a3;
  v6 = *((_DWORD *)SpinLock + 29);
  v174 = 0;
  v171[0] = 0;
  v207 = 0;
  P = 0LL;
  v206 = 0LL;
  if ( (v6 & 0x100000) != 0 || (*((_WORD *)v5 + 345) & 0x1000) != 0 )
  {
    *((_DWORD *)v5 + 29) = v6 | 0x4000;
    TcpTcbDelay(v5, (unsigned int)a3, a3, a4);
    KeReleaseSpinLock(v5, a2);
    return;
  }
  while ( 1 )
  {
    v8 = 1;
    v9 = *((int *)v5 + 27);
    *((_DWORD *)v5 + 29) &= ~0x4000u;
    v10 = TcpThFlags[v9];
    v176 = v10;
    if ( (_DWORD)v9 != 3 )
    {
      v10 = (unsigned __int8)v10;
      if ( (*((_BYTE *)v5 + 122) & 0x1F) == 0xC )
        v10 = 18;
      goto LABEL_8;
    }
    if ( *((_DWORD *)v5 + 32) - *((_DWORD *)v5 + 31) > 0 )
    {
      LOBYTE(v10) = v10 & 0xFD;
LABEL_8:
      v176 = v10;
    }
    v11 = *((_DWORD *)v5 + 32);
    v12 = (unsigned __int8)v10 >> 1;
    v13 = v10;
    v14 = (_DWORD *)v5[3];
    v175 = v12 & 1;
    LOBYTE(v173) = v13 & 1;
    v177 = v11;
    v15 = (v12 & 1) + (v13 & 1);
    v169 = v15;
    if ( v14[7] != *((_DWORD *)v5 + 43)
      || v14[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v14 + 8LL) + 20LL)
      || (v16 = v11, (*((_BYTE *)v5 + 686) & 1) != 0) && (*((_BYTE *)v5 + 122) & 0x1F) == 0 )
    {
      TcpUpdatePathInfoTcb(v5, &v206, v171);
      v16 = *((unsigned int *)v5 + 32);
      LODWORD(v9) = *((_DWORD *)v5 + 27);
    }
    if ( (_DWORD)v9 == 2 )
    {
      v17 = *((_BYTE *)v5 + 686);
      v18 = 0LL;
      v179 = 0;
      if ( (v17 & 1) == 0 )
        goto LABEL_27;
      if ( (v17 & 2) == 0 )
      {
LABEL_22:
        P = &v206;
        if ( LOBYTE(v171[0]) )
        {
          v22 = v5[42];
          v18 = *((_DWORD *)v5 + 41)
              - (unsigned int)(unsigned __int8)TcpHeaderSizeForSynSend(
                                                 *((_BYTE *)v5 + 683) & 1,
                                                 (*((_BYTE *)v5 + 681) & 8) != 0,
                                                 *((_BYTE *)v5 + 681) & 1,
                                                 0,
                                                 (__int64)&v206)
              + 20;
          TcpTcbChangeFastopenState(v5, (unsigned int)(v23 + 5));
          if ( v22 <= v18 )
            v18 = v22;
        }
        else
        {
          TcpTcbChangeFastopenState(v5, 4LL);
        }
LABEL_27:
        v20 = *((_WORD *)v5 + 61);
        v21 = v15 + v18;
        goto LABEL_35;
      }
      v19 = *(unsigned __int8 (__fastcall **)(KSPIN_LOCK, _QWORD, int *))(*(_QWORD *)(v5[2] + 48) + 296LL);
      if ( !v19 )
        goto LABEL_21;
      if ( v19(v5[3], 0LL, &v179) )
        goto LABEL_22;
      if ( v179 == 1 )
      {
        TcpTcbChangeFastopenState(v5, 23LL);
        v20 = *((_WORD *)v5 + 61);
        v21 = v15;
      }
      else
      {
LABEL_21:
        TcpTcbChangeFastopenState(v5, 19LL);
        v20 = *((_WORD *)v5 + 61);
        v21 = v15;
      }
    }
    else
    {
      v20 = *((_WORD *)v5 + 61);
      if ( (v20 & 0x1F) == 2 )
      {
        P = (PVOID)v5[71];
        v5[71] = 0LL;
      }
      else if ( (v20 & 0x1F) == 0xC )
      {
        goto LABEL_34;
      }
      if ( (_DWORD)v9 == 3 && (unsigned __int8)SeqEq(v16, *((unsigned int *)v5 + 31)) )
      {
LABEL_34:
        v21 = v15;
        goto LABEL_35;
      }
      v21 = v5[42] + v15;
    }
LABEL_35:
    v24 = *((_DWORD *)v5 + 31);
    v25 = *((_DWORD *)v5 + 32) - v24;
    if ( (v20 & 0x4000) == 0 && (int)v25 > 0 && v5[42] > (unsigned int)(*((_DWORD *)v5 + 33) - v24 - 1) )
      --v25;
    v26 = *((_DWORD *)v5 + 37);
    if ( (*((_DWORD *)v5 + 29) & 0x80000) == 0 || v26 )
    {
      v27 = *((_DWORD *)v5 + 48);
      v28 = *((_DWORD *)v5 + 37);
      v174 = 0;
      if ( v26 >= v27 )
        v28 = v27;
      if ( v25 > v28 || (v8 = v28 - v25) == 0 )
      {
        v178 = 0LL;
        if ( !v26 && (v5[15] & 0x20) == 0 )
          TcpBeginProbeTcbSend((__int64)v5);
        goto LABEL_78;
      }
    }
    else
    {
      v27 = *((_DWORD *)v5 + 48);
      v174 = 0;
    }
    if ( v25 <= v21 )
    {
      v29 = v21 - v25;
      if ( v21 - v25 > 0xFFFFFFFF )
        v29 = -1;
    }
    else
    {
      v29 = 0;
    }
    v30 = v8;
    if ( v29 <= v8 )
      v30 = v29;
    v31 = *((_DWORD *)v5 + 268) == 0;
    v172 = v30;
    if ( !v31 )
    {
      TcpStopTimerTcbAndTraceInternal(v5, 5LL, 5LL);
      v30 = v172;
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
      v33 = v172;
LABEL_73:
      v34 = v33;
      if ( v29 <= v8 )
      {
        v35 = v169;
      }
      else
      {
        v35 = v175;
        v169 = v175;
      }
      goto LABEL_76;
    }
LABEL_60:
    if ( v30 < 4 * *((_DWORD *)v5 + 41) )
      goto LABEL_72;
    v181 = 0;
    v180 = 0;
    v31 = (unsigned __int8)TcpComputePace(v5, &v181, &v180) == 0;
    v33 = v172;
    if ( v31 )
      goto LABEL_73;
    v34 = v180;
    if ( v172 <= v180 )
      goto LABEL_73;
    if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 345) & 0x200) != 0) )
    {
      v208 = 0LL;
      if ( (byte_1C0206DA2 & 4) != 0 )
      {
        v163 = *((_DWORD *)v5 + 37);
        v208 = (unsigned __int64)v5;
        McTemplateK0pqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_PACING_SEND,
          (unsigned int)&v208,
          (_DWORD)v5,
          v27,
          v163,
          v21,
          v25,
          v180);
      }
    }
    TcpStartTimerTcbAndTraceInternal((_DWORD)v5, 5, v181, v168, v170, 5);
    v35 = v175;
    v169 = v175;
LABEL_76:
    if ( !v34 )
    {
      LODWORD(v4) = 0;
      v178 = 0LL;
LABEL_78:
      v36 = v168;
LABEL_79:
      v37 = v170;
LABEL_80:
      v38 = 2;
      goto LABEL_260;
    }
    if ( v34 >= *((_DWORD *)v5 + 41)
      || !v5[45]
      || (v39 = v34, v34 >= v5[46])
      || (v40 = *((_DWORD *)v5 + 38), v34 >= v40 >> 1)
      || (*((_DWORD *)v5 + 29) & 0x80000) != 0 )
    {
      if ( *((int *)v5 + 27) < 4 && (*((_BYTE *)v5 + 122) & 0x1F) != 0xD )
        goto LABEL_131;
      v55 = *((_DWORD *)v5 + 173) & 0xFFFFFF7F;
      v31 = (v5[15] & 0x10) == 0;
      *((_DWORD *)v5 + 173) = v55;
      if ( (v31 || !*(_BYTE *)(v5[99] + 34)) && (v55 & 0x500) == 0 )
      {
        *((_DWORD *)v5 + 264) = 0;
        if ( dword_1C01FED64 != 1 )
          goto LABEL_131;
        if ( TcpipTraceFiltersExist && (*((_WORD *)v5 + 345) & 0x200) == 0 || (v210 = 0LL, byte_1C0206DA1 >= 0) )
        {
LABEL_127:
          if ( !TcpipTraceFiltersExist || (*((_WORD *)v5 + 345) & 0x200) != 0 )
          {
            v211 = 0LL;
            if ( (byte_1C0206DA2 & 4) != 0 )
            {
              v165 = *((_DWORD *)v5 + 32);
              v211 = (unsigned __int64)v5;
              McTemplateK0pzqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_SEND_TRANSMITTED,
                (unsigned int)&v211,
                (_DWORD)v5,
                (__int64)&unk_1C01C9F28,
                v34,
                v165);
            }
          }
LABEL_131:
          v56 = P;
          v37 = v170;
          v57 = v35;
          v36 = v168;
          v58 = TcpBeginTcbSend(
                  (_DWORD)v5,
                  0,
                  v34 - v57,
                  (unsigned __int8)v176,
                  (__int64)&v174,
                  (__int64)v171 + 1,
                  v170,
                  v168,
                  (__int64)P);
          v59 = *((_BYTE *)v5 + 122) & 0x1F;
          v178 = (_QWORD *)v58;
          if ( v59 == 2 )
          {
            ExFreePoolWithTag(v56, 0x43466354u);
            TcpTcbChangeFastopenState(v5, 3LL);
          }
          if ( *((_DWORD *)v5 + 263) )
          {
            LODWORD(v4) = 0;
            goto LABEL_80;
          }
          v60 = *((_DWORD *)v5 + 27);
          v61 = *((_DWORD *)v5 + 32) - *((_DWORD *)v5 + 31);
          if ( (v5[15] & 0x2000) != 0 )
          {
            v62 = *((_DWORD *)v5 + 154);
          }
          else if ( v60 >= 4 )
          {
            v62 = *((unsigned __int16 *)v5 + 333);
            if ( v62 <= (unsigned int)(*((_DWORD *)v5 + 151) + (*((_DWORD *)v5 + 150) >> 3)) >> 10 )
              v62 = (unsigned int)(*((_DWORD *)v5 + 151) + (*((_DWORD *)v5 + 150) >> 3)) >> 10;
          }
          else
          {
            v62 = *((unsigned __int16 *)v5 + 334);
          }
          v63 = *((_BYTE *)v5 + 640);
          v64 = v62 << v63;
          if ( v60 >= 4 )
          {
            v65 = *((unsigned __int16 *)v5 + 336) + 1;
            if ( v64 < v65 )
              v64 += v65;
          }
          v66 = *((_DWORD *)v5 + 165);
          if ( v66 - 1 > 0xFFFFFFFD || (v67 = *((_DWORD *)v5 + 159), v66 >= v67 + v64) )
          {
            if ( v60 < 4 && *((_WORD *)v5 + 334) == 1000 && *((_BYTE *)v5 + 677) == 4 )
            {
              v68 = *((_DWORD *)v5 + 159);
              if ( v68 + v64 > 0x5208 )
                v64 = 21000 - v68;
            }
          }
          else
          {
            v64 = v66 - v67;
          }
          if ( v64 > 0xEA60 )
            v64 = 60000;
          if ( *((char *)v5 + 685) >= 0 )
            goto LABEL_176;
          v69 = *((_WORD *)v5 + 61);
          if ( (v69 & 0x40) != 0
            || *((_DWORD *)v5 + 32) != *((_DWORD *)v5 + 33)
            || (*((_DWORD *)v5 + 29) & 0x2000000) != 0
            || v63
            || *((int *)v5 + 27) < 4 )
          {
            goto LABEL_176;
          }
          v70 = *((_DWORD *)v5 + 37);
          if ( v70 >= *((_DWORD *)v5 + 48) )
            v70 = *((_DWORD *)v5 + 48);
          if ( v70 > v61 && ((v71 = v5[42]) == 0 || v71 > v61) )
          {
LABEL_176:
            *((_WORD *)v5 + 61) &= ~0x20u;
          }
          else
          {
            v72 = *((_DWORD *)v5 + 41);
            v73 = *((_DWORD *)v5 + 150) >> 13;
            if ( v61 > v72 )
              v74 = 2 * v73 + 2;
            else
              v74 = (*((_DWORD *)v5 + 150) >> 14) + (*((_DWORD *)v5 + 150) >> 13) + 200;
            if ( v64 >= v74 )
            {
              if ( v61 > v72 )
                v64 = 2 * v73 + 2;
              else
                v64 = (*((_DWORD *)v5 + 150) >> 14) + (*((_DWORD *)v5 + 150) >> 13) + 200;
            }
            *((_WORD *)v5 + 61) = v69 | 0x20;
            if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 345) & 0x200) != 0) )
            {
              v212 = 0LL;
              if ( (byte_1C0206DA2 & 4) != 0 )
              {
                v212 = (unsigned __int64)v5;
                McTemplateK0pq_EtwWriteTransfer(
                  &MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_TAIL_LOSS_PROBE_EVENT,
                  &v212,
                  v5,
                  1);
              }
            }
          }
          *((_DWORD *)v5 + 159) += v64;
          v75 = v5[7];
          v76 = *((_DWORD *)v5 + 29);
          memset(&v188, 0, sizeof(v188));
          if ( (v76 & 8) == 0 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
          v77 = v168 + v64;
          if ( v168 + v64 == *((_DWORD *)v5 + 263) )
            goto LABEL_245;
          if ( !v77 )
            v77 = 1;
          *((_DWORD *)v5 + 263) = v77;
          v78 = *((_DWORD *)v5 + 262);
          if ( v78 )
          {
            if ( v77 - v78 >= 0 )
              goto LABEL_245;
          }
          v79 = PartitionCount;
          v80 = (char *)PartitionTable + 192 * (v75 % (unsigned __int16)PartitionCount);
          v81 = *(PKSPIN_LOCK *)v80;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v80, &v188);
          while ( *((_DWORD *)v81 + 2) )
            ;
          if ( v79 != PartitionCount )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v188);
              v82 = PartitionCount;
              v80 = (char *)PartitionTable + 192 * (v75 % (unsigned __int16)PartitionCount);
              v83 = *(PKSPIN_LOCK *)v80;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v80, &v188);
              while ( *((_DWORD *)v83 + 2) )
                ;
            }
            while ( v82 != PartitionCount );
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v80 + 8)) )
            RtlResumeTimerWheel(*((_QWORD *)v80 + 8), v168);
          if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v80 + 8), v5 + 129)
            || (v84 = *((int *)v5 + 262), !(_DWORD)v84)
            || (v85 = *((_DWORD *)v80 + 40)) != 0 && (int)v84 - v85 >= 0 )
          {
LABEL_244:
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v188);
LABEL_245:
            v38 = 2;
            if ( byte_1C0206DA1 >= 0 )
            {
              v37 = v170;
              LODWORD(v4) = 0;
            }
            else
            {
              v37 = v170;
              v115 = 51LL * v170;
              v116 = TimerTable[v115 + 4];
              v117 = v116 - 1;
              if ( !v116 )
                v117 = 2;
              if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 345) & 0x200) != 0) )
              {
                LODWORD(v4) = 0;
                v214[1] = 0LL;
                v214[0] = v5;
                McTemplateK0pqqqxxii_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  51 * v170 + v117,
                  (unsigned int)v214,
                  (_DWORD)v5,
                  0,
                  v64,
                  v170,
                  TimerTable[v115 + 3],
                  TimerTable[v115 + 2],
                  TimerTable[51 * v170 + 5 + v117],
                  TimerTable[51 * v170 + 8 + v117]);
              }
              else
              {
                LODWORD(v4) = 0;
              }
            }
            goto LABEL_260;
          }
          *((_DWORD *)v80 + 40) = v84;
          v86 = (v80 - (_BYTE *)PartitionTable) / 192;
          v87 = &TimerTable[51 * ((unsigned int)v86 % KeQueryActiveProcessorCountEx(0xFFFFu))];
          KeAcquireSpinLockAtDpcLevel(v87);
          if ( (v87[1] & 8) == 0 )
          {
LABEL_243:
            KeReleaseSpinLockFromDpcLevel(v87);
            goto LABEL_244;
          }
          v88 = *((_DWORD *)v87 + 86);
          v89 = 0;
          if ( !v88 || (int)v84 - v88 < 0 )
          {
            *((_DWORD *)v87 + 86) = v84;
            v89 = 1;
          }
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v92 = &TimerTable[51 * LockArray_high];
            v93 = MEMORY[0xFFFFF78000000008];
            if ( MEMORY[0xFFFFF78000000008] != v92[3] )
            {
              PerformanceFrequency.QuadPart = 0LL;
              v94 = KeQueryPerformanceCounter(&PerformanceFrequency);
              v95 = PerformanceFrequency;
              v96 = *((unsigned __int16 *)v92 + 16);
              v97 = v94;
              v98 = ((1000000 * HIDWORD(v94.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                  + (((1000000 * HIDWORD(v94.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                   + 1000000LL * v94.LowPart)
                  / PerformanceFrequency.QuadPart;
              v99 = v96 - 1;
              if ( !(_WORD)v96 )
                v99 = 2;
              if ( (__int64)(v92[v99 + 5] - v97.QuadPart) > 0 )
                v97.QuadPart = v92[v99 + 5];
              v92[v96 + 5] = v97.QuadPart;
              if ( (__int64)(v92[v99 + 11] - v98) <= 0 )
              {
                v92[v96 + 11] = v98;
              }
              else
              {
                v92[v96 + 11] = v92[v99 + 11];
                v98 = v92[v99 + 11];
              }
              v92[v96 + 8] = v95.QuadPart;
              v92[v96 + 14] = v93;
              v100 = *((_WORD *)v92 + 16) + 1;
              v92[2] = v98;
              v92[3] = v93;
              *((_WORD *)v92 + 16) = v100 % 3u;
            }
            v91 = v92[2];
          }
          else
          {
            v91 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v101 = v91 / 0x3E8;
          if ( !v89 )
          {
            if ( 10000 * (v84 - (unsigned int)v101) >= (__int64)(v87[19] - v87[20] - KeQueryUnbiasedInterruptTime()) )
              goto LABEL_242;
            ++*((_DWORD *)v87 + 42);
          }
          v102 = *((_WORD *)v87 + 4);
          if ( (v102 & 2) == 0 )
          {
            if ( (v102 & 4) != 0 )
            {
              v112 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_242;
              }
              v113 = (char *)v87
                   - (char *)TimerTable
                   + ((unsigned __int128)(((char *)v87 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v114 = 11LL;
            }
            else
            {
              *((_WORD *)v87 + 4) = v102 | 4;
              v103 = v101 + 10;
              *((_DWORD *)v87 + 86) = v101 + 10;
              if ( (_DWORD)v101 == -10 )
              {
                *((_DWORD *)v87 + 86) = 1;
                v103 = 1;
              }
              v104 = *((_WORD *)v87 + 4);
              LOBYTE(v105.LowPart) = 0;
              v106 = v87[18];
              if ( v103 )
              {
                if ( (v104 & 1) != 0 )
                  *((_WORD *)v87 + 4) = v104 & 0xFFFE;
                v107 = v103 - v101;
                if ( v107 <= 0 )
                  v108 = 1LL;
                else
                  v108 = 10000LL * v107;
                v109 = v108 + MEMORY[0xFFFFF78000000008];
                v105.QuadPart = -v108;
                v87[20] = v105.QuadPart;
                v87[18] = v109;
                UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                v31 = (v87[1] & 8) == 0;
                v87[19] = UnbiasedInterruptTime;
                v111 = 1;
                if ( v31 )
                  v111 = 100;
                KeSetTimerEx((PKTIMER)(v87 + 31), v105, v111, (PKDPC)(v87 + 23));
              }
              else if ( (v104 & 1) == 0 )
              {
                *((_WORD *)v87 + 4) = v104 | 1;
                KeCancelTimer((PKTIMER)(v87 + 31));
              }
              if ( dword_1C01FED64 == 1 && (byte_1C0206DA6 & 8) != 0 )
                McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  ((char *)v87 - (char *)TimerTable) / 408,
                  (*((unsigned __int16 *)v87 + 4) >> 3) & 1,
                  1,
                  HIDWORD(KeGetPcr()[1].LockArray),
                  ((char *)v87 - (char *)TimerTable) / 408,
                  v101,
                  *((_DWORD *)v87 + 86),
                  v106,
                  v87[18],
                  v105.QuadPart,
                  (v87[1] & 8) != 0);
              v112 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_242;
              }
              v113 = (char *)v87
                   - (char *)TimerTable
                   + ((unsigned __int128)(((char *)v87 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v114 = 10LL;
            }
            WPP_SF_Dd(
              *((_QWORD *)v112 + 3),
              v114,
              &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
              (v113 >> 8) + ((unsigned __int64)v113 >> 63),
              v101);
          }
LABEL_242:
          v36 = v168;
          goto LABEL_243;
        }
        LODWORD(v162) = 0;
        v210 = (unsigned __int64)v5;
        McTemplateK0pqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_STOP_TIMER,
          (unsigned int)&v210,
          (_DWORD)v5,
          7,
          v162);
      }
      if ( dword_1C01FED64 != 1 )
        goto LABEL_131;
      goto LABEL_127;
    }
    LODWORD(v4) = 0;
    v41 = *((_DWORD *)v5 + 27) < 4;
    v178 = 0LL;
    if ( v41 && (*((_BYTE *)v5 + 122) & 0x1F) != 0xD )
      goto LABEL_78;
    *((_DWORD *)v5 + 173) |= 0x80u;
    if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 345) & 0x200) != 0) )
    {
      v209 = 0LL;
      if ( (byte_1C0206DA2 & 0x20) != 0 )
      {
        v42 = v40;
        v43 = v5[2];
        v166 = *((_DWORD *)v5 + 48);
        v164 = *((_DWORD *)v5 + 84);
        v209 = (unsigned __int64)v5;
        McTemplateK0pqpqqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
          (unsigned int)&v209,
          (_DWORD)v5,
          *(_DWORD *)(v43 + 176),
          v39,
          v164,
          v166,
          v42);
      }
    }
    v44 = *((_DWORD *)v5 + 264);
    v36 = v168;
    if ( v44 )
    {
      v45 = 0;
      if ( (int)(v44 - v168) >= 0 )
        v45 = v44 - v168;
      if ( v45 <= *(_DWORD *)(v5[2] + 176) )
        goto LABEL_79;
    }
    v46 = v5[2];
    v47 = v5[7];
    memset(&LockHandle, 0, sizeof(LockHandle));
    v48 = *(_DWORD *)(v46 + 176);
    if ( (*((_DWORD *)v5 + 29) & 8) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v44 = *((_DWORD *)v5 + 264);
    }
    v49 = v168 + v48;
    if ( v168 + v48 != v44 )
    {
      if ( !v49 )
        v49 = 1;
      *((_DWORD *)v5 + 264) = v49;
      v50 = *((_DWORD *)v5 + 262);
      if ( !v50 || v49 - v50 < 0 )
      {
        v51 = TcpGetAndWriteLockPartitionAtDpcLevel(v47, &LockHandle);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v51 + 64)) )
          RtlResumeTimerWheel(*(_QWORD *)(v51 + 64), v168);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v51 + 64), v5 + 129) )
          TcpPartitionUpdateNextExpirationTick(v51, *((unsigned int *)v5 + 262));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
    if ( byte_1C0206DA1 >= 0 )
    {
      v37 = v170;
      v38 = 2;
    }
    else
    {
      v37 = v170;
      v52 = 51LL * v170;
      v53 = TimerTable[v52 + 4];
      v54 = v53 - 1;
      if ( !v53 )
        v54 = 2;
      if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 345) & 0x200) != 0) )
      {
        v213[1] = 0LL;
        v213[0] = v5;
        McTemplateK0pqqqxxii_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          51 * v170 + v54,
          (unsigned int)v213,
          (_DWORD)v5,
          7,
          v48,
          v170,
          TimerTable[v52 + 3],
          TimerTable[v52 + 2],
          TimerTable[51 * v170 + 5 + v54],
          TimerTable[51 * v170 + 8 + v54]);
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
    v118 = *((_DWORD *)v5 + 29);
    if ( (v118 & 0x80000) != 0 )
    {
      v31 = (v5[15] & 0x20) == 0;
      *((_DWORD *)v5 + 29) = v118 & 0xFFF7FFFF;
      if ( !v31 )
        ++*((_BYTE *)v5 + 640);
    }
    if ( (_BYTE)v173 )
    {
      v119 = v5[71];
      v120 = *(_DWORD *)(v119 + 32);
      if ( v120 )
      {
        v121 = *((_DWORD *)v5 + 173);
        if ( (v121 & 0x400) == 0 )
        {
          *((_DWORD *)v5 + 173) = v121 | 0x400;
          *(_DWORD *)(v119 + 36) = v36 + v120;
          if ( !*((_DWORD *)v5 + 264) || (TimerTcb = TcpQueryTimerTcb((__int64)v5, 129, v36), TimerTcb > v120) )
            TcpStartTimerTcbAndTraceInternal((_DWORD)v5, 129, v120, v36, v37, 6);
        }
      }
    }
    v123 = *((_DWORD *)v5 + 37);
    v124 = *((_DWORD *)v5 + 48);
    v125 = *((_DWORD *)v5 + 32) - v177;
    if ( (v123 & 0x80000000) != 0 )
      v123 = 0;
    v126 = v123;
    if ( (v124 & 0x80000000) != 0 )
      v124 = 0;
    if ( v123 >= v124 )
      v126 = v124;
    if ( v5[42] >= v126 )
    {
      if ( v124 >= v123 )
      {
        v38 = 1;
        v127 = 37LL;
        v128 = 38LL;
      }
      else
      {
        v127 = 39LL;
        v128 = 40LL;
      }
    }
    else
    {
      v127 = 35LL;
      v38 = 0;
      v128 = 36LL;
    }
    if ( *((_DWORD *)v5 + 97) != v38 )
    {
      v129 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v4 = &TimerTable[51 * v129];
        v131 = MEMORY[0xFFFFF78000000008];
        if ( MEMORY[0xFFFFF78000000008] != v4[3] )
        {
          v185.QuadPart = 0LL;
          v132 = KeQueryPerformanceCounter(&v185);
          v133 = v185;
          v134 = *((unsigned __int16 *)v4 + 16);
          v135 = v132;
          v136 = ((1000000 * HIDWORD(v132.QuadPart) / (unsigned __int64)v185.QuadPart) << 32)
               + (((1000000 * HIDWORD(v132.QuadPart) % (unsigned __int64)v185.QuadPart) << 32) + 1000000LL
                                                                                               * v132.LowPart)
               / v185.QuadPart;
          v137 = v134 - 1;
          if ( !(_WORD)v134 )
            v137 = 2;
          if ( (__int64)(v4[v137 + 5] - v135.QuadPart) > 0 )
            v135.QuadPart = v4[v137 + 5];
          v4[v134 + 5] = v135.QuadPart;
          if ( (__int64)(v4[v137 + 11] - v136) <= 0 )
          {
            v4[v134 + 11] = v136;
          }
          else
          {
            v4[v134 + 11] = v4[v137 + 11];
            v136 = v4[v137 + 11];
          }
          v4[v134 + 8] = v133.QuadPart;
          v4[v134 + 14] = v131;
          v138 = *((_WORD *)v4 + 16) + 1;
          v4[2] = v136;
          v4[3] = v131;
          *((_WORD *)v4 + 16) = v138 % 3u;
        }
        v130 = v4[2];
        LODWORD(v4) = 0;
      }
      else
      {
        v130 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v139 = v130 / 0x3E8;
      if ( *((_DWORD *)v5 + 97) != 3 )
        HIDWORD(v5[2 * *((int *)v5 + 97) + 35]) += v139 - *((_DWORD *)v5 + 82);
      ++LODWORD(v5[v127]);
      *((_DWORD *)v5 + 82) = v139;
      *((_DWORD *)v5 + 97) = v38;
    }
    v5[v128] += (int)(v125 + v169);
    v140 = v178;
    if ( !v178 )
      break;
    v141 = v5[97];
    v183 = v141;
    if ( v141 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5[2] + 48) + 120LL))(v141);
    *((_DWORD *)v5 + 29) |= 0x100000u;
    KeReleaseSpinLockFromDpcLevel(v5);
    v142 = v5[3];
    v143 = v174 & 2;
    v144 = v5[95];
    v145 = v5[2];
    v177 = *((_DWORD *)v5 + 83);
    v173 = *((_WORD *)v5 + 85);
    v172 = HIBYTE(v171[0]);
    v186 = v5[96];
    if ( !v142 || !v141 || (v174 & 2) != 0 && (*((_DWORD *)v5 + 173) & 0x40) == 0 || v140[21] )
      goto LABEL_314;
    v146 = EQoSPolicyEpoch;
    v31 = (*(_DWORD *)(v144 + 32) & 0x40000000) == 0;
    v176 = 0;
    if ( !v31
      || (*(_DWORD *)(v144 + 248) & 1) != 0
      || !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v144 + 400), &v176)
      || *(_DWORD *)(v144 + 376) != v176
      || v144 != -640LL && *(_DWORD *)(v144 + 660) != v146 )
    {
      v141 = v183;
      v140 = v178;
LABEL_314:
      memset(v205, 0, 0xC8uLL);
      v205[3] = v186;
      LOWORD(v205[7]) = 6;
      v205[2] = v5 + 14;
      HIDWORD(v205[7]) = v172;
      v205[5] = v141;
      HIDWORD(v205[6]) = v173;
      HIDWORD(v205[8]) = v177;
      v205[1] = v144;
      v205[4] = v142;
      do
      {
        v151 = v140;
        v205[0] = v140;
        if ( v140[20] || v140[40] )
        {
          LOWORD(v205[6]) = -1;
        }
        else
        {
          LOWORD(v205[6]) = 16;
          LOWORD(v205[8]) = v143;
        }
        v140 = (_QWORD *)*v140;
        *v151 = 0LL;
        (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v145 + 48) + 16LL))(*(_QWORD *)(v145 + 40), v205);
      }
      while ( v140 );
      v5 = v187;
      v148 = v183;
      goto LABEL_321;
    }
    v148 = v183;
    v149 = *(_QWORD *)(v145 + 40);
    LOBYTE(v147) = 1;
    v195 = 0;
    v190[3] = v186;
    v190[2] = v5 + 14;
    v192 = v173;
    v194 = v172;
    v196 = v177;
    v150 = *(_QWORD *)(v145 + 48);
    v190[0] = v178;
    v191 = 16;
    v193 = 6;
    v197 = 0LL;
    v190[1] = v144;
    v198 = 0LL;
    v190[4] = v142;
    v199 = 0LL;
    v190[5] = v183;
    v200 = 0LL;
    v201 = 0LL;
    v202 = 0LL;
    v203 = 0LL;
    v204 = 0LL;
    (*(void (__fastcall **)(__int64, __int64, _QWORD *))(v150 + 24))(v149, v147, v190);
LABEL_321:
    if ( v148 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5[2] + 48) + 128LL))(v148);
    KeAcquireSpinLockAtDpcLevel(v5);
    v152 = *((_DWORD *)v5 + 29) & 0xFFEFFFFF;
    v31 = (v5[15] & 2) == 0;
    *((_DWORD *)v5 + 29) = v152;
    if ( !v31 || (v152 & 0x4000) == 0 )
      goto LABEL_329;
    if ( (*((_BYTE *)v5 + 690) & 2) != 0 )
    {
      TcpLoopbackTcbSend(v5);
      return;
    }
    if ( KeShouldYieldProcessor() )
    {
LABEL_329:
      v153 = a2;
      v154 = v5;
LABEL_330:
      KeReleaseSpinLock(v154, v153);
      return;
    }
    LODWORD(v4) = 0;
  }
  v155 = *((_DWORD *)v5 + 29);
  if ( (v155 & 0x2000) != 0 )
    goto LABEL_342;
  v156 = *((_DWORD *)v5 + 29);
  if ( (v155 & 0x800) == 0 || (v155 & 0x6000) != 0 )
    goto LABEL_343;
  v157 = v5[68];
  v158 = *((_DWORD *)v5 + 106);
  if ( v157 )
    v4 = *(KSPIN_LOCK **)(v157 + 24);
  v159 = *((_DWORD *)v5 + 106);
  v160 = *((_DWORD *)v5 + 162) - *((_DWORD *)v5 + 116) - (_DWORD)v4;
  v161 = *((_DWORD *)v5 + 162) >> 1;
  if ( v161 >= *((_DWORD *)v5 + 41) )
    v161 = *((_DWORD *)v5 + 41);
  if ( v160 - v158 >= (int)v161 )
  {
    *((_DWORD *)v5 + 106) = v160;
    v159 = v160;
  }
  v156 = v155 & 0xF7FF;
  *((_DWORD *)v5 + 29) = v155 & 0xFFFFF7FF;
  if ( v158 == v159 )
  {
LABEL_343:
    v154 = v5;
    if ( (v156 & 0x8000) == 0 )
    {
      v153 = a2;
      goto LABEL_330;
    }
    TcpTcbKeepAliveSend(v5);
    KeLowerIrql(a2);
  }
  else
  {
    *((_DWORD *)v5 + 29) = v155 & 0xFFFFD7FF | 0x2000;
LABEL_342:
    TcpTcbHeaderSend(v5);
  }
}
