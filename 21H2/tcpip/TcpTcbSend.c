/*
 * XREFs of TcpTcbSend @ 0x1C005B1A0
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0007E30 (TcpPeriodicTimeoutHandler.c)
 *     TcpReceive @ 0x1C000CAC0 (TcpReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CDE0 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005856C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C00597F8 (TcpDisconnectTcb.c)
 *     TcpDeliverInput @ 0x1C005A1B0 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSend @ 0x1C005A8B0 (TcpEnqueueTcbSend.c)
 *     TcpOutputTcbDelay @ 0x1C011781C (TcpOutputTcbDelay.c)
 * Callees:
 *     TcpQueryTimerTcb @ 0x1C0001EB0 (TcpQueryTimerTcb.c)
 *     TcpBeginProbeTcbSend @ 0x1C0001ED8 (TcpBeginProbeTcbSend.c)
 *     TcpTcbKeepAliveSend @ 0x1C0004054 (TcpTcbKeepAliveSend.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000467C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTcbHeaderSend @ 0x1C000A510 (TcpTcbHeaderSend.c)
 *     SeqEq @ 0x1C001408C (SeqEq.c)
 *     TcpTcbDelay @ 0x1C001FF10 (TcpTcbDelay.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0020180 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0057B40 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpBeginTcbSend @ 0x1C005CBA0 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C005F340 (TcpUpdatePathInfoTcb.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0088EF0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C008938C (TcpStopTimerTcbAndTraceInternal.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C00AA174 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WPP_SF_Dd @ 0x1C00F1600 (WPP_SF_Dd.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00FDCD8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqpqqp_EtwWriteTransfer @ 0x1C00FDE88 (McTemplateK0pqpqqp_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FDF38 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqq_EtwWriteTransfer @ 0x1C00FE1D0 (McTemplateK0pqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C00FE79C (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00FE954 (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     TcpComputePace @ 0x1C00FEC78 (TcpComputePace.c)
 *     TcpHeaderSizeForSynSend @ 0x1C00FF294 (TcpHeaderSizeForSynSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00FF3E4 (TcpLoopbackTcbSend.c)
 *     TcpTcbChangeFastopenState @ 0x1C0100494 (TcpTcbChangeFastopenState.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C010C48C (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 */

