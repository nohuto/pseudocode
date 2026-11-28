/*
 * XREFs of TcpBeginTcbSend @ 0x1C00558B0
 * Callers:
 *     TcpFastRetransmitTcbSend @ 0x1C000AF54 (TcpFastRetransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C000C214 (TcpSackRetransmitTcbSend.c)
 *     TcpTcbSend @ 0x1C0053EC0 (TcpTcbSend.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C007E584 (TcpLimitedTransmitTcbSend.c)
 *     TcpTailLossProbeTcbSend @ 0x1C0090F94 (TcpTailLossProbeTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00936D8 (TcpContinueSpuriousRtoDetection.c)
 * Callees:
 *     TcpLocateTcbSack @ 0x1C00016E4 (TcpLocateTcbSack.c)
 *     TcpQueryTimerTcb @ 0x1C0001EB0 (TcpQueryTimerTcb.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C000A6F0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpTimerReschedule @ 0x1C000A954 (TcpTimerReschedule.c)
 *     TcpComputeRtoTcbSend @ 0x1C000AA74 (TcpComputeRtoTcbSend.c)
 *     TcpComputeRtoTcb @ 0x1C000AB44 (TcpComputeRtoTcb.c)
 *     TcpLocateTcbSend @ 0x1C000AE58 (TcpLocateTcbSend.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000BE10 (TcpStartTimerTcbAndTraceInternal.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002A388 (RtlAcquireReadLockAtDpcLevel.c)
 *     WfpAleInitializeEpochContext @ 0x1C0046D90 (WfpAleInitializeEpochContext.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00508A0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpSegmentTcbSend @ 0x1C0057520 (TcpSegmentTcbSend.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C0057BA0 (OlmQuerySegmentationOffloadSupport.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C009C210 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     WPP_SF_Dd @ 0x1C00F1680 (WPP_SF_Dd.c)
 *     McTemplateK0pqpqqp_EtwWriteTransfer @ 0x1C00FDEC8 (McTemplateK0pqpqqp_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FDF78 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C00FE158 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqq_EtwWriteTransfer @ 0x1C00FE364 (McTemplateK0pqqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C00FE7C4 (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     TcpFindAndTransferActivityIDForSend @ 0x1C00FF17C (TcpFindAndTransferActivityIDForSend.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C01008EC (TcpipTransferActivityIDToNBL.c)
 *     WPP_SF_qd @ 0x1C0100928 (WPP_SF_qd.c)
 *     CTcpSend @ 0x1C0118A30 (CTcpSend.c)
 *     EQoSReferenceQoSFlow @ 0x1C0149D24 (EQoSReferenceQoSFlow.c)
 */

