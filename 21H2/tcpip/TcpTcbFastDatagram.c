/*
 * XREFs of TcpTcbFastDatagram @ 0x1C000EC30
 * Callers:
 *     TcpTcbReceive @ 0x1C000E810 (TcpTcbReceive.c)
 * Callees:
 *     TcpComputeBacklogTcbSend @ 0x1C0001054 (TcpComputeBacklogTcbSend.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00026E4 (TcpBeginTcbRcvWndTuning.c)
 *     TcpScheduleFlushDelay @ 0x1C000310C (TcpScheduleFlushDelay.c)
 *     TcpTotalAvailableTcbInput @ 0x1C0003138 (TcpTotalAvailableTcbInput.c)
 *     TcpDereferenceTcb @ 0x1C0004370 (TcpDereferenceTcb.c)
 *     InetTraceBasicData @ 0x1C0005370 (InetTraceBasicData.c)
 *     TcpDeliverReceive @ 0x1C000B370 (TcpDeliverReceive.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C000C4B0 (TcpAdvanceTcbRcvWnd.c)
 *     TcpCcmCumulativeAck @ 0x1C0011840 (TcpCcmCumulativeAck.c)
 *     TcpDequeueTcbSend @ 0x1C0011EF0 (TcpDequeueTcbSend.c)
 *     TcpTcbDelay @ 0x1C001FF10 (TcpTcbDelay.c)
 *     TcpDeferExecution @ 0x1C001FFAC (TcpDeferExecution.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0020180 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpCleanupTcb @ 0x1C0020740 (TcpCleanupTcb.c)
 *     TcpBwUpdateEre @ 0x1C00569E4 (TcpBwUpdateEre.c)
 *     TcpQueryMicrosecondCount @ 0x1C0057AC8 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0057B40 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C006BC50 (InitializeEndpointContextFromParentContext.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C00849E8 (TcpBwUpdateCwndEstimate.c)
 *     TcpAbortTcbDelivery @ 0x1C0088E5C (TcpAbortTcbDelivery.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0088EF0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C008938C (TcpStopTimerTcbAndTraceInternal.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C00AA174 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F147C (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WPP_SF_Dd @ 0x1C00F1600 (WPP_SF_Dd.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C00FAE44 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FDF38 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C00FE130 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C00FE79C (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     WPP_SF_qD @ 0x1C0100918 (WPP_SF_qD.c)
 *     WPP_SF_qDD @ 0x1C010096C (WPP_SF_qDD.c)
 *     TcpDelayOrScheduleAck @ 0x1C0109370 (TcpDelayOrScheduleAck.c)
 *     TcpExpectedReceiveNext @ 0x1C01099BC (TcpExpectedReceiveNext.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C010C48C (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 *     TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C01195A4 (TcpIncreaseRttRestrictedTcbRcvWnd.c)
 */