void __fastcall TcpTcbSend(KSPIN_LOCK *SpinLock, KIRQL a2, unsigned int a3, unsigned int a4)
{
  KSPIN_LOCK *v4; // rdi
  PKSPIN_LOCK v5; // rsi
  int v6; // ecx
  unsigned int v8; // r14d
  __int64 v9; // rdx
  int v10; // r8d
  int v11; // r9d
  char v12; // al
  char v13; // cl
  _DWORD *v14; // r8
  unsigned __int8 v15; // r12
  int v16; // ecx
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
  KSPIN_LOCK v46; // rbx
  int v47; // r14d
  int v48; // eax
  int v49; // ecx
  __int64 v50; // rbx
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
  unsigned int v147; // ecx
  KIRQL v148; // dl
  KSPIN_LOCK *v149; // rcx
  int v150; // r8d
  __int16 v151; // ax
  KSPIN_LOCK v152; // rax
  int v153; // r9d
  int v154; // r10d
  int v155; // edx
  unsigned int v156; // ecx
  __int64 v157; // [rsp+30h] [rbp-D8h]
  char v158; // [rsp+30h] [rbp-D8h]
  int v159; // [rsp+38h] [rbp-D0h]
  int v160; // [rsp+38h] [rbp-D0h]
  int v161; // [rsp+40h] [rbp-C8h]
  unsigned __int8 v164; // [rsp+70h] [rbp-98h]
  _WORD v166[2]; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v167; // [rsp+7Ch] [rbp-8Ch]
  unsigned __int16 v168; // [rsp+80h] [rbp-88h]
  __int16 v169; // [rsp+84h] [rbp-84h] BYREF
  unsigned __int8 v170; // [rsp+88h] [rbp-80h]
  int v171; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v172; // [rsp+90h] [rbp-78h]
  _QWORD *v173; // [rsp+98h] [rbp-70h]
  int v174; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v175; // [rsp+A4h] [rbp-64h] BYREF
  int v176; // [rsp+A8h] [rbp-60h] BYREF
  PVOID P; // [rsp+B0h] [rbp-58h]
  KSPIN_LOCK v178; // [rsp+B8h] [rbp-50h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+C0h] [rbp-48h] BYREF
  LARGE_INTEGER v180; // [rsp+C8h] [rbp-40h] BYREF
  KSPIN_LOCK v181; // [rsp+D0h] [rbp-38h]
  KSPIN_LOCK *v182; // [rsp+D8h] [rbp-30h]
  struct _KLOCK_QUEUE_HANDLE v183; // [rsp+E0h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v185[6]; // [rsp+118h] [rbp+10h] BYREF
  int v186; // [rsp+148h] [rbp+40h]
  int v187; // [rsp+14Ch] [rbp+44h]
  int v188; // [rsp+150h] [rbp+48h]
  unsigned int v189; // [rsp+154h] [rbp+4Ch]
  int v190; // [rsp+158h] [rbp+50h]
  int v191; // [rsp+15Ch] [rbp+54h]
  __int128 v192; // [rsp+160h] [rbp+58h]
  __int128 v193; // [rsp+170h] [rbp+68h]
  __int128 v194; // [rsp+180h] [rbp+78h]
  __int128 v195; // [rsp+190h] [rbp+88h]
  __int128 v196; // [rsp+1A0h] [rbp+98h]
  __int128 v197; // [rsp+1B0h] [rbp+A8h]
  __int128 v198; // [rsp+1C0h] [rbp+B8h]
  __int128 v199; // [rsp+1D0h] [rbp+C8h]
  _QWORD v200[26]; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v201; // [rsp+2B8h] [rbp+1B0h] BYREF
  char v202; // [rsp+2C8h] [rbp+1C0h]
  __int128 v203; // [rsp+2D0h] [rbp+1C8h] BYREF
  __int128 v204; // [rsp+2E0h] [rbp+1D8h] BYREF
  __int128 v205; // [rsp+2F0h] [rbp+1E8h] BYREF
  __int128 v206; // [rsp+300h] [rbp+1F8h] BYREF
  __int128 v207; // [rsp+310h] [rbp+208h] BYREF
  _QWORD v208[2]; // [rsp+320h] [rbp+218h] BYREF
  _QWORD v209[2]; // [rsp+330h] [rbp+228h] BYREF

  LODWORD(v4) = 0;
  v182 = SpinLock;
  v5 = SpinLock;
  v6 = *((_DWORD *)SpinLock + 29);
  v169 = 0;
  v166[0] = 0;
  v202 = 0;
  P = 0LL;
  v201 = 0LL;
  if ( (v6 & 0x100000) != 0 || (*((_WORD *)v5 + 345) & 0x1000) != 0 )
  {
    *((_DWORD *)v5 + 29) = v6 | 0x4000;
    TcpTcbDelay((__int64)v5, a3);
    KeReleaseSpinLock(v5, a2);
    return;
  }
  while ( 1 )
  {
    v8 = 1;
    v9 = *((int *)v5 + 27);
    *((_DWORD *)v5 + 29) &= ~0x4000u;
    v10 = (unsigned __int8)TcpThFlags[v9];
    v171 = v10;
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
      v171 = v10;
    }
    v11 = *((_DWORD *)v5 + 32);
    v12 = (unsigned __int8)v10 >> 1;
    v13 = v10;
    v14 = (_DWORD *)v5[3];
    v170 = v12 & 1;
    LOBYTE(v168) = v13 & 1;
    v172 = v11;
    v15 = (v12 & 1) + (v13 & 1);
    v164 = v15;
    if ( v14[7] != *((_DWORD *)v5 + 43)
      || v14[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v14 + 8LL) + 20LL)
      || (v16 = v11, (*((_BYTE *)v5 + 686) & 1) != 0) && (*((_BYTE *)v5 + 122) & 0x1F) == 0 )
    {
      TcpUpdatePathInfoTcb(v5, &v201, v166);
      v16 = *((_DWORD *)v5 + 32);
      LODWORD(v9) = *((_DWORD *)v5 + 27);
    }
    if ( (_DWORD)v9 == 2 )
    {
      v17 = *((_BYTE *)v5 + 686);
      v18 = 0LL;
      v174 = 0;
      if ( (v17 & 1) == 0 )
        goto LABEL_27;
      if ( (v17 & 2) == 0 )
      {
LABEL_22:
        P = &v201;
        if ( LOBYTE(v166[0]) )
        {
          v22 = v5[42];
          v18 = *((_DWORD *)v5 + 41)
              - (unsigned int)(unsigned __int8)TcpHeaderSizeForSynSend(
                                                 *((_BYTE *)v5 + 683) & 1,
                                                 (*((_BYTE *)v5 + 681) & 8) != 0,
                                                 *((_BYTE *)v5 + 681) & 1,
                                                 0,
                                                 (__int64)&v201)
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
      if ( v19(v5[3], 0LL, &v174) )
        goto LABEL_22;
      if ( v174 == 1 )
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
      if ( (_DWORD)v9 == 3 && SeqEq(v16, *((_DWORD *)v5 + 31)) )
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
      v169 = 0;
      if ( v26 >= v27 )
        v28 = v27;
      if ( v25 > v28 || (v8 = v28 - v25) == 0 )
      {
        v173 = 0LL;
        if ( !v26 && (v5[15] & 0x20) == 0 )
          TcpBeginProbeTcbSend((__int64)v5);
        goto LABEL_78;
      }
    }
    else
    {
      v27 = *((_DWORD *)v5 + 48);
      v169 = 0;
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
    v167 = v30;
    if ( !v31 )
    {
      TcpStopTimerTcbAndTraceInternal(v5, 5LL, 5LL);
      v30 = v167;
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
      v33 = v167;
LABEL_73:
      v34 = v33;
      if ( v29 <= v8 )
      {
        v35 = v164;
      }
      else
      {
        v35 = v170;
        v164 = v170;
      }
      goto LABEL_76;
    }
LABEL_60:
    if ( v30 < 4 * *((_DWORD *)v5 + 41) )
      goto LABEL_72;
    v176 = 0;
    v175 = 0;
    v31 = (unsigned __int8)TcpComputePace(v5, &v176, &v175) == 0;
    v33 = v167;
    if ( v31 )
      goto LABEL_73;
    v34 = v175;
    if ( v167 <= v175 )
      goto LABEL_73;
    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 345) & 0x200) != 0) )
    {
      v203 = 0LL;
      if ( (byte_1C0207DE2 & 4) != 0 )
      {
        v158 = *((_DWORD *)v5 + 37);
        v203 = (unsigned __int64)v5;
        McTemplateK0pqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_PACING_SEND,
          (unsigned int)&v203,
          (_DWORD)v5,
          v27,
          v158,
          v21,
          v25,
          v175);
      }
    }
    TcpStartTimerTcbAndTraceInternal((__int64)v5, 5, v176, a4, a3, 5);
    v35 = v170;
    v164 = v170;