__int64 __fastcall TcpBeginTcbSend(
        unsigned __int64 a1,
        __int128 *a2,
        unsigned int a3,
        char a4,
        __int16 *a5,
        _BYTE *a6,
        unsigned int a7,
        unsigned int a8,
        _BYTE *a9)
{
  __int128 *v9; // r14
  __int128 v10; // rdi
  __int64 v11; // r12
  __int64 v12; // rax
  char v13; // r10
  char v14; // r9
  char v15; // r8
  char v16; // cl
  char v17; // r10
  char v18; // r8
  char v19; // r9
  char v20; // cl
  char v21; // dl
  char v22; // cl
  char v23; // dl
  char v24; // cl
  unsigned int v25; // eax
  int v26; // r13d
  int v27; // r8d
  __int64 v28; // rax
  __int64 v29; // r9
  unsigned int v30; // eax
  int v31; // edx
  unsigned int v32; // ecx
  __int16 v33; // ax
  int v34; // edx
  int v35; // ecx
  int v36; // r8d
  unsigned int v37; // ecx
  unsigned int v38; // eax
  __int16 v39; // cx
  unsigned int v40; // r8d
  unsigned int *v41; // rdx
  __int64 v42; // rax
  unsigned int v43; // ecx
  __int64 v44; // rdx
  unsigned int *v45; // rdx
  int v46; // ecx
  int v47; // r8d
  int v48; // edx
  int v49; // r14d
  unsigned __int16 v50; // bx
  char v52; // al
  __int64 v53; // rcx
  int v54; // eax
  __int64 *v55; // rbx
  __int16 v56; // ax
  __int64 v57; // rbx
  int v58; // ecx
  int v59; // eax
  __int16 v60; // si
  KSPIN_LOCK *v61; // rcx
  bool v62; // zf
  char v63; // al
  int v64; // ecx
  __int64 v65; // rax
  char v66; // r15
  unsigned int v67; // r9d
  unsigned int v68; // r10d
  unsigned int v69; // r8d
  int v70; // ebx
  unsigned int v71; // eax
  int v72; // edx
  __int64 v73; // rcx
  int v74; // r8d
  __int64 v75; // rdx
  __int64 v76; // rdx
  int v77; // r9d
  int TimerTcb; // eax
  __int64 v79; // rax
  unsigned __int64 v80; // r15
  int v81; // r13d
  int v82; // eax
  int v83; // ecx
  __int16 v84; // si
  char *v85; // r14
  PKSPIN_LOCK v86; // rbx
  __int16 v87; // si
  PKSPIN_LOCK v88; // rbx
  __int16 v89; // ax
  unsigned __int16 v90; // dx
  __int64 v91; // rax
  __int64 v92; // rdx
  __int64 v93; // r15
  __int64 v94; // rcx
  __int64 v95; // r14
  __int64 v96; // r13
  __int64 v97; // rbx
  __int64 v98; // rbx
  unsigned int v99; // ebx
  __int64 v100; // rdx
  __int64 v101; // rax
  __int64 v102; // r8
  __int64 v103; // rdx
  __int16 *v104; // r15
  __int16 v105; // ax
  __int64 v106; // rax
  __int64 v107; // rdx
  __int64 v108; // r15
  _QWORD *v109; // rcx
  __int64 v110; // rcx
  __int64 v111; // r14
  __int64 NetBufferMdlAndData; // r12
  __int64 v113; // rbx
  __int64 v114; // rbx
  __int64 v115; // rax
  __int64 v116; // rax
  __int64 v117; // r14
  __int64 v118; // rdx
  _QWORD *v119; // rbx
  _DEVICE_OBJECT *v120; // r10
  __int64 v121; // rax
  __int64 v122; // rcx
  __int64 *TcbSack; // rax
  int v124; // edx
  volatile signed __int32 *v126; // rbx
  __int128 v127; // xmm1
  int v128; // edx
  int v129; // r8d
  PDEVICE_OBJECT v130; // rcx
  __int64 v131; // rdx
  int v132; // ecx
  __int16 v133; // ax
  __int64 v134; // r8
  int v135; // r9d
  int v136; // eax
  __int64 v137; // rax
  unsigned __int64 v138; // r15
  int v139; // r13d
  int v140; // eax
  int v141; // ecx
  __int16 v142; // r14
  char *v143; // rbx
  PKSPIN_LOCK v144; // rsi
  __int16 v145; // r14
  PKSPIN_LOCK v146; // rsi
  __int64 v147; // r15
  int v148; // ecx
  unsigned __int64 v149; // rbx
  KSPIN_LOCK *v150; // rsi
  int v151; // ecx
  char v152; // r12
  unsigned int LockArray_high; // ecx
  unsigned __int64 v154; // rbx
  KSPIN_LOCK v155; // rbx
  KSPIN_LOCK *v156; // r14
  unsigned __int64 v157; // rbx
  __int16 v158; // ax
  int v159; // eax
  PDEVICE_OBJECT v160; // rcx
  __int64 v161; // r9
  __int64 v162; // rdx
  __int64 v163; // r12
  __int16 v164; // ax
  unsigned __int16 v165; // cx
  __int64 *v166; // rsi
  __int64 v167; // rdx
  __int64 v168; // rax
  __int64 v169; // rcx
  __int128 *v170; // r14
  __int64 v171; // rdx
  int v172; // r8d
  __int16 v173; // cx
  int v174; // eax
  int v175; // ecx
  int v176; // r8d
  int v177; // eax
  KSPIN_LOCK v178; // rax
  KSPIN_LOCK v179; // rbx
  KSPIN_LOCK *v180; // rsi
  LARGE_INTEGER v181; // rax
  LARGE_INTEGER v182; // r9
  __int64 v183; // r11
  LARGE_INTEGER v184; // rcx
  unsigned __int64 v185; // r8
  unsigned __int16 v186; // ax
  unsigned __int16 v187; // ax
  __int16 v188; // cx
  int v189; // ecx
  int v190; // ecx
  __int16 v191; // ax
  __int64 result; // rax
  int v193; // ecx
  __int64 v194; // [rsp+28h] [rbp-D8h]
  int v195; // [rsp+30h] [rbp-D0h]
  int v196; // [rsp+30h] [rbp-D0h]
  char v197; // [rsp+38h] [rbp-C8h]
  int v198; // [rsp+38h] [rbp-C8h]
  unsigned int v200; // [rsp+64h] [rbp-9Ch]
  char v201; // [rsp+68h] [rbp-98h] BYREF
  char v202[3]; // [rsp+69h] [rbp-97h] BYREF
  int v203; // [rsp+6Ch] [rbp-94h]
  __int64 v204; // [rsp+70h] [rbp-90h] BYREF
  __int64 v205; // [rsp+78h] [rbp-88h]
  unsigned int v206; // [rsp+80h] [rbp-80h]
  _QWORD *v207; // [rsp+88h] [rbp-78h]
  __int64 *v208; // [rsp+90h] [rbp-70h]
  unsigned int v209; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v210; // [rsp+9Ch] [rbp-64h]
  unsigned int v211; // [rsp+A0h] [rbp-60h]
  unsigned int v212; // [rsp+A4h] [rbp-5Ch]
  unsigned int v213; // [rsp+A8h] [rbp-58h] BYREF
  __int128 *v214; // [rsp+B0h] [rbp-50h]
  __int64 v215; // [rsp+B8h] [rbp-48h]
  unsigned int v216; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v217; // [rsp+C4h] [rbp-3Ch]
  __int64 v218; // [rsp+C8h] [rbp-38h]
  __int64 v219; // [rsp+D0h] [rbp-30h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v221; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v222; // [rsp+F0h] [rbp-10h]
  __int64 v223; // [rsp+100h] [rbp+0h]
  __int16 *v224; // [rsp+108h] [rbp+8h]
  _BYTE *v225; // [rsp+110h] [rbp+10h]
  struct _KLOCK_QUEUE_HANDLE v226; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v227; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+148h] [rbp+48h] BYREF
  _OWORD v229[2]; // [rsp+160h] [rbp+60h] BYREF
  __int64 v230; // [rsp+180h] [rbp+80h]
  __int128 v231; // [rsp+188h] [rbp+88h] BYREF
  __int128 v232; // [rsp+198h] [rbp+98h] BYREF
  __int128 v233; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v234; // [rsp+1B8h] [rbp+B8h] BYREF
  _QWORD v235[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  _QWORD v236[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  _QWORD v237[2]; // [rsp+1E8h] [rbp+E8h] BYREF

  v9 = a2;
  v10 = a1;
  v206 = a7;
  v11 = a3;
  v200 = a3;
  v214 = a2;
  v224 = a5;
  v225 = a9;
  v207 = 0LL;
  v223 = 0LL;
  v221 = 0LL;
  v222 = 0LL;
  if ( !a2 )
  {
    v9 = &v221;
    LODWORD(v221) = *(_DWORD *)(a1 + 128);
    v12 = *(_QWORD *)(a1 + 360);
    v214 = &v221;
    *((_QWORD *)&v221 + 1) = v12;
    if ( v12 )
    {
      v222 = *(_OWORD *)(a1 + 368);
      LODWORD(v223) = *(_DWORD *)(a1 + 384);
    }
  }
  v13 = *(_BYTE *)(a1 + 681);
  if ( (a4 & 2) != 0 )
  {
    v14 = *(_BYTE *)(a1 + 681);
    v15 = 4 * ((*(_BYTE *)(a1 + 683) & 1) + 5);
    v16 = v15 + 4;
    if ( (v13 & 8) == 0 )
      v16 = v15;
    v17 = v13 & 1;
    v18 = v16;
    v19 = v14 & 4;
    v20 = v16 + 2;
    if ( v17 == (v19 != 0) )
      v20 = v18;
    v21 = v20;
    v22 = v20 + 2;
    if ( !v17 )
      v22 = v21;
    v23 = v22;
    v24 = v22 + 10;
    if ( !v19 )
      v24 = v23;
    if ( a9 )
      v24 += *a9 + 2;
    v25 = *(_DWORD *)(v10 + 424);
    LOBYTE(v26) = (v24 & 1) + v24 + (((v24 & 1) + v24) & 2);
    v203 = (unsigned __int8)v26;
  }
  else
  {
    v27 = *(_DWORD *)(a1 + 116);
    v26 = 32;
    if ( (v13 & 4) == 0 )
      v26 = 20;
    v203 = v26;
    if ( (v27 & 0x800) != 0 )
    {
      v28 = *(_QWORD *)(a1 + 544);
      if ( v28 )
        v29 = *(_QWORD *)(v28 + 24);
      else
        LODWORD(v29) = 0;
      v30 = *(_DWORD *)(a1 + 164);
      v31 = *(_DWORD *)(a1 + 648) - *(_DWORD *)(a1 + 464) - v29;
      v32 = *(_DWORD *)(a1 + 648) >> 1;
      if ( v32 >= v30 )
        v32 = v30;
      if ( v31 - *(_DWORD *)(v10 + 424) >= (int)v32 )
        *(_DWORD *)(v10 + 424) = v31;
      *(_DWORD *)(v10 + 116) = v27 & 0xFFFFF7FF;
    }
    v25 = *(_DWORD *)(v10 + 424) >> *(_BYTE *)(v10 + 689);
  }
  *a6 = v26;
  if ( v25 > 0xFFFF )
    v25 = 0xFFFF;
  v217 = v25;
  v33 = 2;
  if ( (_BYTE)v26 == 20 )
    v33 = 0;
  *a5 = v33;
  if ( (_DWORD)v11 )
  {
    if ( (*(_DWORD *)(v10 + 116) & 0x2000000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v10 + 800) + 44LL) += v11;
      if ( (*(_BYTE *)(v10 + 686) & 0x10) != 0 )
        *(_DWORD *)(*(_QWORD *)(v10 + 800) + 60LL) += v11;
    }
    *(_QWORD *)(v10 + 272) += v11;
    v34 = *(_DWORD *)v9;
    if ( *(_DWORD *)v9 - *(_DWORD *)(v10 + 132) < 0 )
    {
      v35 = *(_DWORD *)(v10 + 132);
      v36 = *(_DWORD *)v9;
      if ( (*(_BYTE *)(v10 + 681) & 4) == 0
        && dword_1C01FECA4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 690) & 0x200) != 0) )
      {
        v35 = *(_DWORD *)(v10 + 132);
        v231 = 0LL;
        v36 = v34;
        if ( (byte_1C0206C42 & 4) != 0 )
        {
          v231 = v10;
          McTemplateK0pqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SRTT_MEASUREMENT_CANCELLED,
            (unsigned int)&v231,
            v10,
            0,
            0,
            0,
            0);
          v35 = *(_DWORD *)(v10 + 132);
          v36 = *(_DWORD *)v9;
        }
      }
      v37 = v35 - v36;
      v38 = v11;
      if ( (unsigned int)v11 >= v37 )
        v38 = v37;
      *(_DWORD *)(v10 + 1000) += v38;
      v34 = *(_DWORD *)v9;
    }
    v39 = *(_WORD *)(v10 + 664);
    if ( v39 )
    {
      if ( (v39 & 8) != 0 )
      {
        v40 = v34 + v11 - *(_DWORD *)(v10 + 124);
        v41 = *(unsigned int **)(*(_QWORD *)(v10 + 784) + 24LL);
        if ( *v41 < v40 )
        {
          *v41 = v40;
          v39 = *(_WORD *)(v10 + 664);
        }
      }
      if ( (v39 & 0x20) != 0 )
      {
        v42 = *(_QWORD *)(v10 + 784);
        v43 = *(_DWORD *)(v10 + 424);
        v44 = *(_QWORD *)(v42 + 40);
        if ( *(_DWORD *)(v44 + 4) > v43 )
        {
          *(_DWORD *)(v44 + 4) = v43;
          v42 = *(_QWORD *)(v10 + 784);
          v43 = *(_DWORD *)(v10 + 424);
        }
        v45 = *(unsigned int **)(v42 + 40);
        if ( *v45 < v43 )
        {
          *v45 = v43;
          v42 = *(_QWORD *)(v10 + 784);
          v43 = *(_DWORD *)(v10 + 424);
        }
        *(_DWORD *)(*(_QWORD *)(v42 + 40) + 44LL) = v43;
      }
    }
  }
  DWORD2(v10) = *(_DWORD *)v9;
  v46 = *(_DWORD *)(v10 + 132);
  if ( *(_DWORD *)v9 - v46 < 0 )
  {
    v47 = *(_DWORD *)(v10 + 108);
    v48 = v46 - DWORD2(v10);
    if ( (unsigned int)v11 + (v47 < 4) < v46 - DWORD2(v10) )
      v48 = v11 + (v47 < 4);
    if ( v48 )
    {
      v49 = DWORD2(v10) + v48;
      if ( *(_WORD *)(v10 + 844) )
      {
        v50 = *(_WORD *)(v10 + 816);
        do
        {
          if ( v50 )
            --v50;
          else
            v50 = 15;
          if ( v46 - DWORD2(v10) > 0 && v49 - *(_DWORD *)(v10 + 8LL * v50 + 848) > 0 )
            RtlSetBit((PRTL_BITMAP)(v10 + 824), v50);
          v46 = *(_DWORD *)(v10 + 8LL * v50 + 848);
        }
        while ( v50 != *(_WORD *)(v10 + 818) );
        LOBYTE(v26) = v203;
      }
      v9 = v214;
    }
  }
  if ( (byte_1C0206C42 & 8) != 0
    && dword_1C01FECA4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 690) & 0x200) != 0) )
  {
    v235[0] = v10;
    v235[1] = 0LL;
    v52 = TcpComputeRtoTcb(v10);
    McTemplateK0pqqqqqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      *(_DWORD *)(v10 + 600) >> 3,
      (unsigned int)v235,
      v10,
      *(_DWORD *)(v10 + 192),
      *(_DWORD *)(v10 + 148),
      v11,
      *(_DWORD *)v9,
      *(_DWORD *)(v10 + 600) >> 3,
      *(_DWORD *)(v10 + 604) >> 2,
      v52,
      *(_DWORD *)(v10 + 424));
  }
  v53 = *(_QWORD *)(v10 + 16);
  v54 = *(_DWORD *)(v10 + 692);
  v205 = v206;
  v204 = 0LL;
  v218 = *(_QWORD *)(v53 + 128) + 192LL * v206;
  v55 = &v204;
  v208 = &v204;
  if ( (v54 & 2) != 0 )
    goto LABEL_100;
  v56 = *(_WORD *)(v53 + 24);
  v57 = *(_QWORD *)(v10 + 760);
  if ( v56 == 2 )
  {
    v58 = 0;
  }
  else
  {
    if ( v56 != 23 )
      goto LABEL_206;
    v58 = 41;
  }
  if ( !v57 )
    goto LABEL_206;
  if ( *(_DWORD *)(v57 + 24) != 6 )
    goto LABEL_206;
  v59 = *(_DWORD *)(v57 + 32);
  if ( (v59 & 0x10) != 0 )
    goto LABEL_206;
  v60 = 2;
  if ( v58 )
    v60 = 23;
  if ( (v59 & 0x1000) == 0 )
  {
    v61 = *(KSPIN_LOCK **)(v10 + 760);
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(v61, &LockHandle);
    while ( *(_DWORD *)(v57 + 8) )
      ;
    _m_prefetchw((const void *)(v57 + 32));
    if ( (_InterlockedOr((volatile signed __int32 *)(v57 + 32), 0x1000u) & 0x1000) == 0 )
      WfpAleInitializeEpochContext(v60, 6, 0, 0, 0, 0LL, v57 + 328);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_DWORD *)(v57 + 168) & 0x800) != 0 )
  {
    v62 = (*(_BYTE *)(v57 + 412) & 8) == 0;
    v55 = &v204;
    if ( v62 )
      goto LABEL_208;
    goto LABEL_100;
  }
  if ( !gIPSecNumIPsecLsoOffloadIf )
  {
LABEL_206:
    v55 = &v204;
    goto LABEL_208;
  }
  v63 = *(_BYTE *)(v57 + 412);
  v55 = &v204;
  if ( (v63 & 6) != 6 )
    goto LABEL_208;