void __fastcall TcpTcbFastDatagram(int *SpinLock, __int64 *a2, volatile signed __int32 ***a3, unsigned int *a4)
{
  int v4; // r13d
  unsigned int *v5; // r15
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  char *v12; // rdx
  unsigned __int64 v13; // r8
  char v14; // cl
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  signed __int64 v17; // rcx
  __int64 v18; // rax
  unsigned __int32 v19; // edx
  int v20; // ecx
  int v21; // edi
  volatile signed __int32 *v22; // r8
  volatile signed __int32 *v23; // rdx
  volatile signed __int32 *v24; // rcx
  unsigned int v25; // r8d
  int v26; // eax
  int v27; // edx
  bool v28; // zf
  unsigned int *v29; // rcx
  unsigned int v30; // ebx
  unsigned __int64 v31; // rdx
  __int64 v32; // rcx
  unsigned __int64 v33; // r8
  __int64 v34; // r9
  int v35; // eax
  unsigned int v36; // edi
  PVOID v37; // rcx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v39; // edi
  char v40; // r11
  int v41; // eax
  unsigned int v42; // r10d
  int v43; // eax
  char v44; // r10
  int v45; // r13d
  __int64 v46; // rdi
  unsigned int v47; // r14d
  int v48; // r15d
  KSPIN_LOCK v49; // rbx
  int v50; // eax
  int v51; // eax
  int v52; // edx
  __int64 v53; // rbx
  __int16 v54; // ax
  unsigned __int16 v55; // dx
  KSPIN_LOCK v56; // r9
  KSPIN_LOCK v57; // r8
  unsigned __int64 v58; // rcx
  _QWORD *v59; // rax
  PKSPIN_LOCK v60; // rcx
  __int64 v61; // rdx
  unsigned int v62; // ebx
  __int64 v63; // rdi
  unsigned __int64 v64; // r8
  char *v65; // rcx
  __int64 v66; // rdx
  unsigned __int64 v67; // rax
  int v68; // r8d
  int v69; // ecx
  unsigned int v70; // edx
  bool v71; // cc
  unsigned int v72; // ecx
  int v73; // eax
  unsigned int *v74; // rcx
  int v75; // eax
  unsigned int v76; // ebx
  char *v77; // rcx
  PKSPIN_LOCK v78; // rdx
  unsigned __int64 v79; // r8
  char *v80; // rcx
  unsigned __int64 v81; // rax
  KSPIN_LOCK v82; // r9
  KSPIN_LOCK v83; // r8
  unsigned __int64 v84; // rcx
  int v85; // eax
  unsigned int v86; // ebx
  char *v87; // rcx
  PKSPIN_LOCK v88; // rdx
  unsigned __int64 v89; // r8
  char *v90; // rcx
  unsigned __int64 v91; // rax
  unsigned int *v92; // rdi
  __int64 v93; // rbx
  unsigned int v94; // ecx
  unsigned __int64 v95; // rdx
  __int64 v96; // r12
  __int64 *v97; // r14
  __int64 v98; // rax
  __int64 v99; // rdi
  unsigned int v100; // edx
  unsigned int LockArray_high; // r14d
  char *v102; // rcx
  unsigned __int64 v103; // rax
  KSPIN_LOCK v104; // rdi
  int v105; // ebx
  unsigned int v106; // edx
  _QWORD *v107; // rax
  __int64 v108; // rcx
  __int64 v109; // rcx
  __int16 v110; // ax
  unsigned int v111; // r12d
  unsigned int v112; // edi
  int v113; // r13d
  char v114; // al
  char v115; // al
  unsigned int v116; // ebx
  KSPIN_LOCK v117; // r15
  int v118; // eax
  int v119; // eax
  int v120; // ecx
  __int16 v121; // r14
  char *v122; // rbx
  PKSPIN_LOCK v123; // rdi
  __int16 v124; // r14
  PKSPIN_LOCK v125; // rdi
  __int64 v126; // r15
  int v127; // ecx
  unsigned __int64 v128; // rbx
  KSPIN_LOCK *v129; // r14
  int v130; // ecx
  char v131; // r12
  unsigned int v132; // ecx
  unsigned __int64 v133; // rbx
  KSPIN_LOCK *v134; // rdi
  KSPIN_LOCK v135; // rbx
  LARGE_INTEGER v136; // rax
  LARGE_INTEGER v137; // r9
  __int64 v138; // r11
  LARGE_INTEGER v139; // rcx
  unsigned __int64 v140; // r8
  unsigned __int16 v141; // ax
  unsigned __int16 v142; // ax
  unsigned __int64 v143; // rbx
  __int16 v144; // ax
  int v145; // eax
  __int16 v146; // cx
  LARGE_INTEGER v147; // rdi
  KSPIN_LOCK v148; // r15
  int v149; // eax
  __int64 v150; // rdi
  __int64 v151; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v153; // r8d
  PDEVICE_OBJECT v154; // rcx
  __int64 v155; // r9
  __int64 v156; // rdx
  __int64 v157; // r9
  __int16 v158; // ax
  unsigned __int16 v159; // dx
  int v160; // eax
  char *v161; // rcx
  PKSPIN_LOCK v162; // rdx
  unsigned __int64 v163; // r8
  char *v164; // rcx
  unsigned __int64 v165; // rax
  int v166; // ecx
  int v167; // r13d
  int v168; // ecx
  __int64 v169; // rdi
  unsigned int v170; // r14d
  int v171; // r15d
  KSPIN_LOCK v172; // rbx
  int v173; // eax
  int v174; // eax
  int v175; // edx
  __int64 v176; // rbx
  __int16 v177; // ax
  unsigned __int16 v178; // dx
  KSPIN_LOCK v179; // r9
  KSPIN_LOCK v180; // r8
  unsigned __int64 v181; // rcx
  char *v182; // rcx
  PKSPIN_LOCK v183; // rdx
  char *v184; // rcx
  unsigned __int64 v185; // rax
  unsigned int v186; // ecx
  int v187; // r13d
  __int64 v188; // rdi
  KSPIN_LOCK v189; // rbx
  KSPIN_LOCK *v190; // r14
  KSPIN_LOCK v191; // rbx
  int v192; // edx
  int v193; // ecx
  char v194; // r12
  unsigned __int8 v195; // r14
  int v196; // r10d
  bool v197; // r15
  __int64 v198; // r8
  unsigned int v199; // r11d
  __int64 v200; // rdx
  unsigned int v201; // r9d
  unsigned int v202; // r8d
  int v203; // ecx
  unsigned int v204; // eax
  char v205; // dl
  unsigned __int8 v206; // cl
  __int64 v207; // rax
  unsigned int v208; // eax
  unsigned int v209; // r9d
  unsigned __int64 v210; // rcx
  unsigned int v211; // edx
  unsigned __int64 v212; // rdx
  unsigned __int64 v213; // kr00_8
  unsigned __int64 v214; // r15
  unsigned int v215; // eax
  unsigned int v216; // ecx
  _OWORD *v217; // rax
  KSPIN_LOCK v218; // rax
  KSPIN_LOCK v219; // rbx
  KSPIN_LOCK *v220; // rdi
  LARGE_INTEGER v221; // rax
  LARGE_INTEGER v222; // r9
  __int64 v223; // r11
  LARGE_INTEGER v224; // rcx
  unsigned __int64 v225; // r8
  unsigned __int16 v226; // ax
  unsigned __int16 v227; // cx
  char v228; // r9
  unsigned int v229; // ecx
  int v230; // r8d
  int v231; // r10d
  unsigned int v232; // edx
  int v233; // [rsp+20h] [rbp-E0h]
  __int64 v234; // [rsp+28h] [rbp-D8h]
  int v235; // [rsp+28h] [rbp-D8h]
  __int64 v236; // [rsp+38h] [rbp-C8h]
  unsigned int v237; // [rsp+38h] [rbp-C8h]
  unsigned int v238; // [rsp+60h] [rbp-A0h]
  unsigned int v239; // [rsp+60h] [rbp-A0h]
  char v240; // [rsp+60h] [rbp-A0h]
  char v241; // [rsp+64h] [rbp-9Ch] BYREF
  char v242[3]; // [rsp+65h] [rbp-9Bh] BYREF
  unsigned int *v243; // [rsp+68h] [rbp-98h]
  unsigned int v244; // [rsp+70h] [rbp-90h]
  __int64 *v245; // [rsp+78h] [rbp-88h]
  unsigned int v246; // [rsp+80h] [rbp-80h]
  _QWORD *v247; // [rsp+88h] [rbp-78h] BYREF
  volatile signed __int32 *v248; // [rsp+90h] [rbp-70h] BYREF
  volatile signed __int32 *v249; // [rsp+98h] [rbp-68h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+A0h] [rbp-60h] BYREF
  LARGE_INTEGER v251; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v252; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v254; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v255; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v256; // [rsp+108h] [rbp+8h] BYREF
  __int128 v257; // [rsp+118h] [rbp+18h] BYREF
  __int128 v258; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v259[2]; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v260[2]; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v261[2]; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v262[2]; // [rsp+168h] [rbp+68h] BYREF

  v4 = 0;
  v243 = a4;
  v5 = a4;
  v245 = a2;
  v249 = 0LL;
  v248 = 0LL;
  if ( *((_WORD *)SpinLock + 60) || (a2[6] & 0xF7) != 0x10 || *((_BYTE *)a2 + 50) )
    return;
  v9 = (_QWORD *)*((_QWORD *)SpinLock + 68);
  if ( v9 )
    v10 = v9[4] + v9[9] + v9[10] - v9[11];
  else
    LODWORD(v10) = 0;
  if ( *((_DWORD *)a2 + 8) != SpinLock[130]
                            + (_DWORD)v10
                            + SpinLock[102]
                            + SpinLock[118]
                            + SpinLock[128]
                            - SpinLock[132]
    || !*((_DWORD *)a2 + 10)
    || *((_DWORD *)a2 + 11) > (unsigned int)SpinLock[106]
    || (SpinLock[173] & 0x10000) != 0
    || SpinLock[27] < 4 )
  {
    return;
  }
  v11 = a2[3];
  v12 = (char *)(v11 + 20);
  v13 = v11 + 4 * (*(unsigned __int8 *)(v11 + 12) >> 4);
  a2[1] = 0LL;
  a2[2] = 0LL;
  if ( v11 + 20 < v13 )
  {
    do
    {
      v14 = *v12;
      if ( *v12 == 1 )
      {
        v16 = 1LL;
      }
      else
      {
        if ( !v14 )
          break;
        v15 = v13 - (_QWORD)v12;
        if ( v14 == 5 )
        {
          if ( v15 < 2 )
            break;
          v17 = (unsigned __int8)v12[1];
          if ( (__int64)(v13 - (_QWORD)v12) < v17 || (unsigned __int8)v17 < 2u || (((_BYTE)v17 - 2) & 7) != 0 )
            break;
          a2[2] = (__int64)v12;
          v16 = (unsigned __int8)v12[1];
        }
        else if ( v14 == 8 )
        {
          if ( v15 < 0xA || v12[1] != 10 )
            break;
          v16 = 10LL;
          a2[1] = (__int64)v12;
        }
        else
        {
          if ( v15 < 2 )
            break;
          v16 = (unsigned __int8)v12[1];
          if ( (__int64)(v13 - (_QWORD)v12) < v16 || (unsigned __int8)v16 < 2u )
            break;
        }
      }
      v12 += v16;
    }
    while ( (unsigned __int64)v12 < v13 );
  }
  *((_BYTE *)a2 + 49) = 1;
  if ( a2[2] && (*((_BYTE *)SpinLock + 681) & 1) != 0 )
    return;
  if ( (*((_BYTE *)SpinLock + 681) & 4) != 0 )
  {
    v18 = a2[1];
    if ( v18 )
    {
      v19 = _byteswap_ulong(*(_DWORD *)(v18 + 2));
      if ( (int)(v19 - *((_DWORD *)a2 + 14) - SpinLock[154]) < 0 )
        return;
      if ( *((_DWORD *)a2 + 8) - SpinLock[158] <= 0 )
      {
        SpinLock[154] = v19;
        SpinLock[155] = a4[1];
      }
    }
  }
  v20 = *((_DWORD *)a2 + 9);
  v21 = SpinLock[31];
  if ( v20 - v21 > 0 && v20 - SpinLock[33] <= 0 )
  {
    TcpDequeueTcbSend((_DWORD)SpinLock, v20, a2[1], (unsigned int)&v249, (__int64)&v248, *a4, a4[1]);
    v22 = v248;
    v23 = v249;
    while ( v23 != v22 )
    {
      v24 = v23;
      v23 = *(volatile signed __int32 **)v23;
      if ( _InterlockedExchangeAdd(v24 + 15, 0xFFFFFFFF) == 1 )
      {
        **a3 = v24;
        *a3 = (volatile signed __int32 **)**a3;
      }
    }
    **a3 = 0LL;
    v25 = *((_DWORD *)a2 + 10);
    v26 = v25;
    v27 = *((_DWORD *)a2 + 8);
    if ( v25 <= SpinLock[38] )
      v26 = SpinLock[38];
    SpinLock[37] = v25;
    v28 = (SpinLock[166] & 0x10) == 0;
    SpinLock[38] = v26;
    SpinLock[35] = v27;
    if ( !v28 )
    {
      v29 = *(unsigned int **)(*((_QWORD *)SpinLock + 98) + 32LL);
      if ( *v29 > v25 )
        *v29 = v25;
    }
    v30 = *((_DWORD *)a2 + 9) - v21;
    TcpCcmCumulativeAck(SpinLock, v30, *((unsigned int *)a2 + 9));
    *((_WORD *)SpinLock + 61) &= ~0x40u;
    if ( dword_1C01FFDA4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v32 = 512LL, (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
      {
        v255 = 0LL;
        if ( (byte_1C0207DE2 & 8) != 0 )
        {
          v237 = SpinLock[31] - v30;
          v235 = SpinLock[37];
          v233 = SpinLock[48];
          v255 = (unsigned __int64)SpinLock;
          McTemplateK0pqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
            (unsigned int)&v255,
            (_DWORD)SpinLock,
            v233,
            v235,
            v30,
            v237);
        }
      }
    }
    if ( *((_QWORD *)SpinLock + 42) || (TcpThFlags[SpinLock[27]] & 3) != 0 )
    {
      v35 = SpinLock[29] | 0x4000;
      SpinLock[29] = v35;
      v36 = *v5;
      if ( (v35 & 0x800000) == 0 )
      {
        _InterlockedIncrement(SpinLock + 26);
        v37 = qword_1C020AEC0;
        v31 = (unsigned __int64)(SpinLock + 148);
        SpinLock[29] |= 0x800000u;
        v33 = (unsigned __int64)v36 << 6;
        v32 = (__int64)v37 + v33;
        *((_QWORD *)SpinLock + 74) = 0LL;
        if ( *(_QWORD *)(v32 + 8) )
        {
          **(_QWORD **)(v32 + 16) = v31;
          v32 = (__int64)qword_1C020AEC0 + v33;
        }
        else
        {
          *(_QWORD *)(v32 + 8) = v31;
        }
        *(_QWORD *)(v32 + 16) = v31;
        if ( !*(_DWORD *)v32 )
        {
          MicrosecondCount = TcpQueryMicrosecondCount(v36, 0LL);
          TcpDeferExecution(MicrosecondCount / 0x3E8, v36);
        }
      }
    }
    if ( (SpinLock[173] & 0x1000) != 0 )
    {
      v39 = *v5;
      v40 = 0;
      if ( SystemHasMemoryAvailable )
      {
        v41 = *((unsigned __int8 *)SpinLock + 678);
        if ( (_BYTE)v41 )
        {
          v33 = (unsigned int)SpinLock[39];
          v31 = *((unsigned __int8 *)SpinLock + 678);
          v32 = SpinLock[37] & (unsigned int)(-1024 * v41);
          if ( *((_QWORD *)SpinLock + 42) < v33 >> 1 )
            goto LABEL_87;
          v34 = (unsigned int)SpinLock[48];
          v31 = (unsigned int)v31 >> 2;
          if ( (unsigned int)v34 < (int)v31 + (int)v33
            && ((unsigned int)v34 >= SpinLock[49] || (unsigned int)v34 < (int)v33 - (int)v31) )
          {
            goto LABEL_87;
          }
          if ( (unsigned int)v33 >= (unsigned int)v32 )
            goto LABEL_87;
          SpinLock[39] = v32;
        }
        else
        {
          v31 = *((unsigned __int8 *)SpinLock + 161);
          if ( (unsigned __int8)v31 >= 0xFu )
            goto LABEL_87;
          v42 = SpinLock[37];
          do
          {
            v32 = (unsigned int)TcpBackLogRange[(unsigned __int8)v31];
            if ( v42 < (unsigned int)v32 )
              break;
            if ( *((_QWORD *)SpinLock + 42) < (unsigned __int64)(unsigned int)v32 >> 1 )
              break;
            v34 = (unsigned int)SpinLock[48];
            v33 = (unsigned int)v32 >> 2;
            if ( (unsigned int)v34 < (int)v32 + (int)v33 )
            {
              if ( (unsigned int)v34 >= SpinLock[49] )
                break;
              v32 = (unsigned int)(v32 - v33);
              if ( (unsigned int)v34 < (unsigned int)v32 )
                break;
            }
            LOBYTE(v31) = v31 + 1;
            v40 = 1;
            *((_BYTE *)SpinLock + 161) = v31;
          }
          while ( (unsigned __int8)v31 < 0xFu );
          if ( !v40 )
            goto LABEL_87;
        }
        if ( dword_1C01FFDA4 == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
          && (byte_1C0207DE2 & 1) != 0 )
        {
          v259[1] = 0LL;
          v259[0] = SpinLock;
          v43 = TcpComputeBacklogTcbSend((__int64)SpinLock);
          LODWORD(v236) = SpinLock[49];
          McTemplateK0qqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_TCB_CHANGE_ISB,
            (unsigned int)v259,
            v43,
            SpinLock[48],
            v44,
            SpinLock[84],
            v236);
        }
        SpinLock[29] |= 0x10000u;
        TcpTcbDelay(SpinLock, v39, v33, v34);
      }
    }
LABEL_87:
    if ( !*((_DWORD *)a2 + 11) )
    {
      v45 = *((_DWORD *)a2 + 8);
      v46 = *v5;
      v47 = v5[1];
      if ( (*((_BYTE *)SpinLock + 682) & 2) != 0 )
      {
        v48 = SpinLock[163];
        *((_BYTE *)SpinLock + 642) = 0;
        v49 = *((_QWORD *)SpinLock + 7);
        v50 = SpinLock[29];
        memset(&LockHandle, 0, sizeof(LockHandle));
        if ( (v50 & 8) == 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM(v32, v31);
        v51 = v48 + v47;
        if ( v48 + v47 != SpinLock[267] )
        {
          if ( !v51 )
            v51 = 1;
          SpinLock[267] = v51;
          v52 = SpinLock[262];
          if ( !v52 || v51 - v52 < 0 )
          {
            v53 = TcpGetAndWriteLockPartitionAtDpcLevel(v49, &LockHandle);
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v53 + 64)) )
              RtlResumeTimerWheel(*(_QWORD *)(v53 + 64), v47);
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v53 + 64), SpinLock + 258) )
              TcpPartitionUpdateNextExpirationTick(v53, (unsigned int)SpinLock[262]);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
        }
        if ( byte_1C0207DE1 < 0 )
        {
          v54 = TimerTable[51 * v46 + 4];
          v55 = v54 - 1;
          if ( !v54 )
            v55 = 2;
          if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
          {
            v260[1] = 0LL;
            v260[0] = SpinLock;
            McTemplateK0pqqqxxii_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              51 * v46 + v55,
              (unsigned int)v260,
              (_DWORD)SpinLock,
              4,
              v48,
              v46,
              TimerTable[51 * v46 + 3],
              TimerTable[51 * v46 + 2],
              TimerTable[51 * v46 + 5 + v55],
              TimerTable[51 * v46 + 8 + v55]);
          }
        }
        if ( (SpinLock[173] & 0x40) == 0 )
        {
          v56 = *((_QWORD *)SpinLock + 3);
          if ( !v56
            || (v57 = *((_QWORD *)SpinLock + 97)) == 0
            || (v58 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v56 + 32) != (_DWORD)v58)
            || *(_DWORD *)(v57 + 24) != (_DWORD)v58 )
          {
            SpinLock[29] |= 0x20000u;
            if ( (SpinLock[29] & 0x800000) == 0 )
            {
              _InterlockedIncrement(SpinLock + 26);
              v59 = qword_1C020AEC0;
              v60 = (PKSPIN_LOCK)(SpinLock + 148);
              SpinLock[29] |= 0x800000u;
              v61 = v46 << 6;
              *((_QWORD *)SpinLock + 74) = 0LL;
              if ( v59[8 * v46 + 1] )
              {
                **(_QWORD **)((char *)v59 + v61 + 16) = v60;
                v59 = qword_1C020AEC0;
              }
              else
              {
                *(_QWORD *)((char *)v59 + v61 + 8) = v60;
              }
              *(_QWORD *)((char *)v59 + v61 + 16) = v60;
              TcpScheduleFlushDelay(v46);
            }
          }
        }
        v5 = v243;
      }
      else if ( (SpinLock[173] & 0x200) != 0 )
      {
        TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
      }
      SpinLock[173] &= ~0x200u;
      if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
      {
        v256 = 0LL;
        if ( (byte_1C0207DE2 & 0x10) != 0 )
        {
          LODWORD(v234) = v45;
          v256 = (unsigned __int64)SpinLock;
          McTemplateK0pqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
            (unsigned int)&v256,
            (_DWORD)SpinLock,
            0,
            v234);
        }
      }
      v62 = *v5;
      v63 = *a2;
      v64 = (unsigned __int64)*v5 << 6;
      v65 = (char *)qword_1C020AEC0 + v64;
      v66 = *(_QWORD *)(*a2 + 8);
      if ( *(_QWORD *)((char *)qword_1C020AEC0 + v64 + 40) )
      {
        **((_QWORD **)v65 + 6) = v66;
        v65 = (char *)qword_1C020AEC0 + v64;
      }
      else
      {
        *((_QWORD *)v65 + 5) = v66;
      }
      v28 = *(_DWORD *)v65 == 0;
      *((_QWORD *)v65 + 6) = v66;
      if ( v28 )
      {
        v67 = TcpQueryMicrosecondCount(v62, 0LL);
        TcpDeferExecution(v67 / 0x3E8, v62);
      }
      *(_QWORD *)(v63 + 8) = 0LL;
      *a2 = 0LL;
      return;
    }
    goto LABEL_153;
  }
  if ( v20 != v21 || !*((_DWORD *)a2 + 11) )
    return;
  v68 = *((_DWORD *)a2 + 8);
  v69 = SpinLock[35];
  v70 = *((_DWORD *)a2 + 10);
  if ( v68 - v69 > 0 )
    goto LABEL_140;
  if ( v68 == v69 )
  {
    v71 = v70 <= SpinLock[37];
    if ( v70 == SpinLock[37] )
    {
      if ( !v70 )
      {
LABEL_140:
        v72 = SpinLock[38];
        v73 = v70;
        SpinLock[37] = v70;
        SpinLock[35] = v68;
        if ( v70 <= v72 )
          v73 = v72;
        v28 = (SpinLock[166] & 0x10) == 0;
        SpinLock[38] = v73;
        if ( !v28 )
        {
          v74 = *(unsigned int **)(*((_QWORD *)SpinLock + 98) + 32LL);
          if ( *v74 > v70 )
            *v74 = v70;
        }
      }
    }
    else
    {
      SpinLock[35] = v69 - 1;
      if ( !v71 )
        goto LABEL_140;
    }
  }
  if ( *((_QWORD *)SpinLock + 42) || (TcpThFlags[SpinLock[27]] & 3) != 0 )
  {
    v75 = SpinLock[29] | 0x4000;
    SpinLock[29] = v75;
    v76 = *a4;
    if ( (v75 & 0x800000) == 0 )
    {
      _InterlockedIncrement(SpinLock + 26);
      v77 = (char *)qword_1C020AEC0;
      v78 = (PKSPIN_LOCK)(SpinLock + 148);
      SpinLock[29] |= 0x800000u;
      v79 = (unsigned __int64)v76 << 6;
      v80 = &v77[v79];
      *((_QWORD *)SpinLock + 74) = 0LL;
      if ( *((_QWORD *)v80 + 1) )
      {
        **((_QWORD **)v80 + 2) = v78;
        v80 = (char *)qword_1C020AEC0 + v79;
      }
      else
      {
        *((_QWORD *)v80 + 1) = v78;
      }
      *((_QWORD *)v80 + 2) = v78;
      if ( !*(_DWORD *)v80 )
      {
        v81 = TcpQueryMicrosecondCount(v76, 0LL);
        TcpDeferExecution(v81 / 0x3E8, v76);
      }
    }
  }