LABEL_76:
    if ( !v34 )
    {
      LODWORD(v4) = 0;
      v173 = 0LL;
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
        if ( dword_1C01FFDA4 != 1 )
          goto LABEL_131;
        if ( TcpipTraceFiltersExist && (*((_WORD *)v5 + 345) & 0x200) == 0 || (v205 = 0LL, byte_1C0207DE1 >= 0) )
        {
LABEL_127:
          if ( !TcpipTraceFiltersExist || (*((_WORD *)v5 + 345) & 0x200) != 0 )
          {
            v206 = 0LL;
            if ( (byte_1C0207DE2 & 4) != 0 )
            {
              v160 = *((_DWORD *)v5 + 32);
              v206 = (unsigned __int64)v5;
              McTemplateK0pzqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_SEND_TRANSMITTED,
                (unsigned int)&v206,
                (_DWORD)v5,
                (__int64)&unk_1C01CAFD0,
                v34,
                v160);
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
                  (unsigned __int8)v171,
                  (__int64)&v169,
                  (__int64)v166 + 1,
                  a3,
                  a4,
                  (__int64)P);
          v58 = *((_BYTE *)v5 + 122) & 0x1F;
          v173 = (_QWORD *)v57;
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
            if ( dword_1C01FFDA4 == 1 )
            {
              if ( !TcpipTraceFiltersExist || (v65 = 512LL, (*((_WORD *)v5 + 345) & 0x200) != 0) )
              {
                v207 = 0LL;
                if ( (byte_1C0207DE2 & 4) != 0 )
                {
                  v207 = (unsigned __int64)v5;
                  McTemplateK0pq_EtwWriteTransfer(
                    &MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCP_TAIL_LOSS_PROBE_EVENT,
                    &v207,
                    v5,
                    1);
                }
              }
            }
          }
          *((_DWORD *)v5 + 159) += v63;
          v70 = v5[7];
          v71 = *((_DWORD *)v5 + 29);
          memset(&v183, 0, sizeof(v183));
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
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v75, &v183);
          while ( *((_DWORD *)v76 + 2) )
            ;
          if ( v74 != PartitionCount )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v183);
              v77 = PartitionCount;
              v75 = (char *)PartitionTable + 192 * (v70 % (unsigned __int16)PartitionCount);
              v78 = *(PKSPIN_LOCK *)v75;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v75, &v183);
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
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v183);
LABEL_245:
            v38 = 2;
            if ( byte_1C0207DE1 >= 0 )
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
              if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 345) & 0x200) != 0) )
              {
                LODWORD(v4) = 0;
                v209[1] = 0LL;
                v209[0] = v5;
                McTemplateK0pqqqxxii_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  51 * a3 + v112,
                  (unsigned int)v209,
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
              if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE6 & 8) != 0 )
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
        LODWORD(v157) = 0;
        v205 = (unsigned __int64)v5;
        McTemplateK0pqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_STOP_TIMER,
          (unsigned int)&v205,
          (_DWORD)v5,
          7,
          v157);
      }
      if ( dword_1C01FFDA4 != 1 )
        goto LABEL_131;
      goto LABEL_127;
    }
    LODWORD(v4) = 0;
    v41 = *((_DWORD *)v5 + 27) < 4;
    v173 = 0LL;
    if ( v41 && (*((_BYTE *)v5 + 122) & 0x1F) != 0xD )
      goto LABEL_78;
    *((_DWORD *)v5 + 173) |= 0x80u;
    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 345) & 0x200) != 0) )
    {
      v204 = 0LL;
      if ( (byte_1C0207DE2 & 0x20) != 0 )
      {
        v42 = v40;
        v43 = v5[2];
        v161 = *((_DWORD *)v5 + 48);
        v159 = *((_DWORD *)v5 + 84);
        v204 = (unsigned __int64)v5;
        McTemplateK0pqpqqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
          (unsigned int)&v204,
          (_DWORD)v5,
          *(_DWORD *)(v43 + 176),
          v39,
          v159,
          v161,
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
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v50 + 64)) )
          RtlResumeTimerWheel(*(_QWORD *)(v50 + 64), a4);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v50 + 64), v5 + 129) )
          TcpPartitionUpdateNextExpirationTick(v50, *((_DWORD *)v5 + 262));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
    if ( byte_1C0207DE1 >= 0 )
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
      if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 345) & 0x200) != 0) )
      {
        v208[1] = 0LL;
        v208[0] = v5;
        McTemplateK0pqqqxxii_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          51 * a3 + v53,
          (unsigned int)v208,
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
    if ( (_BYTE)v168 )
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
    v120 = *((_DWORD *)v5 + 32) - v172;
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
          v180.QuadPart = 0LL;
          v127 = KeQueryPerformanceCounter(&v180);
          v128 = v180;
          v129 = *((unsigned __int16 *)v4 + 16);
          v130 = v127;
          v131 = ((1000000 * HIDWORD(v127.QuadPart) / (unsigned __int64)v180.QuadPart) << 32)
               + (((1000000 * HIDWORD(v127.QuadPart) % (unsigned __int64)v180.QuadPart) << 32) + 1000000LL
                                                                                               * v127.LowPart)
               / v180.QuadPart;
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
    v5[v123] += v120 + v164;
    v135 = v173;
    if ( !v173 )
      break;
    v136 = v5[97];
    v178 = v136;
    if ( v136 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5[2] + 48) + 120LL))(v136);
    *((_DWORD *)v5 + 29) |= 0x100000u;
    KeReleaseSpinLockFromDpcLevel(v5);
    v137 = v5[3];
    v138 = v169 & 2;
    v139 = v5[95];
    v140 = v5[2];
    v172 = *((_DWORD *)v5 + 83);
    v168 = *((_WORD *)v5 + 85);
    v167 = HIBYTE(v166[0]);
    v181 = v5[96];
    if ( !v137 || !v136 || (v169 & 2) != 0 && (*((_DWORD *)v5 + 173) & 0x40) == 0 || v135[21] )
      goto LABEL_314;
    v141 = EQoSPolicyEpoch;
    v31 = (*(_DWORD *)(v139 + 32) & 0x40000000) == 0;
    v171 = 0;
    if ( !v31
      || (*(_DWORD *)(v139 + 248) & 1) != 0
      || !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v139 + 400), &v171)
      || *(_DWORD *)(v139 + 376) != v171
      || v139 != -640LL && *(_DWORD *)(v139 + 660) != v141 )
    {
      v136 = v178;
      v135 = v173;
LABEL_314:
      memset(v200, 0, 0xC8uLL);
      v200[3] = v181;
      LOWORD(v200[7]) = 6;
      v200[2] = v5 + 14;
      HIDWORD(v200[7]) = v167;
      v200[5] = v136;
      HIDWORD(v200[6]) = v168;
      HIDWORD(v200[8]) = v172;
      v200[1] = v139;
      v200[4] = v137;
      do
      {
        v146 = v135;
        v200[0] = v135;
        if ( v135[20] || v135[40] )
        {
          LOWORD(v200[6]) = -1;
        }
        else
        {
          LOWORD(v200[6]) = 16;
          LOWORD(v200[8]) = v138;
        }
        v135 = (_QWORD *)*v135;
        *v146 = 0LL;
        (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v140 + 48) + 16LL))(*(_QWORD *)(v140 + 40), v200);
      }
      while ( v135 );
      v5 = v182;
      v143 = v178;
      goto LABEL_321;
    }
    v143 = v178;
    v144 = *(_QWORD *)(v140 + 40);
    LOBYTE(v142) = 1;
    v190 = 0;
    v185[3] = v181;
    v185[2] = v5 + 14;
    v187 = v168;
    v189 = v167;
    v191 = v172;
    v145 = *(_QWORD *)(v140 + 48);
    v185[0] = v173;
    v186 = 16;
    v188 = 6;
    v192 = 0LL;
    v185[1] = v139;
    v193 = 0LL;
    v185[4] = v137;
    v194 = 0LL;
    v185[5] = v178;
    v195 = 0LL;
    v196 = 0LL;
    v197 = 0LL;
    v198 = 0LL;
    v199 = 0LL;
    (*(void (__fastcall **)(__int64, __int64, _QWORD *))(v145 + 24))(v144, v142, v185);