LABEL_100:
  v64 = *(_DWORD *)(v10 + 692);
  if ( (v64 & 4) != 0
    || *(_DWORD *)(v10 + 164) + 1 > (unsigned int)v11
    || v9 != &v221
    || (v65 = *(_QWORD *)(v10 + 800)) != 0 && *(_QWORD *)(v65 + 24) )
  {
LABEL_208:
    v66 = a4;
  }
  else
  {
    v66 = a4;
    if ( (a4 & 0xFE) == 0x10
      && (*(_DWORD *)(v10 + 116) & 0x1000) == 0
      && *(_QWORD *)(v10 + 776)
      && !*(_BYTE *)(*(_QWORD *)(v10 + 16) + 158LL)
      && *(int *)(v10 + 108) >= 4 )
    {
      v202[0] = 0;
      *(_DWORD *)(v10 + 692) = v64 | 2;
      v216 = 0;
      v213 = 0;
      v201 = 0;
      v209 = 0;
      if ( (int)OlmQuerySegmentationOffloadSupport(
                  v10,
                  (unsigned int)&v209,
                  (unsigned int)&v216,
                  (unsigned int)&v213,
                  (__int64)&v201,
                  (__int64)v202) < 0 )
      {
        *(_DWORD *)(v10 + 692) &= ~2u;
        goto LABEL_209;
      }
      if ( v209 <= 1 )
      {
        if ( (*(_BYTE *)(v10 + 681) & 4) != 0 && !v201 || (*(_DWORD *)(v10 + 692) & 0x40000) != 0 && !v202[0] )
        {
          *(_DWORD *)(v10 + 692) &= ~2u;
          goto LABEL_209;
        }
        if ( *(_WORD *)(v10 + 696) > 0x80u )
        {
          *(_DWORD *)(v10 + 692) &= ~2u;
          goto LABEL_209;
        }
      }
      v67 = v213;
      v68 = *(_DWORD *)(v10 + 336) + *(_DWORD *)(v10 + 124) - *(_DWORD *)(v10 + 128);
      v212 = v68;
      LODWORD(v215) = *(_DWORD *)(v10 + 164) * (v213 - 1) + 1;
      if ( (unsigned int)v11 >= (unsigned int)v215 )
      {
        v210 = (unsigned int)v207;
        while ( 1 )
        {
          v69 = *(_DWORD *)(v10 + 164);
          if ( (unsigned int)v11 > v216 )
            break;
          v71 = ((unsigned int)v11 + v69 - 1) / v69;
          v211 = v71;
          if ( (unsigned int)v11 >= v68 || (*(_DWORD *)(v10 + 116) & 0x80000) != 0 )
            goto LABEL_126;
          v72 = v11 - v69 * v71;
          v73 = v72 + v69;
          if ( v72 >= 0 )
            v73 = (unsigned int)v72;
          if ( !(_DWORD)v73 )
            goto LABEL_126;
          v74 = *(_DWORD *)(v10 + 152);
          v75 = (unsigned int)(v74 >> 31);
          if ( (int)v73 >= v74 / 2 )
            goto LABEL_126;
          v211 = v71 - 1;
          if ( v71 - 1 < v67 )
          {
            v55 = v208;
            goto LABEL_208;
          }
          LODWORD(v11) = v11 - v73;
          v200 = v11;
          if ( *(int *)(v10 + 108) < 4 )
            goto LABEL_126;
          *(_DWORD *)(v10 + 692) |= 0x80u;
          if ( dword_1C01FECA4 == 1 )
          {
            if ( !TcpipTraceFiltersExist || (v73 = 512LL, (*(_WORD *)(v10 + 690) & 0x200) != 0) )
            {
              v232 = 0LL;
              if ( (byte_1C0206C42 & 0x20) != 0 )
              {
                v76 = *(_QWORD *)(v10 + 16);
                v197 = *(_DWORD *)(v10 + 192);
                v195 = *(_DWORD *)(v10 + 336);
                v232 = (unsigned __int64)v10;
                McTemplateK0pqpqqp_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
                  (unsigned int)&v232,
                  v10,
                  *(_DWORD *)(v76 + 176),
                  v11,
                  v195,
                  v197,
                  v74);
              }
            }
          }
          v77 = *(_DWORD *)(v10 + 1056);
          if ( v77
            && (TimerTcb = TcpQueryTimerTcb(v10, 129, a8),
                v73 = *(_QWORD *)(v10 + 16),
                TimerTcb <= *(_DWORD *)(v73 + 176)) )
          {
            DWORD2(v10) = a8;
          }
          else
          {
            v79 = *(_QWORD *)(v10 + 16);
            v80 = *(_QWORD *)(v10 + 56);
            memset(&v226, 0, sizeof(v226));
            v81 = *(_DWORD *)(v79 + 176);
            if ( (*(_DWORD *)(v10 + 116) & 8) == 0 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(v73, v75);
              v77 = *(_DWORD *)(v10 + 1056);
            }
            v82 = a8 + v81;
            if ( a8 + v81 == v77 )
              goto LABEL_160;
            if ( !v82 )
              v82 = 1;
            *(_DWORD *)(v10 + 1056) = v82;
            v83 = *(_DWORD *)(v10 + 1048);
            if ( v83 && v82 - v83 >= 0 )
            {
LABEL_160:
              DWORD2(v10) = a8;
            }
            else
            {
              v84 = PartitionCount;
              v85 = (char *)PartitionTable + 192 * (v80 % (unsigned __int16)PartitionCount);
              v86 = *(PKSPIN_LOCK *)v85;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v85, &v226);
              while ( *((_DWORD *)v86 + 2) )
                ;
              if ( v84 != PartitionCount )
              {
                do
                {
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v226);
                  v87 = PartitionCount;
                  v85 = (char *)PartitionTable + 192 * (v80 % (unsigned __int16)PartitionCount);
                  v88 = *(PKSPIN_LOCK *)v85;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v85, &v226);
                  while ( *((_DWORD *)v88 + 2) )
                    ;
                }
                while ( v87 != PartitionCount );
              }
              DWORD2(v10) = a8;
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v85 + 8)) )
                RtlResumeTimerWheel(*((_QWORD *)v85 + 8), a8);
              if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v85 + 8), v10 + 1032) )
                TcpPartitionUpdateNextExpirationTick((__int64)v85, *(_DWORD *)(v10 + 1048));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v226);
              v9 = v214;
            }
            if ( byte_1C0206C41 < 0 )
            {
              v89 = TimerTable[51 * v205 + 4];
              v90 = v89 - 1;
              if ( !v89 )
                v90 = 2;
              if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 690) & 0x200) != 0) )
              {
                v236[1] = 0LL;
                v236[0] = v10;
                McTemplateK0pqqqxxii_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  51 * v205 + v90,
                  (unsigned int)v236,
                  v10,
                  7,
                  v81,
                  v206,
                  TimerTable[51 * v205 + 3],
                  TimerTable[51 * v205 + 2],
                  TimerTable[51 * v205 + 5 + v90],
                  TimerTable[51 * v205 + 8 + v90]);
              }
            }
            LOBYTE(v26) = v203;
          }