LABEL_153:
  if ( *((_DWORD *)a2 + 8) + *((_DWORD *)a2 + 11) - SpinLock[105] > 0 && (SpinLock[173] & 0x40) == 0 )
  {
    v82 = *((_QWORD *)SpinLock + 3);
    SpinLock[105] = SpinLock[106] + SpinLock[102];
    if ( !v82
      || (v83 = *((_QWORD *)SpinLock + 97)) == 0
      || (v84 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v82 + 32) != (_DWORD)v84)
      || *(_DWORD *)(v83 + 24) != (_DWORD)v84 )
    {
      v85 = SpinLock[29] | 0x20000;
      SpinLock[29] = v85;
      v86 = *v5;
      if ( (v85 & 0x800000) == 0 )
      {
        _InterlockedIncrement(SpinLock + 26);
        v87 = (char *)qword_1C020AEC0;
        v88 = (PKSPIN_LOCK)(SpinLock + 148);
        SpinLock[29] |= 0x800000u;
        v89 = (unsigned __int64)v86 << 6;
        v90 = &v87[v89];
        *((_QWORD *)SpinLock + 74) = 0LL;
        if ( *((_QWORD *)v90 + 1) )
        {
          **((_QWORD **)v90 + 2) = v88;
          v90 = (char *)qword_1C020AEC0 + v89;
        }
        else
        {
          *((_QWORD *)v90 + 1) = v88;
        }
        *((_QWORD *)v90 + 2) = v88;
        if ( !*(_DWORD *)v90 )
        {
          v91 = TcpQueryMicrosecondCount(v86, 0LL);
          TcpDeferExecution(v91 / 0x3E8, v86);
        }
      }
    }
    if ( (SpinLock[173] & 0x3800000u) < 0x3800000 )
      SpinLock[173] ^= (SpinLock[173] ^ (SpinLock[173] + 0x800000)) & 0x3800000;
  }
  v92 = v243;
  v93 = *(_QWORD *)(*a2 + 8);
  *(_QWORD *)(*a2 + 8) = 0LL;
  v28 = (SpinLock[173] & 0x800) == 0;
  v94 = v92[1];
  v95 = *v92;
  v96 = *((unsigned int *)a2 + 11);
  v238 = v94;
  v244 = *v92;
  if ( v28 )
  {
    TcpDeliverReceive((KSPIN_LOCK *)SpinLock, (KSPIN_LOCK *)SpinLock + 55, (_QWORD *)v93, (_QWORD *)v93, v96, v95, v94);
  }
  else
  {
    v247 = (_QWORD *)v93;
    v97 = (__int64 *)&v247;
    v241 = 0;
    v242[0] = 0;
    do
    {
      if ( (*(_DWORD *)(v93 + 136) & 0x10000000) != 0 )
      {
        v97 = (__int64 *)v93;
      }
      else
      {
        v98 = NetioAllocateAndReferenceCopyNetBufferListEx(v93, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
        v99 = v98;
        if ( !v98 )
          goto LABEL_209;
        NetioCopyNetBufferListInformation(v98, v93);
        InetTraceBasicData(
          (__int64)&TcpInetTransport,
          0x612u,
          *((struct _KPROCESS **)SpinLock + 91),
          *(_DWORD *)(*(_QWORD *)(v93 + 8) + 24LL),
          *((_WORD *)SpinLock + 349),
          **(char ***)(**((_QWORD **)SpinLock + 3) + 16LL),
          *(char **)(*((_QWORD *)SpinLock + 3) + 16LL),
          *((_WORD *)SpinLock + 56),
          *((_WORD *)SpinLock + 57));
        v100 = *(_DWORD *)(v99 + 136) | 0x80000000;
        if ( *(int *)(v93 + 136) >= 0 )
          v100 = *(_DWORD *)(v99 + 136) & 0x7FFFFFFF;
        *(_DWORD *)(v99 + 136) = v100;
        *v97 = v99;
        *(_QWORD *)v99 = *(_QWORD *)v93;
        *(_QWORD *)v93 = 0LL;
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v95 = (unsigned __int64)LockArray_high << 6;
        v102 = (char *)qword_1C020AEC0 + v95;
        if ( *(_QWORD *)((char *)qword_1C020AEC0 + v95 + 40) )
        {
          **((_QWORD **)v102 + 6) = v93;
          v102 = (char *)qword_1C020AEC0 + v95;
        }
        else
        {
          *((_QWORD *)v102 + 5) = v93;
        }
        *((_QWORD *)v102 + 6) = v93;
        if ( !*(_DWORD *)v102 )
        {
          v103 = TcpQueryMicrosecondCount(LockArray_high, 0LL);
          TcpDeferExecution(v103 / 0x3E8, LockArray_high);
        }
        v97 = (__int64 *)v99;
      }
      v93 = *v97;
    }
    while ( *v97 );
    *((_QWORD *)SpinLock + 65) += v96;
    _InterlockedIncrement(SpinLock + 26);
    v104 = *((_QWORD *)SpinLock + 95);
    if ( (*(_DWORD *)(v104 + 32) & 0x200) == 0 )
      v4 = InitializeEndpointContextFromParentContext(*((_QWORD *)SpinLock + 95), v95);
    if ( v4 >= 0 )
    {
      LOBYTE(v95) = 0;
      v105 = WfpStreamInspectReceive(v104, v95, v247, v97, v96, &v241, v242);
    }
    else
    {
      v105 = 0;
    }
    if ( dword_1C01FFDA4 == 1 )
    {
      v257 = 0LL;
      if ( (byte_1C0207DEB & 0x10) != 0 )
      {
        LODWORD(v236) = v4;
        v257 = (unsigned __int64)SpinLock;
        McTemplateK0ppqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT,
          (unsigned int)&v257,
          (_DWORD)SpinLock,
          v104,
          3,
          v105,
          v236);
      }
    }
    if ( v241 )
      SpinLock[173] &= ~0x800u;
    if ( v105 == 1 )
    {
      v106 = v244;
      *((_QWORD *)SpinLock + 65) -= v96;
      TcpDeliverReceive((KSPIN_LOCK *)SpinLock, (KSPIN_LOCK *)SpinLock + 55, v247, v97, v96, v106, v238);
      if ( !SpinLock[26] )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(SpinLock + 26, 0xFFFFFFFF) == 1 )
        TcpCleanupTcb(SpinLock);
      goto LABEL_196;
    }
    if ( !v105 )
    {
      *((_QWORD *)SpinLock + 65) -= v96;
      SpinLock[29] |= 0x400u;
      TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
      TcpDereferenceTcb((__int64)SpinLock);
LABEL_196:
      v92 = v243;
      goto LABEL_197;
    }
    if ( v242[0] )
    {
      if ( !v96 )
        goto LABEL_196;
      TcpAdvanceTcbRcvWnd((__int64)SpinLock, v96);
      SpinLock[29] |= 0x800u;
      *((_QWORD *)SpinLock + 66) += v96;
      if ( !TcpExpectedReceiveNext(SpinLock) )
      {
        TcpDelayOrScheduleAck(v109, v244, v238, 1LL);
        goto LABEL_196;
      }
LABEL_209:
      v92 = v243;
    }
    else
    {
      v110 = *((_WORD *)SpinLock + 268);
      v92 = v243;
      if ( v110 != -1 )
        *((_WORD *)SpinLock + 268) = v110 + 1;
    }
  }