LABEL_321:
    if ( v143 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5[2] + 48) + 128LL))(v143);
    KeAcquireSpinLockAtDpcLevel(v5);
    v147 = *((_DWORD *)v5 + 29) & 0xFFEFFFFF;
    v31 = (v5[15] & 2) == 0;
    *((_DWORD *)v5 + 29) = v147;
    if ( !v31 || (v147 & 0x4000) == 0 )
      goto LABEL_329;
    if ( (*((_BYTE *)v5 + 690) & 2) != 0 )
    {
      TcpLoopbackTcbSend(v5);
      return;
    }
    if ( KeShouldYieldProcessor() )
    {
LABEL_329:
      v148 = a2;
      v149 = v5;
LABEL_330:
      KeReleaseSpinLock(v149, v148);
      return;
    }
    LODWORD(v4) = 0;
  }
  v150 = *((_DWORD *)v5 + 29);
  if ( (v150 & 0x2000) != 0 )
    goto LABEL_342;
  v151 = *((_DWORD *)v5 + 29);
  if ( (v150 & 0x800) == 0 || (v150 & 0x6000) != 0 )
    goto LABEL_343;
  v152 = v5[68];
  v153 = *((_DWORD *)v5 + 106);
  if ( v152 )
    v4 = *(KSPIN_LOCK **)(v152 + 24);
  v154 = *((_DWORD *)v5 + 106);
  v155 = *((_DWORD *)v5 + 162) - *((_DWORD *)v5 + 116) - (_DWORD)v4;
  v156 = *((_DWORD *)v5 + 162) >> 1;
  if ( v156 >= *((_DWORD *)v5 + 41) )
    v156 = *((_DWORD *)v5 + 41);
  if ( v155 - v153 >= (int)v156 )
  {
    *((_DWORD *)v5 + 106) = v155;
    v154 = v155;
  }
  v151 = v150 & 0xF7FF;
  *((_DWORD *)v5 + 29) = v150 & 0xFFFFF7FF;
  if ( v153 == v154 )
  {
LABEL_343:
    v149 = v5;
    if ( (v151 & 0x8000) == 0 )
    {
      v148 = a2;
      goto LABEL_330;
    }
    TcpTcbKeepAliveSend(v5, 0LL);
    KeLowerIrql(a2);
  }
  else
  {
    *((_DWORD *)v5 + 29) = v150 & 0xFFFFD7FF | 0x2000;
LABEL_342:
    TcpTcbHeaderSend(v5, 16, a2);
  }
}