LABEL_170:
          v91 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
                  TcpSendNetBufferListPool,
                  260LL,
                  (unsigned __int8)v26);
          v55 = v208;
          *v208 = v91;
          if ( !v91 )
          {
            LODWORD(v11) = v200;
            v66 = a4;
            goto LABEL_210;
          }
          v93 = *(_QWORD *)(v91 + 16) + *(unsigned __int16 *)(*(_QWORD *)(v91 + 16) + 10LL);
          *(_QWORD *)(v93 + 16) = v10;
          v94 = *((_QWORD *)v9 + 1);
          *(_QWORD *)(v93 + 24) = v94;
          *(_DWORD *)(v93 + 32) = 1;
          *(_DWORD *)(v94 + 92) = *(_DWORD *)v9;
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v9 + 1) + 60LL));
          v95 = *v55;
          v96 = *(_QWORD *)(*v55 + 8);
          *(_QWORD *)(*v55 + 208) = *(unsigned int *)(v10 + 56);
          v97 = *(_QWORD *)(v10 + 760);
          *((_QWORD *)&v10 + 1) = 0LL;
          if ( v97 )
          {
            v98 = v97 + 640;
            if ( *(_QWORD *)(v98 + 24) )
            {
              RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v98);
              v94 = *(_QWORD *)(v98 + 24);
              if ( v94 && (*(_DWORD *)(v98 + 16) & 0x20) == 0 )
              {
                if ( *(_QWORD *)(v94 + 8) )
                  v94 += 16LL;
                *((_QWORD *)&v10 + 1) = *(_QWORD *)v94;
                if ( (int)EQoSReferenceQoSFlow(*(_QWORD *)v94) < 0 )
                  *((_QWORD *)&v10 + 1) = 0LL;
              }
              _InterlockedDecrement((volatile signed __int32 *)(v98 + 8));
            }
          }
          *(_QWORD *)(v95 + 168) = *((_QWORD *)&v10 + 1);
          if ( *(_QWORD *)(v10 + 992) && (unsigned __int8)NetioNrtIsPktTaggingEnabled(v94, v92) )
            *(_QWORD *)(v95 + 280) = *(_QWORD *)(*(_QWORD *)(v10 + 992) + 88LL);
          if ( (*(_DWORD *)(v10 + 692) & 2) != 0 )
          {
            v99 = *(_DWORD *)(v10 + 164) & 0xFFFFF | v210 & 0xBFF00000 | ((v209 & 1) << 30);
            v210 = v99;
            LODWORD(v207) = v99;
            if ( v209 <= 1 )
            {
              v210 = v99 & 0xC00FFFFF;
              LODWORD(v207) = v99 & 0xC00FFFFF;
            }
            v55 = v208;
            *(_QWORD *)(*v208 + 160) = v207;
          }
          else
          {
            v55 = v208;
          }
          v9 = v214;
          *((_QWORD *)&v10 + 1) = 0LL;
          if ( (int)TcpSegmentTcbSend(
                      v10,
                      (int)v93 + 16,
                      (_DWORD)v214,
                      v96,
                      v11,
                      v217,
                      *(_WORD *)(v10 + 170),
                      v203,
                      a4,
                      a8,
                      0LL) < 0 )
          {
            LOBYTE(v100) = 1;
            *(_QWORD *)(*v55 + 112) = 305419896LL;
            NetioDereferenceNetBufferList(*v55, v100);
            LODWORD(v11) = v200;
            LOBYTE(v26) = v203;
            *v55 = 0LL;
            goto LABEL_208;
          }
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            v101 = TcpFindAndTransferActivityIDForSend(v93 + 16);
            if ( v101 )
            {
              v102 = 19LL;
              v103 = v101;
            }
            else
            {
              v102 = 20LL;
              v103 = v10;
            }
            TcpipTransferActivityIDToNBL(*v55, v103, v102);
          }
          v68 = v212 - v11;
          v104 = v224;
          v200 -= v11;
          v212 -= v11;
          *(_QWORD *)(v218 + 32) += v211;
          v55 = (__int64 *)*v55;
          *v104 |= 1u;
          v105 = *(_WORD *)(v10 + 664);
          v208 = v55;
          if ( v105 && (v105 & 1) != 0 )
            ++*(_QWORD *)(**(_QWORD **)(v10 + 784) + 16LL);
          if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 690) & 0x200) != 0) )
          {
            v233 = 0LL;
            if ( (byte_1C0206C42 & 4) != 0 )
            {
              LODWORD(v194) = v68;
              v233 = v10;
              McTemplateK0pqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_LSO,
                (unsigned int)&v233,
                v10,
                v11,
                v194);
              v68 = v212;
            }
          }
          LODWORD(v11) = v200;
          LOBYTE(v26) = v203;
          if ( v200 < (unsigned int)v215 )
            goto LABEL_208;
          v67 = v213;
        }
        v70 = v216 / v69;
        if ( v216 / v69 > 0x4000 )
          v70 = 0x4000;
        v211 = v70;
        LODWORD(v11) = v69 * v70;