LABEL_197:
  if ( (SpinLock[29] & 4) == 0 )
    goto LABEL_431;
  v107 = (_QWORD *)*((_QWORD *)SpinLock + 68);
  if ( v107 )
    v108 = v107[4] + v107[9] + v107[10];
  else
    v108 = 0LL;
  if ( *((_QWORD *)SpinLock + 65) + v108 + *((_QWORD *)SpinLock + 59) + *((_QWORD *)SpinLock + 64) )
    goto LABEL_304;
  v111 = v92[1];
  v112 = *v92;
  v239 = v111;
  v246 = v112;
  v113 = *((unsigned __int16 *)v245 + 26);
  if ( !*((_WORD *)v245 + 26) )
    goto LABEL_304;
  while ( 1 )
  {
    v114 = *((_BYTE *)SpinLock + 168);
    --v113;
    v28 = v114 == -1;
    v115 = v114 + 1;
    *((_BYTE *)SpinLock + 168) = v115;
    if ( v28 )
    {
      *((_BYTE *)SpinLock + 168) = -1;
      goto LABEL_292;
    }
    if ( v115 == *((_BYTE *)SpinLock + 675) )
      break;
    if ( v115 == 1 )
    {
      v116 = *((unsigned __int16 *)SpinLock + 336);
      v117 = *((_QWORD *)SpinLock + 7);
      v118 = SpinLock[29];
      v244 = v116;
      memset(&v252, 0, sizeof(v252));
      if ( (v118 & 8) == 0 )
        ((void (*)(void))MicrosoftTelemetryAssertTriggeredNoArgsKM)();
      v119 = v116 + v111;
      if ( v116 + v111 != SpinLock[265] )
      {
        if ( !v119 )
          v119 = 1;
        SpinLock[265] = v119;
        v120 = SpinLock[262];
        if ( !v120 || v119 - v120 < 0 )
        {
          v121 = PartitionCount;
          v122 = (char *)PartitionTable + 192 * (v117 % (unsigned __int16)PartitionCount);
          v123 = *(PKSPIN_LOCK *)v122;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v122, &v252);
          while ( *((_DWORD *)v123 + 2) )
            ;
          if ( v121 != PartitionCount )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v252);
              v124 = PartitionCount;
              v122 = (char *)PartitionTable + 192 * (v117 % (unsigned __int16)PartitionCount);
              v125 = *(PKSPIN_LOCK *)v122;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v122, &v252);
              while ( *((_DWORD *)v125 + 2) )
                ;
            }
            while ( v124 != PartitionCount );
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v122 + 8)) )
            RtlResumeTimerWheel(*((_QWORD *)v122 + 8), v111);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v122 + 8), SpinLock + 258) )
          {
            v126 = SpinLock[262];
            if ( (_DWORD)v126 )
            {
              v127 = *((_DWORD *)v122 + 40);
              if ( !v127 || (int)v126 - v127 < 0 )
              {
                *((_DWORD *)v122 + 40) = v126;
                v128 = (__int64)((unsigned __int128)((v122 - (_BYTE *)PartitionTable) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 5;
                v129 = &TimerTable[51 * (((v128 >> 63) + (unsigned int)v128) % KeQueryActiveProcessorCountEx(0xFFFFu))];
                KeAcquireSpinLockAtDpcLevel(v129);
                if ( (v129[1] & 8) != 0 )
                {
                  v130 = *((_DWORD *)v129 + 86);
                  v131 = 0;
                  if ( !v130 || (int)v126 - v130 < 0 )
                  {
                    *((_DWORD *)v129 + 86) = v126;
                    v131 = 1;
                  }
                  v132 = HIDWORD(KeGetPcr()[1].LockArray);
                  if ( (TcpStartedModules & 0x100) != 0 )
                  {
                    v134 = &TimerTable[51 * v132];
                    v135 = MEMORY[0xFFFFF78000000008];
                    if ( MEMORY[0xFFFFF78000000008] != v134[3] )
                    {
                      PerformanceFrequency.QuadPart = 0LL;
                      v136 = KeQueryPerformanceCounter(&PerformanceFrequency);
                      v137 = PerformanceFrequency;
                      v138 = *((unsigned __int16 *)v134 + 16);
                      v139 = v136;
                      v140 = ((1000000 * HIDWORD(v136.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                           + (((1000000 * HIDWORD(v136.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                            + 1000000LL * v136.LowPart)
                           / PerformanceFrequency.QuadPart;
                      v141 = v138 - 1;
                      if ( !(_WORD)v138 )
                        v141 = 2;
                      if ( (__int64)(v134[v141 + 5] - v139.QuadPart) > 0 )
                        v139.QuadPart = v134[v141 + 5];
                      v134[v138 + 5] = v139.QuadPart;
                      if ( (__int64)(v134[v141 + 11] - v140) <= 0 )
                      {
                        v134[v138 + 11] = v140;
                      }
                      else
                      {
                        v134[v138 + 11] = v134[v141 + 11];
                        v140 = v134[v141 + 11];
                      }
                      v134[v138 + 8] = v137.QuadPart;
                      v134[v138 + 14] = v135;
                      v142 = *((_WORD *)v134 + 16) + 1;
                      v134[2] = v140;
                      v134[3] = v135;
                      *((_WORD *)v134 + 16) = v142 % 3u;
                    }
                    v133 = v134[2];
                  }
                  else
                  {
                    v133 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                  }
                  v143 = v133 / 0x3E8;
                  if ( v131 )
                  {
LABEL_255:
                    v144 = *((_WORD *)v129 + 4);
                    if ( (v144 & 2) != 0 )
                      goto LABEL_282;
                    if ( (v144 & 4) != 0 )
                    {
                      v154 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                      {
                        goto LABEL_282;
                      }
                      v155 = (char *)v129
                           - (char *)TimerTable
                           + ((unsigned __int128)(((char *)v129 - (char *)TimerTable)
                                                * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                      v156 = 11LL;
                    }
                    else
                    {
                      *((_WORD *)v129 + 4) = v144 | 4;
                      v145 = v143 + 10;
                      *((_DWORD *)v129 + 86) = v143 + 10;
                      if ( (_DWORD)v143 == -10 )
                      {
                        *((_DWORD *)v129 + 86) = 1;
                        v145 = 1;
                      }
                      v146 = *((_WORD *)v129 + 4);
                      LOBYTE(v147.LowPart) = 0;
                      v148 = v129[18];
                      if ( v145 )
                      {
                        if ( (v146 & 1) != 0 )
                          *((_WORD *)v129 + 4) = v146 & 0xFFFE;
                        v149 = v145 - v143;
                        if ( v149 <= 0 )
                          v150 = 1LL;
                        else
                          v150 = 10000LL * v149;
                        v151 = v150 + MEMORY[0xFFFFF78000000008];
                        v147.QuadPart = -v150;
                        v129[20] = v147.QuadPart;
                        v129[18] = v151;
                        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                        v28 = (v129[1] & 8) == 0;
                        v129[19] = UnbiasedInterruptTime;
                        v153 = 1;
                        if ( v28 )
                          v153 = 100;
                        KeSetTimerEx((PKTIMER)(v129 + 31), v147, v153, (PKDPC)(v129 + 23));
                      }
                      else if ( (v146 & 1) == 0 )
                      {
                        *((_WORD *)v129 + 4) = v146 | 1;
                        KeCancelTimer((PKTIMER)(v129 + 31));
                      }
                      if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE6 & 8) != 0 )
                        McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          ((char *)v129 - (char *)TimerTable) / 408,
                          (*((unsigned __int16 *)v129 + 4) >> 3) & 1,
                          1,
                          HIDWORD(KeGetPcr()[1].LockArray),
                          ((char *)v129 - (char *)TimerTable) / 408,
                          v143,
                          *((_DWORD *)v129 + 86),
                          v148,
                          v129[18],
                          v147.QuadPart,
                          (v129[1] & 8) != 0);
                      v154 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                      {
                        goto LABEL_282;
                      }
                      v155 = (char *)v129
                           - (char *)TimerTable
                           + ((unsigned __int128)(((char *)v129 - (char *)TimerTable)
                                                * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                      v156 = 10LL;
                    }
                    WPP_SF_Dd(
                      *((_QWORD *)v154 + 3),
                      v156,
                      &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
                      ((unsigned __int64)v155 >> 63) + (v155 >> 8),
                      v143);
                    goto LABEL_282;
                  }
                  if ( 10000 * (v126 - (unsigned int)v143) < (__int64)(v129[19]
                                                                     - v129[20]
                                                                     - KeQueryUnbiasedInterruptTime()) )
                  {
                    ++*((_DWORD *)v129 + 42);
                    goto LABEL_255;
                  }
LABEL_282:
                  v111 = v239;
                }
                KeReleaseSpinLockFromDpcLevel(v129);
              }
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v252);
          LOBYTE(v116) = v244;
          v112 = v246;
        }
      }
      if ( byte_1C0207DE1 < 0 )
      {
        v157 = 51LL * v112;
        v158 = TimerTable[v157 + 4];
        v159 = v158 - 1;
        if ( !v158 )
          v159 = 2;
        if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
        {
          v261[0] = SpinLock;
          v261[1] = 0LL;
          McTemplateK0pqqqxxii_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            51 * v112 + v159,
            (unsigned int)v261,
            (_DWORD)SpinLock,
            2,
            v116,
            v112,
            TimerTable[v157 + 3],
            TimerTable[v157 + 2],
            TimerTable[51 * v112 + 5 + v159],
            TimerTable[51 * v112 + 8 + v159]);
        }
      }
    }
LABEL_292:
    if ( !v113 )
      goto LABEL_304;
  }
  v160 = SpinLock[29] | 0x2000;
  SpinLock[29] = v160;
  if ( (v160 & 0x800000) == 0 )
  {
    _InterlockedIncrement(SpinLock + 26);
    v161 = (char *)qword_1C020AEC0;
    v162 = (PKSPIN_LOCK)(SpinLock + 148);
    SpinLock[29] |= 0x800000u;
    v163 = (unsigned __int64)v112 << 6;
    v164 = &v161[v163];
    *((_QWORD *)SpinLock + 74) = 0LL;
    if ( *((_QWORD *)v164 + 1) )
    {
      **((_QWORD **)v164 + 2) = v162;
      v164 = (char *)qword_1C020AEC0 + v163;
    }
    else
    {
      *((_QWORD *)v164 + 1) = v162;
    }
    v28 = *(_DWORD *)v164 == 0;
    *((_QWORD *)v164 + 2) = v162;
    if ( v28 )
    {
      v165 = TcpQueryMicrosecondCount(v112, 0LL);
      TcpDeferExecution(v165 / 0x3E8, v112);
    }
  }
  if ( v113 )
  {
    v166 = *((unsigned __int8 *)SpinLock + 168);
    if ( (unsigned int)(v166 + v113) <= 0xFF )
      *((_BYTE *)SpinLock + 168) = v166 + v113;
    else
      *((_BYTE *)SpinLock + 168) = -1;
  }
LABEL_304:
  v167 = *((_DWORD *)v245 + 8);
  v168 = *((_DWORD *)v245 + 11);
  v169 = *v243;
  v170 = v243[1];
  v240 = v168;
  if ( (*((_BYTE *)SpinLock + 682) & 2) == 0 )
  {
    if ( (SpinLock[173] & 0x200) == 0 )
      goto LABEL_336;
    TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
LABEL_335:
    LOBYTE(v168) = v240;
    goto LABEL_336;
  }
  v171 = SpinLock[163];
  *((_BYTE *)SpinLock + 642) = 0;
  v172 = *((_QWORD *)SpinLock + 7);
  v173 = SpinLock[29];
  memset(&v254, 0, sizeof(v254));
  if ( (v173 & 8) == 0 )
    ((void (*)(void))MicrosoftTelemetryAssertTriggeredNoArgsKM)();
  v174 = v171 + v170;
  if ( v171 + v170 != SpinLock[267] )
  {
    if ( !v174 )
      v174 = 1;
    SpinLock[267] = v174;
    v175 = SpinLock[262];
    if ( !v175 || v174 - v175 < 0 )
    {
      v176 = TcpGetAndWriteLockPartitionAtDpcLevel(v172, &v254);
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v176 + 64)) )
        RtlResumeTimerWheel(*(_QWORD *)(v176 + 64), v170);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v176 + 64), SpinLock + 258) )
        TcpPartitionUpdateNextExpirationTick(v176, (unsigned int)SpinLock[262]);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v254);
    }
  }
  if ( byte_1C0207DE1 < 0 )
  {
    v177 = TimerTable[51 * v169 + 4];
    v178 = v177 - 1;
    if ( !v177 )
      v178 = 2;
    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
    {
      v262[1] = 0LL;
      v262[0] = SpinLock;
      McTemplateK0pqqqxxii_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        51 * v169 + v178,
        (unsigned int)v262,
        (_DWORD)SpinLock,
        4,
        v171,
        v169,
        TimerTable[51 * v169 + 3],
        TimerTable[51 * v169 + 2],
        TimerTable[51 * v169 + 5 + v178],
        TimerTable[51 * v169 + 8 + v178]);
    }
  }
  if ( (SpinLock[173] & 0x40) != 0 )
    goto LABEL_335;
  v179 = *((_QWORD *)SpinLock + 3);
  if ( v179 )
  {
    v180 = *((_QWORD *)SpinLock + 97);
    if ( v180 )
    {
      v181 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( *(_DWORD *)(v179 + 32) == (_DWORD)v181 && *(_DWORD *)(v180 + 24) == (_DWORD)v181 )
        goto LABEL_335;
    }
  }
  SpinLock[29] |= 0x20000u;
  if ( (SpinLock[29] & 0x800000) == 0 )
  {
    _InterlockedIncrement(SpinLock + 26);
    v182 = (char *)qword_1C020AEC0;
    v183 = (PKSPIN_LOCK)(SpinLock + 148);
    SpinLock[29] |= 0x800000u;
    v184 = &v182[64 * v169];
    *((_QWORD *)SpinLock + 74) = 0LL;
    if ( *((_QWORD *)v184 + 1) )
    {
      **((_QWORD **)v184 + 2) = v183;
      v184 = (char *)qword_1C020AEC0 + 64 * v169;
    }
    else
    {
      *((_QWORD *)v184 + 1) = v183;
    }
    *((_QWORD *)v184 + 2) = v183;
    if ( !*(_DWORD *)v184 )
    {
      v185 = TcpQueryMicrosecondCount((unsigned int)v169, 0LL);
      TcpDeferExecution(v185 / 0x3E8, (unsigned int)v169);
      goto LABEL_335;
    }
  }
  LOBYTE(v168) = v240;
LABEL_336:
  SpinLock[173] &= ~0x200u;
  if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
  {
    v258 = 0LL;
    if ( (byte_1C0207DE2 & 0x10) != 0 )
    {
      LODWORD(v234) = v167;
      v258 = (unsigned __int64)SpinLock;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
        (unsigned int)&v258,
        (_DWORD)SpinLock,
        v168,
        v234);
    }
  }
  if ( *((char *)SpinLock + 664) < 0 )
  {
    v186 = HIDWORD(KeGetPcr()[1].LockArray);
    v187 = *((_DWORD *)v245 + 11);
    v188 = *(_QWORD *)(*((_QWORD *)SpinLock + 98) + 56LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v190 = &TimerTable[51 * v186];
      v191 = MEMORY[0xFFFFF78000000008];
      if ( MEMORY[0xFFFFF78000000008] != v190[3] )
      {
        v190[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v186], MEMORY[0xFFFFF78000000008]);
        v190[3] = v191;
      }
      v189 = v190[2];
    }
    else
    {
      LODWORD(v189) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        27LL,
        &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
        SpinLock,
        v187);
    }
    v192 = *(_DWORD *)(v188 + 20);
    v193 = *(_DWORD *)(v188 + 24);
    if ( (int)v189 - v192 - v193 >= 0 )
    {
      if ( v188 == *(_QWORD *)(*((_QWORD *)SpinLock + 98) + 56LL) )
      {
        TcpBwUpdateCwndEstimate(SpinLock);
        v193 = *(_DWORD *)(v188 + 24);
        v194 = 1;
        v192 = *(_DWORD *)(v188 + 20);
      }
      else
      {
        v194 = 0;
      }
      v195 = 0;
      v196 = v192 + v193;
      v197 = (SpinLock[166] & 0x100) != 0 && v188 == *(_QWORD *)(*((_QWORD *)SpinLock + 98) + 56LL);
      v198 = 0LL;
      while ( (int)v189 - v196 >= 0 )
      {
        if ( v195 >= 0x10u )
          goto LABEL_379;
        if ( v197 )
        {
          v199 = TcpTotalAvailableTcbInput((__int64)SpinLock);
          v200 = *(_QWORD *)(*((_QWORD *)SpinLock + 98) + 64LL);
          v201 = *(_DWORD *)(v200 + 16);
          v202 = *(_DWORD *)(v200 + 8);
          if ( v201 )
            v203 = v201 + v202 - (v201 >> 4);
          else
            v203 = 16 * v202;
          v204 = *(_DWORD *)(v200 + 12);
          *(_DWORD *)(v200 + 16) = v203;
          if ( v204 <= v202 )
            v204 = v202;
          v198 = 0LL;
          *(_DWORD *)(v200 + 12) = v204;
          *(_DWORD *)(v200 + 8) = 0;
          if ( v199 >= (unsigned int)SpinLock[162] >> 3 )
          {
            if ( v199 < SpinLock[162] - ((unsigned int)SpinLock[162] >> 4) )
              *(_BYTE *)(v200 + 24) |= 2u;
          }
          else
          {
            *(_BYTE *)(v200 + 24) |= 3u;
          }
        }
        v205 = *(_BYTE *)(v188 + 16);
        v206 = v205 + 1;
        v207 = *(_QWORD *)(v188 + 32);
        if ( v205 == 15 )
          v206 = 0;
        *(_BYTE *)(v188 + 16) = v206;
        *(_DWORD *)(v207 + 4LL * v206) = 0;
        *(_DWORD *)(v188 + 20) = v196;
        v196 += *(_DWORD *)(v188 + 24);
        ++v195;
      }
      if ( v195 < 0x10u )
        goto LABEL_382;
LABEL_379:
      v208 = 1000;
      *(_DWORD *)(v188 + 20) = v189;
      if ( (unsigned int)SpinLock[150] >> 3 > 0x3E8 )
        v208 = (unsigned int)SpinLock[150] >> 3;
      *(_DWORD *)(v188 + 24) = v208 / 0xF;
LABEL_382:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          20LL,
          &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
          SpinLock,
          v195,
          16);
      }
      LOBYTE(v198) = v195 >= 0x10u;
      TcpBwUpdateEre(SpinLock, v188, v198, (unsigned int)v189);
      if ( v194 )
      {
        if ( *((char *)SpinLock + 664) < 0 )
        {
LABEL_390:
          v209 = *(_DWORD *)(v188 + 24);
          v210 = 1000LL;
          v211 = (unsigned int)SpinLock[150] >> 3;
          if ( v211 > 0x3E8 )
            v210 = v211;
          v213 = v210;
          v212 = (v210 * (unsigned __int128)0x8888888888888889uLL) >> 64;
          v214 = v210 / 0xF;
          v215 = v209 - v210 / 0xF;
          v216 = v210 / 0xF - v209;
          if ( (unsigned int)(v213 / 0xF) <= v209 )
            v216 = v215;
          if ( v209 >> 2 <= v216 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_qDD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                21LL,
                &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
                SpinLock,
                v209,
                v212 >> 3);
            }
            *(_DWORD *)(v188 + 24) = v214;
            if ( v195 < 0x10u )
            {
              v217 = *(_OWORD **)(v188 + 32);
              *v217 = 0LL;
              v217[1] = 0LL;
              v217[2] = 0LL;
              v217[3] = 0LL;
              *(_DWORD *)(v188 + 20) = v189;
            }
          }
        }
      }
      else if ( (SpinLock[166] & 0x40) != 0 )
      {
        goto LABEL_390;
      }
    }
    if ( *((char *)SpinLock + 664) < 0 )
      *(_DWORD *)(*(_QWORD *)(v188 + 32) + 4LL * *(unsigned __int8 *)(v188 + 16)) += v187;
  }
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v219 = MEMORY[0xFFFFF78000000008];
    v220 = &TimerTable[51 * *v243];
    if ( MEMORY[0xFFFFF78000000008] != v220[3] )
    {
      v251.QuadPart = 0LL;
      v221 = KeQueryPerformanceCounter(&v251);
      v222 = v251;
      v223 = *((unsigned __int16 *)v220 + 16);
      v224 = v221;
      v225 = ((1000000 * HIDWORD(v221.QuadPart) / (unsigned __int64)v251.QuadPart) << 32)
           + (((1000000 * HIDWORD(v221.QuadPart) % (unsigned __int64)v251.QuadPart) << 32) + 1000000LL * v221.LowPart)
           / v251.QuadPart;
      v226 = v223 - 1;
      if ( !(_WORD)v223 )
        v226 = 2;
      if ( (__int64)(v220[v226 + 5] - v224.QuadPart) > 0 )
        v224.QuadPart = v220[v226 + 5];
      v220[v223 + 5] = v224.QuadPart;
      if ( (__int64)(v220[v226 + 11] - v225) <= 0 )
      {
        v220[v223 + 11] = v225;
      }
      else
      {
        v220[v223 + 11] = v220[v226 + 11];
        v225 = v220[v226 + 11];
      }
      v220[v223 + 8] = v222.QuadPart;
      v220[v223 + 14] = v219;
      v227 = *((_WORD *)v220 + 16) + 1;
      v220[2] = v225;
      v220[3] = v219;
      *((_WORD *)v220 + 16) = v227 % 3u;
    }
    v218 = v220[2];
  }
  else
  {
    LODWORD(v218) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  if ( (SpinLock[166] & 0x100) == 0 )
  {
    v228 = *((_BYTE *)SpinLock + 680);
    if ( v228 >= 0 || (SpinLock[171] & 0x10) != 0 )
    {
      v229 = SpinLock[108];
      if ( (unsigned int)v218 >= v229 || v229 - (unsigned int)v218 > 0x7FFFFFFF )
      {
        if ( TcpRcvWndGlobals )
        {
          v230 = SpinLock[162];
          if ( (0xFFFF << *((_BYTE *)SpinLock + 689)) - v230 >= SpinLock[41] )
          {
            v231 = SpinLock[107];
            v232 = (unsigned int)SpinLock[150] >> 3;
            if ( v231 && SpinLock[102] - v231 > 0 )
            {
              *(_QWORD *)(SpinLock + 107) = 0LL;
              TcpBeginTcbRcvWndTuning((__int64)SpinLock, v218);
            }
            else if ( v232 < 0x3E8 )
            {
              if ( *((char *)SpinLock + 122) >= 0 && v228 >= 0 && (SpinLock[173] & 1) != 0 )
                TcpIncreaseRttRestrictedTcbRcvWnd(SpinLock);
            }
            else
            {
              SpinLock[107] = SpinLock[102] + ((unsigned int)(3 * v230) >> 2);
              SpinLock[108] = v218 + v232;
            }
          }
        }
      }
    }
  }
LABEL_431:
  *v245 = 0LL;
}