LABEL_126:
        DWORD2(v10) = a8;
        goto LABEL_170;
      }
    }
  }
LABEL_209:
  DWORD2(v10) = a8;
LABEL_210:
  if ( !(_DWORD)v11 && v204
    || (v106 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
                 TcpSendNetBufferListPool,
                 260LL,
                 (unsigned __int8)v26),
        (*v55 = v106) == 0) )
  {
    v163 = v205;
    goto LABEL_361;
  }
  v108 = *(unsigned __int16 *)(*(_QWORD *)(v106 + 16) + 10LL) + *(_QWORD *)(v106 + 16) + 16LL;
  v215 = v108;
  *(_QWORD *)v108 = v10;
  if ( (_DWORD)v11 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v9 + 1) + 60LL));
    v110 = *((_QWORD *)v9 + 1);
    *(_QWORD *)(v108 + 8) = v110;
    *(_DWORD *)(v108 + 16) = 1;
    *(_DWORD *)(v110 + 92) = *(_DWORD *)v9;
    v109 = 0LL;
  }
  else
  {
    v109 = 0LL;
    *(_QWORD *)(v108 + 8) = 0LL;
    *(_DWORD *)(v108 + 16) = 0;
  }
  v111 = *v55;
  *((_QWORD *)&v10 + 1) = 0LL;
  NetBufferMdlAndData = *(_QWORD *)(*v55 + 8);
  *(_QWORD *)(*v55 + 208) = *(unsigned int *)(v10 + 56);
  v113 = *(_QWORD *)(v10 + 760);
  if ( v113 )
  {
    v114 = v113 + 640;
    if ( *(_QWORD *)(v114 + 24) )
    {
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v114);
      v109 = *(_QWORD **)(v114 + 24);
      if ( v109 )
      {
        if ( (*(_DWORD *)(v114 + 16) & 0x20) == 0 )
        {
          if ( v109[1] )
            v109 += 2;
          *((_QWORD *)&v10 + 1) = *v109;
          if ( (int)EQoSReferenceQoSFlow(*v109) < 0 )
            *((_QWORD *)&v10 + 1) = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v114 + 8));
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v114 + 8));
        *((_QWORD *)&v10 + 1) = 0LL;
      }
    }
  }
  *(_QWORD *)(v111 + 168) = *((_QWORD *)&v10 + 1);
  if ( *(_QWORD *)(v10 + 992) && (unsigned __int8)NetioNrtIsPktTaggingEnabled(v109, v107) )
    *(_QWORD *)(v111 + 280) = *(_QWORD *)(*(_QWORD *)(v10 + 992) + 88LL);
  v115 = *(_QWORD *)(v10 + 800);
  if ( v115 )
    v116 = *(_QWORD *)(v115 + 24);
  else
    v116 = 0LL;
  v117 = (__int64)v214;
  v118 = v200;
  v219 = v116;
  v119 = (_QWORD *)(*v208 + 8);
  v207 = v119;
  while ( 1 )
  {
    v120 = (_DEVICE_OBJECT *)&WPP_GLOBAL_Control;
    if ( !(_DWORD)v118 )
    {
      DWORD2(v10) = 0;
      goto LABEL_243;
    }
    DWORD2(v10) = *(_DWORD *)(v10 + 164);
    if ( (unsigned int)v118 < DWORD2(v10) )
      break;
LABEL_243:
    if ( v219 )
    {
      if ( (__int128 *)v117 == &v221 )
      {
        if ( DWORD2(v10) )
        {
          if ( (*(_DWORD *)(v10 + 116) & 0x80000) == 0 )
          {
            TcbSack = TcpLocateTcbSack(v10, *(_DWORD *)v117, (char *)&v219);
            if ( TcbSack )
            {
              v124 = *(_DWORD *)v117;
              if ( *(_DWORD *)v117 - *((_DWORD *)TcbSack + 2) >= 0 && DWORD2(v10) + v124 - *((_DWORD *)TcbSack + 3) <= 0 )
              {
                v126 = *(volatile signed __int32 **)(v117 + 8);
                v127 = *(_OWORD *)(v117 + 16);
                v229[0] = *(_OWORD *)v117;
                v230 = *(_QWORD *)(v117 + 32);
                v229[1] = v127;
                *(_DWORD *)v117 = v124 + DWORD2(v10);
                TcpLocateTcbSend(v10, (int *)v229, v117);
                v118 = v200 - DWORD2(v10);
                v200 -= DWORD2(v10);
                while ( v126 != *(volatile signed __int32 **)(v117 + 8) )
                {
                  v126 = *(volatile signed __int32 **)v126;
                  if ( v126 )
                  {
                    _InterlockedIncrement(v126 + 15);
                    ++*(_DWORD *)(v108 + 16);
                  }
                }
                v119 = v207;
                goto LABEL_286;
              }
            }
          }
        }
      }
    }
    if ( *(_DWORD *)v117 - *(_DWORD *)(v10 + 132) < 0 )
    {
      ++*(_DWORD *)(v218 + 40);
      if ( (*(_DWORD *)(v10 + 692) & 0x80000) != 0 )
        goto LABEL_280;
      v128 = *(_DWORD *)(v10 + 116);
      if ( (v128 & 0x20000000) == 0 )
        goto LABEL_280;
      v129 = *(_DWORD *)(v10 + 176);
      if ( v129 - *(_DWORD *)v117 < 0 || *(_DWORD *)(v10 + 176) - *(_DWORD *)v117 - DWORD2(v10) > 0 )
        goto LABEL_280;
      if ( (DWORD2(v10) >= *(_DWORD *)(v10 + 164) || (*(_WORD *)(v10 + 120) & 0x400) != 0)
        && (*(_WORD *)(v10 + 120) & 0x400) == 0 )
      {
        goto LABEL_280;
      }
      *(_DWORD *)(v10 + 116) = v128 & 0xDFFFFFFF;
      v130 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == v120
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_280;
      }
      v131 = 15LL;
      goto LABEL_279;
    }
    ++*(_QWORD *)(v218 + 32);
    if ( *(_BYTE *)(*(_QWORD *)(v10 + 16) + 159LL) == 1
      && (*(_WORD *)(v10 + 120) & 0x400) == 0
      && DWORD2(v10) == *(_DWORD *)(v10 + 164) )
    {
      v132 = *(_DWORD *)(v10 + 116);
      if ( (v132 & 0x20000000) == 0 && (*(_DWORD *)(v10 + 692) & 0x80040) == 0 )
      {
        v129 = *(_DWORD *)v117;
        *(_DWORD *)(v10 + 116) = v132 | 0x20000000;
        *(_DWORD *)(v10 + 176) = v129;
        v130 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != v120
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v131 = 16LL;
LABEL_279:
          WPP_SF_qd(*((_QWORD *)v130 + 3), v131, &WPP_a9e568c91e0b3daf57e5b6027748aa8b_Traceguids, v10, v129);
        }
      }
    }
LABEL_280:
    if ( v119 != (_QWORD *)(*v208 + 8) )
    {
      NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(TcpSendNetBufferPool, 260LL, (unsigned __int8)v26);
      if ( !NetBufferMdlAndData )
        goto LABEL_350;
    }
    if ( (int)TcpSegmentTcbSend(v10, v108, v117, NetBufferMdlAndData, DWORD2(v10), v217, 0, v203, a4, a8, (__int64)v225) < 0 )
      goto LABEL_350;
    *v119 = NetBufferMdlAndData;
    v118 = v200 - DWORD2(v10);
    v133 = *(_WORD *)(v10 + 664);
    v119 = (_QWORD *)NetBufferMdlAndData;
    v200 -= DWORD2(v10);
    v207 = (_QWORD *)NetBufferMdlAndData;
    if ( v133 && (v133 & 1) != 0 )
      ++*(_QWORD *)(**(_QWORD **)(v10 + 784) + 16LL);
LABEL_286:
    if ( !(_DWORD)v118 )
      goto LABEL_350;
  }
  if ( (*(_DWORD *)(v10 + 116) & 0x80000) != 0 )
    goto LABEL_242;
  LODWORD(v121) = 0;
  if ( *(_QWORD *)(v117 + 8) )
    v121 = *(_QWORD *)(v117 + 16);
  if ( (unsigned int)v118 >= (unsigned int)v121
    || (v122 = *(unsigned int *)(v10 + 152), (unsigned int)v118 >= *(_DWORD *)(v10 + 152) >> 1)
    || (__int128 *)v117 != &v221 )
  {
LABEL_242:
    DWORD2(v10) = v118;
    goto LABEL_243;
  }
  if ( *(int *)(v10 + 108) < 4 )
    goto LABEL_350;
  *(_DWORD *)(v10 + 692) |= 0x80u;
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 690) & 0x200) != 0) )
  {
    v234 = 0LL;
    if ( (byte_1C0206C42 & 0x20) != 0 )
    {
      v134 = *(_QWORD *)(v10 + 16);
      v198 = *(_DWORD *)(v10 + 192);
      v196 = *(_DWORD *)(v10 + 336);
      v234 = (unsigned __int64)v10;
      McTemplateK0pqpqqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
        (unsigned int)&v234,
        v10,
        *(_DWORD *)(v134 + 176),
        v118,
        v196,
        v198,
        v122);
    }
  }
  v135 = *(_DWORD *)(v10 + 1056);
  if ( v135 )
  {
    v136 = TcpQueryTimerTcb(v10, 129, a8);
    v122 = *(_QWORD *)(v10 + 16);
    if ( v136 <= *(_DWORD *)(v122 + 176) )
    {
LABEL_350:
      v163 = v205;
      goto LABEL_351;
    }
  }
  v137 = *(_QWORD *)(v10 + 16);
  v138 = *(_QWORD *)(v10 + 56);
  memset(&v227, 0, sizeof(v227));
  v139 = *(_DWORD *)(v137 + 176);
  if ( (*(_DWORD *)(v10 + 116) & 8) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v122, v118);
    v135 = *(_DWORD *)(v10 + 1056);
  }
  v140 = a8 + v139;
  if ( a8 + v139 != v135 )
  {
    if ( !v140 )
      v140 = 1;
    *(_DWORD *)(v10 + 1056) = v140;
    v141 = *(_DWORD *)(v10 + 1048);
    if ( !v141 || v140 - v141 < 0 )
    {
      v142 = PartitionCount;
      v143 = (char *)PartitionTable + 192 * (v138 % (unsigned __int16)PartitionCount);
      v144 = *(PKSPIN_LOCK *)v143;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v143, &v227);
      while ( *((_DWORD *)v144 + 2) )
        ;
      if ( v142 != PartitionCount )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v227);
          v145 = PartitionCount;
          v143 = (char *)PartitionTable + 192 * (v138 % (unsigned __int16)PartitionCount);
          v146 = *(PKSPIN_LOCK *)v143;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v143, &v227);
          while ( *((_DWORD *)v146 + 2) )
            ;
        }
        while ( v145 != PartitionCount );
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v143 + 8)) )
        RtlResumeTimerWheel(*((_QWORD *)v143 + 8), a8);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v143 + 8), v10 + 1032) )
      {
        v147 = *(int *)(v10 + 1048);
        v148 = *((_DWORD *)v143 + 40);
        if ( (_DWORD)v147 )
        {
          if ( !v148 || (int)v147 - v148 < 0 )
          {
            *((_DWORD *)v143 + 40) = v147;
            v149 = (__int64)((unsigned __int128)((v143 - (_BYTE *)PartitionTable) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 5;
            v150 = &TimerTable[51 * (((v149 >> 63) + (unsigned int)v149) % KeQueryActiveProcessorCountEx(0xFFFFu))];
            KeAcquireSpinLockAtDpcLevel(v150);
            if ( (v150[1] & 8) == 0 )
              goto LABEL_340;
            v151 = *((_DWORD *)v150 + 86);
            v152 = 0;
            if ( !v151 || (int)v147 - v151 < 0 )
            {
              *((_DWORD *)v150 + 86) = v147;
              v152 = 1;
            }
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v155 = MEMORY[0xFFFFF78000000008];
              v156 = &TimerTable[51 * LockArray_high];
              if ( MEMORY[0xFFFFF78000000008] != v156[3] )
              {
                v156[2] = TcpConvertPerformanceCounterToMicroseconds(
                            (__int64)&TimerTable[51 * LockArray_high],
                            MEMORY[0xFFFFF78000000008]);
                v156[3] = v155;
              }
              v154 = v156[2];
            }
            else
            {
              v154 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            v157 = v154 / 0x3E8;
            if ( v152 )
            {
LABEL_327:
              v158 = *((_WORD *)v150 + 4);
              if ( (v158 & 2) != 0 )
                goto LABEL_340;
              if ( (v158 & 4) != 0 )
              {
                v160 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                  || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                {
                  goto LABEL_340;
                }
                v161 = (char *)v150
                     - (char *)TimerTable
                     + ((unsigned __int128)(((char *)v150 - (char *)TimerTable)
                                          * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                v162 = 11LL;
              }
              else
              {
                *((_WORD *)v150 + 4) = v158 | 4;
                v159 = v157 + 10;
                if ( (_DWORD)v157 == -10 )
                  v159 = 1;
                *((_DWORD *)v150 + 86) = v159;
                TcpTimerReschedule((__int64)v150, v157);
                v160 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                  || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                {
                  goto LABEL_340;
                }
                v161 = (char *)v150
                     - (char *)TimerTable
                     + ((unsigned __int128)(((char *)v150 - (char *)TimerTable)
                                          * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                v162 = 10LL;
              }
              WPP_SF_Dd(
                *((_QWORD *)v160 + 3),
                v162,
                &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
                ((unsigned __int64)v161 >> 63) + (v161 >> 8),
                v157);
              goto LABEL_340;
            }
            if ( 10000 * (v147 - (unsigned int)v157) < (__int64)(v150[19] - v150[20] - KeQueryUnbiasedInterruptTime()) )
            {
              ++*((_DWORD *)v150 + 42);
              goto LABEL_327;
            }
LABEL_340:
            KeReleaseSpinLockFromDpcLevel(v150);
          }
        }
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v227);
      v119 = v207;
    }
  }
  v163 = v205;
  if ( byte_1C0206C41 >= 0 )
    goto LABEL_349;
  v164 = TimerTable[51 * v205 + 4];
  v165 = v164 - 1;
  if ( !v164 )
    v165 = 2;
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (LODWORD(v118) = 512, (*(_WORD *)(v10 + 690) & 0x200) != 0)) )
  {
    v237[1] = 0LL;
    v237[0] = v10;
    McTemplateK0pqqqxxii_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v118,
      (unsigned int)v237,
      v10,
      7,
      v139,
      v206,
      TimerTable[51 * v205 + 3],
      TimerTable[51 * v205 + 2],
      TimerTable[51 * v205 + 5 + v165],
      TimerTable[51 * v205 + 8 + v165]);
    v108 = v215;
  }
  else
  {
LABEL_349:
    v108 = v215;
  }
LABEL_351:
  v166 = v208;
  v167 = *v208;
  if ( *v208 && (_QWORD *)(v167 + 8) == v119 )
  {
    *(_QWORD *)(v167 + 112) = 305419896LL;
    LOBYTE(v167) = 1;
    NetioDereferenceNetBufferList(*v166, v167);
    *v166 = 0LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled && *v166 )
  {
    v168 = TcpFindAndTransferActivityIDForSend(v108);
    v169 = *v166;
    if ( v168 )
    {
      TcpipTransferActivityIDToNBL(v169, v168, 21LL);
      goto LABEL_358;
    }
    TcpipTransferActivityIDToNBL(v169, v10, 22LL);
    DWORD2(v10) = a8;
    v66 = a4;
  }
  else
  {
LABEL_358:
    DWORD2(v10) = a8;
    v66 = a4;
  }
LABEL_361:
  v170 = v214;
  v171 = *(unsigned int *)(v10 + 132);
  v172 = *(_DWORD *)v214;
  if ( *(_DWORD *)v214 - (int)v171 > 0 )
  {
    if ( (*(_BYTE *)(v10 + 681) & 4) == 0 )
    {
      v173 = *(_WORD *)(v10 + 120);
      if ( (v173 & 0x1800) == 0x1000 )
      {
        *(_WORD *)(v10 + 120) = v173 | 0x3800;
        if ( *(_DWORD *)(v10 + 1052) )
        {
          v174 = TcpQueryTimerTcb(v10, 0, a8);
          v175 = *(_DWORD *)(v10 + 636);
          DWORD2(v10) = v176;
          if ( v174 >= v175 )
            *(_DWORD *)(v10 + 636) = 0;
          else
            *(_DWORD *)(v10 + 636) = v175 - v174;
        }
        v177 = TcpComputeRtoTcbSend(v10);
        *(_DWORD *)(v10 + 636) += v177;
        TcpStartTimerTcbAndTraceInternal(v10, 0, v177, DWORD2(v10), v206, 0);
        v172 = *(_DWORD *)v170;
        v171 = *(unsigned int *)(v10 + 132);
      }
    }
    if ( (*(_WORD *)(v10 + 690) & 0x800) != 0 && (*(_BYTE *)(v10 + 680) & 7) == 2 )
      CTcpSend(v10 + 208, v171, (unsigned int)(v172 - v171));
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v179 = MEMORY[0xFFFFF78000000008];
      v180 = &TimerTable[51 * v163];
      if ( MEMORY[0xFFFFF78000000008] != v180[3] )
      {
        PerformanceFrequency.QuadPart = 0LL;
        v181 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v182 = PerformanceFrequency;
        v183 = *((unsigned __int16 *)v180 + 16);
        v184 = v181;
        v185 = ((1000000 * HIDWORD(v181.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
             + (((1000000 * HIDWORD(v181.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
              + 1000000LL * v181.LowPart)
             / PerformanceFrequency.QuadPart;
        v186 = v183 - 1;
        if ( !(_WORD)v183 )
          v186 = 2;
        if ( (__int64)(v180[v186 + 5] - v184.QuadPart) > 0 )
          v184.QuadPart = v180[v186 + 5];
        v180[v183 + 5] = v184.QuadPart;
        if ( (__int64)(v180[v186 + 11] - v185) <= 0 )
        {
          v180[v183 + 11] = v185;
        }
        else
        {
          v180[v183 + 11] = v180[v186 + 11];
          v185 = v180[v186 + 11];
        }
        v180[v183 + 8] = v182.QuadPart;
        v180[v183 + 14] = v179;
        v187 = *((_WORD *)v180 + 16) + 1;
        v180[2] = v185;
        v180[3] = v179;
        *((_WORD *)v180 + 16) = v187 % 3u;
      }
      v178 = v180[2];
    }
    else
    {
      LODWORD(v178) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v188 = *(_WORD *)(v10 + 844);
    if ( v188 != 16 )
    {
      if ( !v188
        || ((v189 = *(unsigned __int16 *)(v10 + 816), !(_WORD)v189) ? (v190 = 15) : (v190 = v189 - 1),
            (unsigned int)(v178 - *(_DWORD *)(v10 + 8LL * v190 + 852)) > *(_DWORD *)(v10 + 608) >> 4) )
      {
        *(_DWORD *)(v10 + 8LL * *(unsigned __int16 *)(v10 + 816) + 848) = *(_DWORD *)(v10 + 132);
        *(_DWORD *)(v10 + 8LL * *(unsigned __int16 *)(v10 + 816) + 852) = v178;
        v191 = ((unsigned __int8)*(_WORD *)(v10 + 816) + 1) & 0xF;
        ++*(_WORD *)(v10 + 844);
        *(_WORD *)(v10 + 816) = v191;
      }
    }
    *(_DWORD *)(v10 + 132) = *(_DWORD *)v170;
  }
  if ( v170 == &v221 && *(_DWORD *)v170 != *(_DWORD *)(v10 + 128) )
  {
    *(_DWORD *)(v10 + 128) = *(_DWORD *)v170;
    *(_QWORD *)(v10 + 360) = *((_QWORD *)v170 + 1);
    if ( *((_QWORD *)v170 + 1) )
    {
      *(_QWORD *)(v10 + 368) = *((_QWORD *)v170 + 2);
      *(_QWORD *)(v10 + 376) = *((_QWORD *)v170 + 3);
      *(_DWORD *)(v10 + 384) = *((_DWORD *)v170 + 8);
    }
  }
  result = v204;
  if ( !v204 || (v66 & 0x10) == 0 )
    return v204;
  v193 = *(_DWORD *)(v10 + 408);
  *(_DWORD *)(v10 + 116) &= 0xFFFF5FFF;
  *(_DWORD *)(v10 + 632) = v193;
  *(_BYTE *)(v10 + 168) = 0;
  return result;
}
