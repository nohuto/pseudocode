/*
 * XREFs of TcpDequeueTcbSend @ 0x1C0011EF0
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C000EC30 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     OlmQueryBindingHandleByTcb @ 0x1C000199C (OlmQueryBindingHandleByTcb.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C0002520 (TcpUpdateBacklogTcbSend.c)
 *     TcpTotalAvailableTcbInput @ 0x1C0003138 (TcpTotalAvailableTcbInput.c)
 *     TcpComputeRtoTcb @ 0x1C00033C0 (TcpComputeRtoTcb.c)
 *     ChangeHystartState @ 0x1C00034B4 (ChangeHystartState.c)
 *     UpdateWindowMax @ 0x1C0003514 (UpdateWindowMax.c)
 *     TcpDeferExecution @ 0x1C001FFAC (TcpDeferExecution.c)
 *     TcpBwUpdateEre @ 0x1C00569E4 (TcpBwUpdateEre.c)
 *     TcpQueryMicrosecondCount @ 0x1C0057AC8 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0057B40 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C007C540 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C00849E8 (TcpBwUpdateCwndEstimate.c)
 *     TcpDequeueTcbSack @ 0x1C00883EC (TcpDequeueTcbSack.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C009FAC8 (TcpTerminateSpuriousRtoDetection.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C00AA174 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C00F1600 (WPP_SF_Dd.c)
 *     WPP_SF_q @ 0x1C00F5D28 (WPP_SF_q.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00FDCD8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FDF38 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C00FDFB0 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C00FE130 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C00FE280 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C00FE79C (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C00FE874 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00FE954 (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     TcpTcbChangeFastopenState @ 0x1C0100494 (TcpTcbChangeFastopenState.c)
 *     TcpUpdateRtt @ 0x1C0100788 (TcpUpdateRtt.c)
 *     WPP_SF_qD @ 0x1C0100918 (WPP_SF_qD.c)
 *     WPP_SF_qDD @ 0x1C010096C (WPP_SF_qDD.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C010C48C (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 *     LedbatRttSample @ 0x1C01160E4 (LedbatRttSample.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C011A6E8 (TcpExitBHModeDuetoAckRcved.c)
 */

__int64 __fastcall TcpDequeueTcbSend(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        unsigned int a6,
        unsigned int a7)
{
  unsigned int v7; // r13d
  __int16 v9; // dx
  __int64 v10; // r8
  int v11; // r15d
  unsigned int v12; // r12d
  int v13; // eax
  unsigned int v14; // r15d
  __int64 v15; // rbx
  __int64 v16; // r9
  unsigned __int64 v17; // r8
  unsigned int LockArray_high; // ecx
  __int64 v19; // rdi
  KSPIN_LOCK v20; // rbx
  KSPIN_LOCK v21; // rbx
  KSPIN_LOCK *v22; // r14
  int v23; // edx
  int v24; // ecx
  char v25; // r13
  int v26; // r10d
  unsigned __int8 v27; // r14
  __int64 v28; // r8
  unsigned int v29; // r11d
  __int64 v30; // rdx
  unsigned int v31; // r9d
  unsigned int v32; // r8d
  int v33; // ecx
  unsigned int v34; // eax
  char v35; // dl
  unsigned __int8 v36; // cl
  __int64 v37; // rax
  unsigned int v38; // eax
  unsigned int *v39; // rcx
  _DWORD *v40; // rcx
  unsigned int v41; // r9d
  unsigned __int64 v42; // rcx
  unsigned int v43; // edx
  unsigned __int64 v44; // rdx
  unsigned __int64 v45; // kr00_8
  unsigned __int64 v46; // r12
  unsigned int v47; // eax
  unsigned int v48; // ecx
  _OWORD *v49; // rax
  unsigned int *v50; // rcx
  unsigned int v51; // r14d
  KSPIN_LOCK v52; // rax
  __int64 v53; // rdi
  KSPIN_LOCK v54; // rbx
  KSPIN_LOCK *v55; // rdi
  __int64 v56; // r10
  unsigned int v57; // r10d
  int i; // r11d
  unsigned int v59; // eax
  bool v60; // zf
  __int64 v61; // rax
  int v62; // r14d
  char v63; // di
  unsigned __int64 v64; // r9
  unsigned int *v65; // r8
  unsigned __int8 v66; // bl
  __int16 v67; // ax
  unsigned int v68; // r14d
  unsigned int v69; // eax
  char v70; // r12
  unsigned int v71; // ebx
  unsigned int v72; // ebx
  unsigned int v73; // r11d
  KSPIN_LOCK v74; // rbx
  KSPIN_LOCK v75; // rbx
  KSPIN_LOCK *v76; // rdi
  LARGE_INTEGER v77; // rax
  LARGE_INTEGER v78; // r9
  __int64 v79; // r11
  LARGE_INTEGER v80; // rcx
  unsigned __int64 v81; // r8
  unsigned __int16 v82; // ax
  unsigned __int16 v83; // ax
  __int16 v84; // di
  __int16 v85; // ax
  int v86; // r11d
  unsigned int v87; // r8d
  int v88; // edx
  int v89; // ecx
  int v90; // r11d
  int v91; // r11d
  unsigned int v92; // r8d
  unsigned __int16 v93; // cx
  unsigned int v94; // eax
  unsigned int v95; // edx
  int v96; // ecx
  int v97; // eax
  unsigned int v98; // edx
  unsigned int v99; // eax
  __int64 v100; // rcx
  KSPIN_LOCK v101; // rax
  KSPIN_LOCK v102; // rdi
  KSPIN_LOCK *v103; // r14
  __int64 v104; // rcx
  int v105; // edx
  __int16 v106; // cx
  unsigned int v107; // eax
  __int64 v108; // rdx
  unsigned int v109; // ecx
  __int64 v110; // r8
  __int64 v111; // rcx
  __int16 v112; // ax
  __int64 v113; // rax
  unsigned int v114; // eax
  __int64 v115; // r11
  __int64 v116; // rcx
  __int64 v117; // rcx
  __int64 v118; // rax
  char v119; // al
  __int64 BindingHandleByTcb; // rax
  __int64 v121; // rdx
  __int64 v122; // rdx
  unsigned int v123; // r12d
  __int64 *v124; // rax
  void (__fastcall *v125)(__int64, __int128 *, __int64, _QWORD); // r15
  __int16 v126; // bx
  __int16 v127; // r13
  _DWORD *v128; // rdi
  __int64 v129; // rax
  _DWORD **v130; // rcx
  __int64 v131; // rax
  _DWORD *v132; // r14
  struct _KPROCESS *v133; // rcx
  unsigned int v134; // ebx
  __int64 v135; // rdx
  unsigned int v136; // r13d
  void (__fastcall *v137)(__int64, __int128 *, __int64, _QWORD); // r12
  __int16 v138; // bx
  __int64 *v139; // rax
  _DWORD *v140; // rdi
  __int64 v141; // rax
  _DWORD **v142; // rcx
  __int64 v143; // rax
  _DWORD *v144; // r14
  struct _KPROCESS *v145; // rcx
  __int64 v146; // r8
  __int64 v147; // rcx
  __int128 *v148; // rdx
  unsigned int v149; // ebx
  __int64 v150; // r9
  __int64 v151; // r8
  _QWORD *v152; // rdx
  unsigned int v153; // ecx
  __int64 v154; // rax
  unsigned int v155; // eax
  unsigned int v156; // eax
  unsigned int v157; // r13d
  unsigned int v158; // ebx
  __int64 v159; // rcx
  int v160; // eax
  unsigned __int16 v161; // cx
  __int16 v162; // cx
  int v163; // r9d
  int v164; // r8d
  int v165; // r10d
  int v166; // ecx
  int v167; // edx
  __int64 v168; // r10
  char *v169; // rcx
  __int64 v170; // rdx
  char *v171; // rcx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v173; // r9
  int v174; // edx
  __int64 v175; // r8
  unsigned __int64 v176; // rcx
  char *v177; // rcx
  __int64 v178; // rdx
  char *v179; // rcx
  unsigned __int64 v180; // rax
  __int16 v181; // cx
  unsigned int v182; // eax
  __int64 result; // rax
  int v184; // r10d
  __int64 v185; // rdx
  unsigned int v186; // r8d
  unsigned __int64 v187; // rcx
  unsigned int v188; // eax
  unsigned int v189; // eax
  unsigned int v190; // r9d
  unsigned int v191; // r12d
  unsigned int v192; // ecx
  unsigned int v193; // r10d
  unsigned int v194; // r9d
  unsigned __int64 v195; // r15
  int v196; // eax
  int v197; // eax
  int v198; // ecx
  __int16 v199; // r14
  char *v200; // rbx
  PKSPIN_LOCK v201; // rdi
  __int16 v202; // r14
  PKSPIN_LOCK v203; // rdi
  __int64 v204; // r15
  int v205; // ecx
  unsigned __int64 v206; // rbx
  KSPIN_LOCK *v207; // r14
  int v208; // ecx
  char v209; // r13
  unsigned int v210; // ecx
  unsigned __int64 v211; // rbx
  KSPIN_LOCK *v212; // rdi
  KSPIN_LOCK v213; // rbx
  unsigned __int64 v214; // rbx
  __int16 v215; // ax
  int v216; // eax
  __int16 v217; // cx
  LARGE_INTEGER v218; // rdi
  KSPIN_LOCK v219; // r13
  int v220; // eax
  __int64 v221; // rdi
  __int64 v222; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v224; // r8d
  __int64 v225; // rcx
  __int64 v226; // r9
  __int64 v227; // rdx
  __int16 v228; // ax
  unsigned __int16 v229; // dx
  char v230; // [rsp+20h] [rbp-E0h]
  __int64 v231; // [rsp+28h] [rbp-D8h]
  char v232; // [rsp+28h] [rbp-D8h]
  int v233; // [rsp+30h] [rbp-D0h]
  int v234; // [rsp+30h] [rbp-D0h]
  int v235; // [rsp+38h] [rbp-C8h]
  __int16 v236; // [rsp+60h] [rbp-A0h]
  __int16 v237; // [rsp+60h] [rbp-A0h]
  int v239; // [rsp+78h] [rbp-88h]
  __int16 v240; // [rsp+78h] [rbp-88h]
  int v242; // [rsp+80h] [rbp-80h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v244; // [rsp+90h] [rbp-70h]
  _QWORD *v245; // [rsp+98h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v247[36]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v248; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v249; // [rsp+F0h] [rbp-10h]
  int v250; // [rsp+100h] [rbp+0h]
  __int128 v251; // [rsp+108h] [rbp+8h] BYREF
  __int128 v252; // [rsp+118h] [rbp+18h]
  __int128 v253; // [rsp+128h] [rbp+28h]
  __int64 v254; // [rsp+138h] [rbp+38h]
  int v255; // [rsp+140h] [rbp+40h]
  __int128 v256; // [rsp+148h] [rbp+48h] BYREF
  __int128 v257; // [rsp+158h] [rbp+58h]
  __int128 v258; // [rsp+168h] [rbp+68h]
  __int64 v259; // [rsp+178h] [rbp+78h]
  int v260; // [rsp+180h] [rbp+80h]
  __int128 v261; // [rsp+188h] [rbp+88h] BYREF
  __int128 v262; // [rsp+198h] [rbp+98h] BYREF
  __int128 v263; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v264; // [rsp+1B8h] [rbp+B8h] BYREF
  __int128 v265; // [rsp+1C8h] [rbp+C8h] BYREF
  __int128 v266; // [rsp+1D8h] [rbp+D8h] BYREF
  _QWORD v267[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  _QWORD v268[2]; // [rsp+1F8h] [rbp+F8h] BYREF

  v7 = a2;
  v245 = a5;
  v9 = *(_WORD *)(a1 + 122);
  v244 = a4;
  if ( (v9 & 0x4000) == 0 )
  {
    v9 |= 0x4000u;
    *(_WORD *)(a1 + 122) = v9;
  }
  v10 = *(int *)(a1 + 108);
  v11 = v7 - (((unsigned __int8)TcpThFlags[v10] >> 1) & 1) - *(_DWORD *)(a1 + 124);
  if ( (unsigned __int16)((v9 & 0x1F) - 12) <= 1u && (int)v10 >= 4 )
    --v11;
  v12 = 0;
  if ( (*(_BYTE *)(a1 + 120) & 4) == 0 || (v13 = 1, v7 != *(_DWORD *)(a1 + 132)) )
    v13 = 0;
  v14 = v11 - v13;
  v15 = a6;
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 192LL * a6 + 80) -= v14;
  if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    v261 = 0LL;
    if ( (byte_1C0207DE2 & 4) != 0 )
    {
      v233 = *(_DWORD *)(a1 + 124);
      v261 = (unsigned __int64)a1;
      McTemplateK0pzqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SEND_ADVANCE,
        (unsigned int)&v261,
        a1,
        (__int64)&unk_1C01CAFD0,
        v14,
        v233);
    }
  }
  v16 = 256LL;
  v17 = 0xFFFFF78000000008uLL;
  if ( (*(_BYTE *)(a1 + 664) & 0x40) != 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v19 = *(_QWORD *)(*(_QWORD *)(a1 + 784) + 48LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v21 = MEMORY[0xFFFFF78000000008];
      v22 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v22[3] )
      {
        v22[2] = TcpConvertPerformanceCounterToMicroseconds(
                   &TimerTable[51 * LockArray_high],
                   MEMORY[0xFFFFF78000000008]);
        v22[3] = v21;
      }
      v20 = v22[2];
    }
    else
    {
      LODWORD(v20) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids, a1, v14);
    }
    v23 = *(_DWORD *)(v19 + 20);
    v24 = *(_DWORD *)(v19 + 24);
    if ( (int)v20 - v23 - v24 < 0 )
      goto LABEL_58;
    if ( v19 == *(_QWORD *)(*(_QWORD *)(a1 + 784) + 56LL) )
    {
      TcpBwUpdateCwndEstimate(a1);
      v24 = *(_DWORD *)(v19 + 24);
      v25 = 1;
      v23 = *(_DWORD *)(v19 + 20);
    }
    else
    {
      v25 = 0;
    }
    v26 = v23 + v24;
    v27 = 0;
    if ( (*(_WORD *)(a1 + 664) & 0x100) != 0 && v19 == *(_QWORD *)(*(_QWORD *)(a1 + 784) + 56LL) )
      LOBYTE(v12) = 1;
    v28 = 0LL;
    while ( (int)v20 - v26 >= 0 )
    {
      if ( v27 >= 0x10u )
        goto LABEL_48;
      if ( (_BYTE)v12 )
      {
        v29 = TcpTotalAvailableTcbInput(a1);
        v30 = *(_QWORD *)(*(_QWORD *)(a1 + 784) + 64LL);
        v31 = *(_DWORD *)(v30 + 16);
        v32 = *(_DWORD *)(v30 + 8);
        if ( v31 )
          v33 = v31 + v32 - (v31 >> 4);
        else
          v33 = 16 * v32;
        v34 = *(_DWORD *)(v30 + 12);
        *(_DWORD *)(v30 + 16) = v33;
        if ( v34 <= v32 )
          v34 = v32;
        v28 = 0LL;
        *(_DWORD *)(v30 + 12) = v34;
        *(_DWORD *)(v30 + 8) = 0;
        if ( v29 >= *(_DWORD *)(a1 + 648) >> 3 )
        {
          if ( v29 < *(_DWORD *)(a1 + 648) - (*(_DWORD *)(a1 + 648) >> 4) )
            *(_BYTE *)(v30 + 24) |= 2u;
        }
        else
        {
          *(_BYTE *)(v30 + 24) |= 3u;
        }
      }
      v35 = *(_BYTE *)(v19 + 16);
      v36 = v35 + 1;
      v37 = *(_QWORD *)(v19 + 32);
      if ( v35 == 15 )
        v36 = 0;
      *(_BYTE *)(v19 + 16) = v36;
      *(_DWORD *)(v37 + 4LL * v36) = 0;
      *(_DWORD *)(v19 + 20) = v26;
      v26 += *(_DWORD *)(v19 + 24);
      ++v27;
    }
    if ( v27 < 0x10u )
      goto LABEL_51;
LABEL_48:
    *(_DWORD *)(v19 + 20) = v20;
    v38 = 1000;
    if ( *(_DWORD *)(a1 + 600) >> 3 > 0x3E8u )
      v38 = *(_DWORD *)(a1 + 600) >> 3;
    *(_DWORD *)(v19 + 24) = v38 / 0xF;
LABEL_51:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
        a1,
        v27,
        16);
    }
    LOBYTE(v28) = v27 >= 0x10u;
    TcpBwUpdateEre(a1, v19, v28, (unsigned int)v20);
    if ( v25 )
    {
      if ( *(char *)(a1 + 664) >= 0 )
        goto LABEL_57;
    }
    else if ( (*(_WORD *)(a1 + 664) & 0x40) == 0 )
    {
      goto LABEL_57;
    }
    v41 = *(_DWORD *)(v19 + 24);
    v42 = 1000LL;
    v43 = *(_DWORD *)(a1 + 600) >> 3;
    if ( v43 > 0x3E8 )
      v42 = v43;
    v45 = v42;
    v44 = (v42 * (unsigned __int128)0x8888888888888889uLL) >> 64;
    v46 = v42 / 0xF;
    v47 = v41 - v42 / 0xF;
    v48 = v42 / 0xF - v41;
    if ( (unsigned int)(v45 / 0xF) <= v41 )
      v48 = v47;
    if ( v41 >> 2 <= v48 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          21LL,
          &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
          a1,
          v41,
          v44 >> 3);
      }
      v7 = a2;
      *(_DWORD *)(v19 + 24) = v46;
      v12 = 0;
      if ( v27 < 0x10u )
      {
        v49 = *(_OWORD **)(v19 + 32);
        *v49 = 0LL;
        v49[1] = 0LL;
        v49[2] = 0LL;
        v49[3] = 0LL;
        *(_DWORD *)(v19 + 20) = v20;
      }
      goto LABEL_58;
    }
LABEL_57:
    v7 = a2;
    v12 = 0;
LABEL_58:
    v17 = 0xFFFFF78000000008uLL;
    v15 = a6;
    v16 = 256LL;
    if ( (*(_BYTE *)(a1 + 664) & 0x40) != 0 )
      *(_DWORD *)(*(_QWORD *)(v19 + 32) + 4LL * *(unsigned __int8 *)(v19 + 16)) += v14;
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x2000000) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 800) + 44LL) -= v14;
    v39 = *(unsigned int **)(a1 + 800);
    if ( (int)(v7 - *v39) > 0 )
    {
      *v39 = v7;
      v40 = *(_DWORD **)(a1 + 800);
      if ( v40[1] - *v40 < 0 )
        v40[1] = *v40;
    }
  }
  else
  {
    v50 = *(unsigned int **)(a1 + 800);
    if ( v50 && (int)(v7 - *v50) > 0 )
      *v50 = v7;
  }
  if ( (*(_DWORD *)(a1 + 692) & 0x8000000) != 0 && (int)(v7 - *(_DWORD *)(a1 + 808)) >= 0 )
  {
    v51 = *(_DWORD *)(a1 + 600) >> 3;
    if ( !v51 )
      v51 = 1;
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v53 = 51 * v15;
      v54 = MEMORY[0xFFFFF78000000008];
      v55 = &TimerTable[v53];
      if ( MEMORY[0xFFFFF78000000008] != v55[3] )
      {
        v55[2] = TcpConvertPerformanceCounterToMicroseconds(v55, MEMORY[0xFFFFF78000000008]);
        v55[3] = v54;
      }
      v52 = v55[2];
    }
    else
    {
      LODWORD(v52) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v56 = ((int)v52 - *(_DWORD *)(a1 + 1024)) / v51;
    if ( qword_1C0208160 )
    {
      if ( TcpLossEpisodeHistogram )
      {
        if ( TcpLossEpisodeHistogram == 1 )
        {
          v17 = (unsigned int)dword_1C0208158;
          if ( dword_1C020815C >= (unsigned int)dword_1C0208158 )
          {
            if ( (unsigned int)v56 >= dword_1C0208158 )
            {
              if ( (unsigned int)v56 < dword_1C020815C )
              {
                v57 = v56 - dword_1C0208158;
                LODWORD(v16) = 0;
                for ( i = 60; i >= 0; i -= 5 )
                {
                  v17 = (unsigned int)(2 * v16);
                  v16 = (unsigned int)(v17 + 1);
                  if ( (unsigned int)v16
                     * (unsigned int)v16
                     * (unsigned int)v16
                     * (unsigned __int64)(unsigned int)v16
                     * v16 > (((unsigned __int16)word_1C0208154 - 2LL)
                            * ((unsigned __int16)word_1C0208154 - 2LL)
                            * ((unsigned __int16)word_1C0208154 - 2LL)
                            * ((unsigned __int16)word_1C0208154 - 2LL)
                            * ((unsigned __int16)word_1C0208154 - 2LL)
                            * (unsigned __int64)v57
                            / (unsigned int)(dword_1C020815C - dword_1C0208158)) >> i )
                    v16 = (unsigned int)v17;
                }
                if ( (unsigned int)v16 <= v57 )
                  v57 = v16;
                ++*((_DWORD *)qword_1C0208160 + v57 + 1);
              }
              else
              {
                ++*((_DWORD *)qword_1C0208160 + (unsigned __int16)word_1C0208154 - 1);
              }
            }
            else
            {
              ++*(_DWORD *)qword_1C0208160;
            }
          }
        }
      }
      else if ( (unsigned int)v56 < (unsigned __int16)word_1C0208154 )
      {
        ++*((_DWORD *)qword_1C0208160 + v56);
      }
    }
    *(_DWORD *)(a1 + 692) &= ~0x8000000u;
  }
  v59 = *(_DWORD *)(a1 + 700);
  if ( v59 <= v7 - 1 )
    v59 = v7 - 1;
  v60 = (*(_BYTE *)(a1 + 681) & 1) == 0;
  *(_DWORD *)(a1 + 700) = v59;
  if ( !v60 )
  {
    v61 = *(_QWORD *)(a1 + 800);
    if ( v61 )
    {
      if ( *(_QWORD *)(v61 + 24) )
        TcpDequeueTcbSack(a1, v7, v17, v16);
      else
        *(_DWORD *)(v61 + 52) = v7;
    }
  }
  v62 = *(_DWORD *)(a1 + 132);
  v63 = 0;
  while ( *(_WORD *)(a1 + 844) )
  {
    v64 = *(unsigned __int16 *)(a1 + 818);
    v65 = (unsigned int *)(a1 + 848 + 8 * v64);
    if ( !v65 || (int)(v7 - *v65) <= 0 )
      break;
    v12 = v65[1];
    if ( ((((_BYTE)v64 + 1) & 0xF) == *(_WORD *)(a1 + 816)
       || (int)(v7 - *(_DWORD *)(a1 + 8LL * (((_BYTE)v64 + 1) & 0xF) + 848)) < 0)
      && v7 != v62 )
    {
      *v65 = v7;
      v63 |= _bittest64(*(const signed __int64 **)(a1 + 832), *(unsigned __int16 *)(a1 + 818));
    }
    else
    {
      v66 = _bittest64(*(const signed __int64 **)(a1 + 832), v64);
      RtlClearBit((PRTL_BITMAP)(a1 + 824), v64);
      v67 = ((unsigned __int8)*(_WORD *)(a1 + 818) + 1) & 0xF;
      --*(_WORD *)(a1 + 844);
      *(_WORD *)(a1 + 818) = v67;
      v63 |= v66;
    }
  }
  v68 = 0;
  if ( !v63 )
    v68 = v12;
  if ( (*(_BYTE *)(a1 + 681) & 4) == 0 )
  {
    if ( v68 )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v75 = MEMORY[0xFFFFF78000000008];
        v76 = &TimerTable[51 * a6];
        if ( MEMORY[0xFFFFF78000000008] != v76[3] )
        {
          PerformanceFrequency.QuadPart = 0LL;
          v77 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v78 = PerformanceFrequency;
          v79 = *((unsigned __int16 *)v76 + 16);
          v80 = v77;
          v81 = ((1000000 * HIDWORD(v77.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
              + (((1000000 * HIDWORD(v77.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
               + 1000000LL * v77.LowPart)
              / PerformanceFrequency.QuadPart;
          v82 = v79 - 1;
          if ( !(_WORD)v79 )
            v82 = 2;
          if ( (__int64)(v76[v82 + 5] - v80.QuadPart) > 0 )
            v80.QuadPart = v76[v82 + 5];
          v76[v79 + 5] = v80.QuadPart;
          if ( (__int64)(v76[v82 + 11] - v81) <= 0 )
          {
            v76[v79 + 11] = v81;
          }
          else
          {
            v76[v79 + 11] = v76[v82 + 11];
            v81 = v76[v82 + 11];
          }
          v76[v79 + 8] = v78.QuadPart;
          v76[v79 + 14] = v75;
          v83 = *((_WORD *)v76 + 16) + 1;
          v76[2] = v81;
          v76[3] = v75;
          *((_WORD *)v76 + 16) = v83 % 3u;
        }
        v74 = v76[2];
      }
      else
      {
        LODWORD(v74) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v72 = v74 - v68;
      v70 = 1;
      v84 = *(_WORD *)(a1 + 120);
      if ( v72 > 0x1D4C000 )
        v72 = 30720000;
      if ( (*(_WORD *)(a1 + 120) & 0x1800) == 0x1800 && (*(_DWORD *)(a1 + 116) & 1) != 0 )
      {
        v85 = *(_WORD *)(a1 + 122) & 0x1F;
        if ( v85 )
        {
          if ( v85 != 19 && v72 >> 10 > (unsigned int)TcpComputeRtoTcb(a1) )
          {
            TcpTcbChangeFastopenState(a1, 21LL);
            v84 = *(_WORD *)(a1 + 120);
          }
        }
      }
      v86 = *(_DWORD *)(a1 + 692);
      if ( (v86 & 1) != 0 )
      {
        v87 = *(_DWORD *)(a1 + 604);
        v88 = v72 - (*(_DWORD *)(a1 + 600) >> 3);
        v89 = (*(_DWORD *)(a1 + 600) >> 3) - v72;
        *(_DWORD *)(a1 + 600) += v88;
        if ( v88 >= 0 )
          v89 = v88;
        *(_DWORD *)(a1 + 604) = v87 + v89 - (v87 >> 2);
      }
      else
      {
        v90 = v86 | 1;
        *(_DWORD *)(a1 + 600) = 8 * v72;
        *(_DWORD *)(a1 + 692) = v90;
        *(_DWORD *)(a1 + 604) = 2 * v72;
        if ( (v90 & 0x3800000u) < 0x3800000 && (v90 & 0x700000u) < 0x700000 )
          *(_DWORD *)(a1 + 692) = v90 ^ (v90 ^ (v90 + 0x100000)) & 0x700000;
      }
      if ( *(_DWORD *)(a1 + 608) > v72 )
        *(_DWORD *)(a1 + 608) = v72;
      if ( *(_DWORD *)(a1 + 612) < v72 )
        *(_DWORD *)(a1 + 612) = v72;
      if ( (v84 & 0x1800) == 0x1800 && v72 >> 10 > (unsigned int)TcpComputeRtoTcb(a1) )
      {
        *(_DWORD *)(a1 + 692) = v91 & 0xFFFFFFFE;
        TcpUpdateRtt(a1, v72);
        v84 = *(_WORD *)(a1 + 120);
      }
      *(_DWORD *)(a1 + 616) = 0;
      *(_WORD *)(a1 + 120) = v84 & 0xC7FF;
      if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
      {
        v262 = 0LL;
        if ( (byte_1C0207DE2 & 8) != 0 )
        {
          v235 = *(_DWORD *)(a1 + 600) >> 13;
          v262 = (unsigned __int64)a1;
          McTemplateK0pqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SRTT_MEASUREMENT_COMPLETE,
            (unsigned int)&v262,
            a1,
            0,
            a7,
            v72 >> 10,
            v235);
        }
      }
      goto LABEL_171;
    }
LABEL_170:
    v70 = 0;
    v72 = 0;
LABEL_171:
    v73 = a7;
    goto LABEL_172;
  }
  if ( !a3 )
    goto LABEL_170;
  v69 = *(_DWORD *)(a3 + 6);
  if ( !v69 )
    goto LABEL_170;
  v70 = 1;
  v71 = a7 - _byteswap_ulong(v69);
  if ( v71 > 0x7530 )
    v71 = 30000;
  v72 = v71 << 10;
  TcpUpdateRtt(a1, v72);
LABEL_172:
  if ( *(int *)(a1 + 108) < 4 )
    TcpUpdateTemplateAndCacheTemplateOptions(a1, v73 << 10);
  if ( v70 )
  {
    if ( (*(_WORD *)(a1 + 690) & 0x800) != 0 )
    {
      if ( (*(_BYTE *)(a1 + 680) & 7) == 4 )
      {
        LedbatRttSample(a1 + 208, v72);
      }
      else if ( (*(_BYTE *)(a1 + 680) & 7) == 5 )
      {
        v92 = *(_DWORD *)(a1 + 164);
        if ( !*(_WORD *)(a1 + 236) && *(_DWORD *)(a1 + 192) < *(_DWORD *)(a1 + 196) )
        {
          v93 = *(_WORD *)(a1 + 238);
          if ( v93 >= (unsigned __int16)CubicHystartNSampling )
          {
            if ( (unsigned int)(unsigned __int16)CubicHystartMinEta <= *(_DWORD *)(a1 + 240) >> 3 )
              v95 = *(_DWORD *)(a1 + 240) >> 3;
            else
              v95 = (unsigned __int16)CubicHystartMinEta;
            if ( (unsigned __int16)CubicHystartMaxEta >= v95 )
            {
              if ( (unsigned int)(unsigned __int16)CubicHystartMinEta <= *(_DWORD *)(a1 + 240) >> 3 )
                v96 = *(_DWORD *)(a1 + 240) >> 3;
              else
                v96 = (unsigned __int16)CubicHystartMinEta;
            }
            else
            {
              v96 = (unsigned __int16)CubicHystartMaxEta;
            }
            v97 = *(_DWORD *)(a1 + 240);
            if ( v97 != -1 )
            {
              v98 = *(_DWORD *)(a1 + 244);
              if ( v98 != -1 && v98 >= v96 + v97 )
              {
                v99 = *(_DWORD *)(a1 + 192);
                if ( v99 >= v92 * (unsigned __int16)CubicHystartLowSsthresh )
                {
                  *(_DWORD *)(a1 + 196) = v99;
                  UpdateWindowMax(a1 + 208, *(_DWORD *)(a1 + 192), v92, 0);
                  LODWORD(v100) = HIDWORD(KeGetPcr()[1].LockArray);
                  *(_QWORD *)(a1 + 208) = (unsigned __int64)TcpQueryMicrosecondCount(v100, 0LL) >> 10;
                  ChangeHystartState(a1 + 208, 1, *(_DWORD *)(a1 + 192), *(_DWORD *)(a1 + 196));
                }
              }
            }
          }
          else
          {
            v94 = *(_DWORD *)(a1 + 244);
            if ( v94 >= v72 )
              v94 = v72;
            *(_WORD *)(a1 + 238) = v93 + 1;
            *(_DWORD *)(a1 + 244) = v94;
          }
        }
      }
    }
    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      v263 = 0LL;
      if ( (byte_1C0207DE2 & 4) != 0 )
      {
        v234 = *(_DWORD *)(a1 + 600) >> 3;
        v232 = *(_DWORD *)(a1 + 604) >> 2;
        v263 = (unsigned __int64)a1;
        McTemplateK0pqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_RTT_SAMPLE,
          (unsigned int)&v263,
          a1,
          v72,
          v232,
          v234);
      }
    }
  }
  if ( *(_BYTE *)(a1 + 160) )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v102 = MEMORY[0xFFFFF78000000008];
      v103 = &TimerTable[51 * a6];
      if ( MEMORY[0xFFFFF78000000008] != v103[3] )
      {
        v103[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * a6], MEMORY[0xFFFFF78000000008]);
        v103[3] = v102;
      }
      v101 = v103[2];
    }
    else
    {
      LODWORD(v101) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v104 = *(_QWORD *)(a1 + 800);
    if ( v104 && *(_DWORD *)(v104 + 36) && (v105 = *(_DWORD *)(v104 + 16), v105 + *(_DWORD *)(a1 + 608) - (int)v101 > 0) )
    {
      v106 = *(_WORD *)(a1 + 664);
      v107 = v101 - v105;
      if ( v106 && (v106 & 2) != 0 )
      {
        v108 = *(_QWORD *)(a1 + 784);
        v109 = *(_DWORD *)(a1 + 808) - v7;
        v110 = *(_QWORD *)(v108 + 16);
        if ( *(_DWORD *)(v110 + 144) < v109 )
        {
          *(_DWORD *)(v110 + 144) = v109;
          v108 = *(_QWORD *)(a1 + 784);
        }
        v111 = *(_QWORD *)(v108 + 16);
        if ( *(_DWORD *)(v111 + 148) < v107 )
          *(_DWORD *)(v111 + 148) = v107;
      }
    }
    else if ( *(_BYTE *)(a1 + 160) < 3u )
    {
      *(_DWORD *)(a1 + 1020) += v14;
    }
  }
  v112 = *(_WORD *)(a1 + 664);
  if ( v112 )
  {
    if ( (v112 & 1) != 0 )
    {
      *(_QWORD *)(**(_QWORD **)(a1 + 784) + 40LL) += v14;
      v112 = *(_WORD *)(a1 + 664);
    }
    if ( (v112 & 2) != 0 && v70 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 100LL);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 88LL) = v72 >> 10;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 96LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784)
                                                                                             + 16LL)
                                                                                 + 88LL);
      v113 = *(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL);
      if ( *(_BYTE *)(v113 + 44) )
      {
        *(_BYTE *)(v113 + 44) = 0;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 40LL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 36LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784)
                                                                                               + 16LL)
                                                                                   + 88LL);
      }
      v114 = TcpComputeRtoTcb(a1);
      v116 = *(_QWORD *)(v115 + 16);
      if ( *(_DWORD *)(v116 + 108) < v114 )
      {
        *(_DWORD *)(v116 + 108) = v114;
        v115 = *(_QWORD *)(a1 + 784);
      }
      v117 = *(_QWORD *)(v115 + 16);
      if ( *(_DWORD *)(v117 + 112) > v114 )
        *(_DWORD *)(v117 + 112) = v114;
    }
  }
  *v244 = *(_QWORD *)(a1 + 344);
  v118 = *(_QWORD *)(a1 + 336);
  if ( v14 == v118 )
  {
    v119 = *(_BYTE *)(a1 + 690);
    *(_QWORD *)(a1 + 336) = 0LL;
    if ( v119 < 0 )
    {
      BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
      LOBYTE(v121) = 1;
      NetioNcmFastActiveReferenceRequest(11LL, v121, BindingHandleByTcb);
      *(_WORD *)(a1 + 690) &= ~0x80u;
    }
    v122 = *(_QWORD *)(a1 + 344);
    if ( v122 )
    {
      do
      {
        *(_QWORD *)(a1 + 344) = *(_QWORD *)v122;
        v123 = *(_DWORD *)(v122 + 88);
        *(_DWORD *)(v122 + 56) = 0;
        *(_QWORD *)(v122 + 24) = 0LL;
        v124 = *(__int64 **)(a1 + 24);
        v125 = (void (__fastcall *)(__int64, __int128 *, __int64, _QWORD))qword_1C0207AE0;
        v126 = *(_WORD *)(a1 + 112);
        v127 = *(_WORD *)(a1 + 114);
        v128 = (_DWORD *)v124[2];
        v129 = *v124;
        v236 = v126;
        memset(v247, 0, sizeof(v247));
        v130 = *(_DWORD ***)(v129 + 16);
        v131 = *(_QWORD *)(v122 + 64);
        v239 = v131;
        v132 = *v130;
        v133 = *(struct _KPROCESS **)(a1 + 728);
        v254 = 0LL;
        v255 = 0;
        v251 = 0LL;
        v252 = 0LL;
        v253 = 0LL;
        if ( qword_1C0207AE0 )
        {
          if ( *(_WORD *)(a1 + 698) == 2 )
          {
            if ( v133 )
            {
              *(_DWORD *)v247 = (unsigned int)PsGetProcessId(v133);
              LODWORD(v131) = v239;
            }
            *(_DWORD *)&v247[4] = v131;
            *(_DWORD *)&v247[12] = *v132;
            *(_DWORD *)&v247[8] = *v128;
            *(_WORD *)&v247[18] = v126;
            *(_DWORD *)&v247[20] = v123 / 0xA;
            *(_WORD *)&v247[16] = v127;
            *(_DWORD *)&v247[24] = a7 / 0xA;
            *(_QWORD *)&v247[28] = 0LL;
            v125(1546LL, (__int128 *)v247, 36LL, 0LL);
          }
          else
          {
            v134 = 2074;
            if ( dword_1C0207790 == 6 )
              v134 = 1562;
            if ( v133 )
            {
              LODWORD(v251) = (unsigned int)PsGetProcessId(v133);
              LODWORD(v131) = v239;
            }
            DWORD1(v251) = v131;
            DWORD2(v252) = *v132;
            DWORD2(v251) = *v128;
            HIDWORD(v252) = v132[1];
            HIDWORD(v251) = v128[1];
            LODWORD(v253) = v132[2];
            LODWORD(v252) = v128[2];
            DWORD1(v253) = v132[3];
            DWORD1(v252) = v128[3];
            WORD5(v253) = v236;
            WORD4(v253) = v127;
            HIDWORD(v253) = v123 / 0xA;
            v255 = 0;
            v254 = a7 / 0xA;
            v125(v134, &v251, 60LL, 0LL);
          }
        }
        v122 = *(_QWORD *)(a1 + 344);
      }
      while ( v122 );
      v7 = a2;
    }
    *(_QWORD *)(a1 + 352) = 0LL;
  }
  else
  {
    v135 = *(_QWORD *)(a1 + 344);
    *(_QWORD *)(a1 + 336) = v118 - v14;
    if ( (unsigned __int64)v14 >= *(_QWORD *)(v135 + 24) )
    {
      do
      {
        *(_QWORD *)(a1 + 344) = *(_QWORD *)v135;
        v14 -= *(_DWORD *)(v135 + 24);
        v136 = *(_DWORD *)(v135 + 88);
        *(_QWORD *)(v135 + 24) = 0LL;
        *(_DWORD *)(v135 + 56) = 0;
        v137 = (void (__fastcall *)(__int64, __int128 *, __int64, _QWORD))qword_1C0207AE0;
        v138 = *(_WORD *)(a1 + 114);
        v237 = *(_WORD *)(a1 + 112);
        v139 = *(__int64 **)(a1 + 24);
        v240 = v138;
        v248 = 0LL;
        v140 = (_DWORD *)v139[2];
        v141 = *v139;
        v249 = 0LL;
        v256 = 0LL;
        v142 = *(_DWORD ***)(v141 + 16);
        v143 = *(_QWORD *)(v135 + 64);
        v242 = v143;
        v250 = 0;
        v144 = *v142;
        v145 = *(struct _KPROCESS **)(a1 + 728);
        v259 = 0LL;
        v260 = 0;
        v257 = 0LL;
        v258 = 0LL;
        if ( qword_1C0207AE0 )
        {
          if ( *(_WORD *)(a1 + 698) == 2 )
          {
            if ( v145 )
            {
              LODWORD(v248) = (unsigned int)PsGetProcessId(v145);
              LODWORD(v143) = v242;
            }
            DWORD1(v248) = v143;
            v146 = 36LL;
            v147 = 1546LL;
            HIDWORD(v248) = *v144;
            DWORD2(v248) = *v140;
            WORD1(v249) = v237;
            LOWORD(v249) = v138;
            DWORD1(v249) = v136 / 0xA;
            v250 = 0;
            *((_QWORD *)&v249 + 1) = a7 / 0xA;
            v148 = &v248;
          }
          else
          {
            v149 = 2074;
            if ( dword_1C0207790 == 6 )
              v149 = 1562;
            if ( v145 )
            {
              LODWORD(v256) = (unsigned int)PsGetProcessId(v145);
              LODWORD(v143) = v242;
            }
            DWORD1(v256) = v143;
            v146 = 60LL;
            v147 = v149;
            DWORD2(v257) = *v144;
            DWORD2(v256) = *v140;
            HIDWORD(v257) = v144[1];
            HIDWORD(v256) = v140[1];
            LODWORD(v258) = v144[2];
            LODWORD(v257) = v140[2];
            DWORD1(v258) = v144[3];
            DWORD1(v257) = v140[3];
            WORD5(v258) = v237;
            WORD4(v258) = v240;
            v260 = 0;
            HIDWORD(v258) = v136 / 0xA;
            v259 = a7 / 0xA;
            v148 = &v256;
          }
          v137(v147, v148, v146, 0LL);
        }
        v135 = *(_QWORD *)(a1 + 344);
      }
      while ( (unsigned __int64)v14 >= *(_QWORD *)(v135 + 24) );
      v7 = a2;
    }
    if ( v14 )
    {
      *(_QWORD *)(v135 + 24) -= v14;
      v150 = *(_QWORD *)(a1 + 344);
      v151 = *(_QWORD *)(v150 + 8);
      v152 = (_QWORD *)(v150 + 8);
      v153 = *(_DWORD *)(v151 + 40) - *(_DWORD *)(v150 + 16);
      if ( v14 < v153 )
      {
        *(_DWORD *)(v150 + 16) += v14;
      }
      else
      {
        do
        {
          v14 -= v153;
          *v152 = *(_QWORD *)v151;
          v154 = *(_QWORD *)(a1 + 344);
          v151 = *(_QWORD *)(v154 + 8);
          v152 = (_QWORD *)(v154 + 8);
          v153 = *(_DWORD *)(v151 + 40);
        }
        while ( v14 >= v153 );
        *(_DWORD *)(v154 + 16) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 344) + 16LL) += v14;
      }
    }
  }
  *v245 = *(_QWORD *)(a1 + 344);
  v155 = *(_DWORD *)(a1 + 128) - v7;
  *(_DWORD *)(a1 + 124) = v7;
  v156 = v155 >> 31;
  if ( *(_QWORD *)(a1 + 336) )
  {
    if ( (_BYTE)v156 )
    {
      v159 = *(_QWORD *)(a1 + 344);
      *(_DWORD *)(a1 + 128) = v7;
      *(_QWORD *)(a1 + 360) = v159;
      if ( v159 )
      {
        *(_QWORD *)(a1 + 368) = *(_QWORD *)(v159 + 24);
        *(_QWORD *)(a1 + 376) = *(_QWORD *)(v159 + 8);
        *(_DWORD *)(a1 + 384) = *(_DWORD *)(v159 + 16);
      }
    }
    v158 = a6;
    v160 = *(_DWORD *)(a1 + 136) - v7;
    v157 = a7;
    if ( v160 <= 0 )
      *(_DWORD *)(a1 + 116) &= ~0x1000u;
  }
  else
  {
    if ( (_BYTE)v156 )
      *(_DWORD *)(a1 + 128) = v7;
    *(_DWORD *)(a1 + 116) &= ~0x1000u;
    v157 = a7;
    *(_DWORD *)(a1 + 352) = a7;
    *(_QWORD *)(a1 + 360) = 0LL;
    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      v158 = a6;
      v264 = 0LL;
      if ( (byte_1C0207DE2 & 8) != 0 )
      {
        v230 = *(_DWORD *)(a1 + 192);
        v264 = (unsigned __int64)a1;
        McTemplateK0pqqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SEND_IDLE_BEGIN,
          (unsigned int)&v264,
          a1,
          v230,
          0,
          a6,
          a7,
          a7,
          0);
      }
    }
    else
    {
      v158 = a6;
    }
  }
  if ( (unsigned __int16)((*(_WORD *)(a1 + 122) & 0x1F) - 12) <= 1u )
    TcpTcbChangeFastopenState(a1, 11LL);
  if ( (*(_DWORD *)(a1 + 692) & 0x40) == 0 )
  {
    v161 = *(_WORD *)(a1 + 120);
    if ( (v161 & 0x400) != 0 && *(_BYTE *)(a1 + 169) > 1u )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_ef20b102754339b498954eb4e546f31c_Traceguids, a1);
        v161 = *(_WORD *)(a1 + 120);
      }
      *(_BYTE *)(a1 + 169) = 0;
      if ( (v161 & 0x300) != 0 )
      {
        TcpTerminateSpuriousRtoDetection(a1, HIBYTE(v161) & 3);
        v161 = *(_WORD *)(a1 + 120);
      }
    }
    v162 = v161 & 0x400;
    if ( v162 && *(_BYTE *)(a1 + 169) != 1
      || (v163 = *(_DWORD *)(a1 + 692), (v163 & 0x80000) != 0)
      || (v164 = *(_DWORD *)(a1 + 116), (v164 & 0x20000000) == 0)
      || (v165 = *(_DWORD *)(a1 + 176), *(_DWORD *)(a1 + 124) - v165 <= 0) )
    {
      if ( v162 && *(_BYTE *)(a1 + 169) == 1 )
        TcpExitBHModeDuetoAckRcved(a1);
    }
    else
    {
      v166 = *(_DWORD *)(a1 + 692);
      v167 = *(_DWORD *)(a1 + 116);
      if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
      {
        v265 = 0LL;
        v166 = v163;
        v167 = v164;
        if ( (byte_1C0207DE2 & 8) != 0 )
        {
          v265 = (unsigned __int64)a1;
          McTemplateK0pqqzq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_BH_DETECT_FULL_SIZE_ACK,
            (unsigned int)&v265,
            a1,
            v165,
            0,
            0LL,
            0);
          v166 = *(_DWORD *)(a1 + 692);
          v167 = *(_DWORD *)(a1 + 116);
        }
      }
      v168 = a6;
      *(_DWORD *)(a1 + 692) = v166 | 0x80000;
      if ( (v167 & 0x800000) != 0 )
        goto LABEL_312;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
      v169 = (char *)qword_1C020AEC0;
      v170 = a1 + 592;
      *(_DWORD *)(a1 + 116) |= 0x800000u;
      v171 = &v169[64 * (unsigned __int64)a6];
      *(_QWORD *)(a1 + 592) = 0LL;
      if ( *((_QWORD *)v171 + 1) )
      {
        **((_QWORD **)v171 + 2) = v170;
        v171 = (char *)qword_1C020AEC0 + 64 * (unsigned __int64)a6;
      }
      else
      {
        *((_QWORD *)v171 + 1) = v170;
      }
      v60 = *(_DWORD *)v171 == 0;
      *((_QWORD *)v171 + 2) = v170;
      if ( !v60 )
        goto LABEL_312;
      MicrosecondCount = TcpQueryMicrosecondCount(v158, 0LL);
      TcpDeferExecution(MicrosecondCount / 0x3E8, v158);
    }
    v168 = a6;
LABEL_312:
    if ( *(_DWORD *)(a1 + 124) - *(_DWORD *)(a1 + 144) > 0 )
    {
      v173 = *(_QWORD *)(a1 + 24);
      v174 = *(_DWORD *)(a1 + 124) + *(_DWORD *)(a1 + 148);
      if ( v174 - *(_DWORD *)(a1 + 132) < 0 )
        v174 = *(_DWORD *)(a1 + 132);
      *(_DWORD *)(a1 + 144) = v174;
      if ( !v173
        || (v175 = *(_QWORD *)(a1 + 776)) == 0
        || (v176 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v173 + 32) != (_DWORD)v176)
        || *(_DWORD *)(v175 + 24) != (_DWORD)v176 )
      {
        *(_DWORD *)(a1 + 116) |= 0x20000u;
        if ( (*(_DWORD *)(a1 + 116) & 0x800000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
          v177 = (char *)qword_1C020AEC0;
          v178 = a1 + 592;
          *(_DWORD *)(a1 + 116) |= 0x800000u;
          v179 = &v177[64 * v168];
          *(_QWORD *)(a1 + 592) = 0LL;
          if ( *((_QWORD *)v179 + 1) )
          {
            **((_QWORD **)v179 + 2) = v178;
            v179 = (char *)qword_1C020AEC0 + 64 * v168;
          }
          else
          {
            *((_QWORD *)v179 + 1) = v178;
          }
          v60 = *(_DWORD *)v179 == 0;
          *((_QWORD *)v179 + 2) = v178;
          if ( v60 )
          {
            v180 = TcpQueryMicrosecondCount(v158, 0LL);
            TcpDeferExecution(v180 / 0x3E8, v158);
          }
        }
      }
      if ( (*(_DWORD *)(a1 + 692) & 0x1000) != 0 )
        TcpUpdateBacklogTcbSend(a1, v158);
    }
  }
  v181 = *(_WORD *)(a1 + 120);
  if ( (v181 & 0x1800) == 0x800 )
  {
    v182 = *(_DWORD *)(a1 + 636);
    v181 = v181 & 0xE7FF | 0x1000;
    *(_DWORD *)(a1 + 616) = v182;
    *(_WORD *)(a1 + 120) = v181;
    if ( v182 > 0xEA60 )
      *(_DWORD *)(a1 + 616) = 60000;
  }
  result = *(unsigned int *)(a1 + 124);
  v184 = *(_DWORD *)(a1 + 132);
  *(_BYTE *)(a1 + 640) = 0;
  *(_DWORD *)(a1 + 636) = 0;
  if ( (_DWORD)result == v184 )
  {
    *(_DWORD *)(a1 + 1052) = 0;
    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      result = (unsigned __int8)byte_1C0207DE1;
      if ( byte_1C0207DE1 < 0 )
      {
        LODWORD(v231) = 0;
        v267[1] = 0LL;
        v267[0] = a1;
        return McTemplateK0pqq_EtwWriteTransfer(
                 (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                 (unsigned int)&TCP_TCB_STOP_TIMER,
                 (unsigned int)v267,
                 a1,
                 0,
                 v231);
      }
    }
    return result;
  }
  v185 = *(unsigned int *)(a1 + 108);
  v186 = *(_DWORD *)(a1 + 128) - result;
  if ( (v181 & 0x2000) != 0 )
  {
    v187 = *(unsigned int *)(a1 + 616);
  }
  else if ( (int)v185 >= 4 )
  {
    v187 = *(unsigned __int16 *)(a1 + 666);
    v188 = (unsigned int)(*(_DWORD *)(a1 + 604) + (*(_DWORD *)(a1 + 600) >> 3)) >> 10;
    if ( (unsigned int)v187 <= v188 )
      v187 = v188;
  }
  else
  {
    v187 = *(unsigned __int16 *)(a1 + 668);
  }
  if ( (int)v185 >= 4 )
  {
    v189 = *(unsigned __int16 *)(a1 + 672) + 1;
    if ( (unsigned int)v187 < v189 )
      v187 = v189 + (unsigned int)v187;
  }
  v190 = *(_DWORD *)(a1 + 660);
  if ( v190 - 1 > 0xFFFFFFFD || v190 >= (unsigned int)v187 )
  {
    if ( (int)v185 < 4 && *(_WORD *)(a1 + 668) == 1000 && *(_BYTE *)(a1 + 677) == 4 )
    {
      v191 = 21000;
      if ( (unsigned int)v187 > 0x5208 )
        goto LABEL_354;
    }
  }
  else
  {
    v187 = v190;
  }
  v191 = v187;
  if ( (unsigned int)v187 > 0xEA60 )
    v191 = 60000;
LABEL_354:
  if ( *(char *)(a1 + 685) >= 0 )
    goto LABEL_376;
  v185 = *(unsigned __int16 *)(a1 + 122);
  if ( (v185 & 0x40) != 0
    || *(_DWORD *)(a1 + 128) != v184
    || (*(_DWORD *)(a1 + 116) & 0x2000000) != 0
    || *(int *)(a1 + 108) < 4 )
  {
    goto LABEL_376;
  }
  v192 = *(_DWORD *)(a1 + 148);
  if ( v192 >= *(_DWORD *)(a1 + 192) )
    v192 = *(_DWORD *)(a1 + 192);
  if ( v192 > v186 && ((v187 = *(_QWORD *)(a1 + 336)) == 0 || v187 > v186) )
  {
LABEL_376:
    *(_WORD *)(a1 + 122) &= ~0x20u;
  }
  else
  {
    v193 = *(_DWORD *)(a1 + 164);
    v187 = *(_DWORD *)(a1 + 600) >> 13;
    if ( v186 > v193 )
      v194 = 2 * v187 + 2;
    else
      v194 = (*(_DWORD *)(a1 + 600) >> 14) + (*(_DWORD *)(a1 + 600) >> 13) + 200;
    if ( v191 >= v194 )
    {
      if ( v186 > v193 )
        v191 = 2 * v187 + 2;
      else
        v191 = (*(_DWORD *)(a1 + 600) >> 14) + (*(_DWORD *)(a1 + 600) >> 13) + 200;
    }
    LOWORD(v185) = v185 | 0x20;
    *(_WORD *)(a1 + 122) = v185;
    if ( dword_1C01FFDA4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v187 = 512LL, (*(_WORD *)(a1 + 690) & 0x200) != 0) )
      {
        v266 = 0LL;
        if ( (byte_1C0207DE2 & 4) != 0 )
        {
          v266 = (unsigned __int64)a1;
          McTemplateK0pq_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, &v266, a1, 1);
        }
      }
    }
  }
  *(_DWORD *)(a1 + 636) = v191;
  v195 = *(_QWORD *)(a1 + 56);
  v196 = *(_DWORD *)(a1 + 116);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v196 & 8) == 0 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v187, v185);
  v197 = v191 + v157;
  if ( v191 + v157 == *(_DWORD *)(a1 + 1052) )
    goto LABEL_437;
  if ( !v197 )
    v197 = 1;
  *(_DWORD *)(a1 + 1052) = v197;
  v198 = *(_DWORD *)(a1 + 1048);
  if ( v198 )
  {
    if ( v197 - v198 >= 0 )
      goto LABEL_437;
  }
  v199 = PartitionCount;
  v200 = (char *)PartitionTable + 192 * (v195 % (unsigned __int16)PartitionCount);
  v201 = *(PKSPIN_LOCK *)v200;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v200, &LockHandle);
  while ( *((_DWORD *)v201 + 2) )
    ;
  if ( v199 != PartitionCount )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v202 = PartitionCount;
      v200 = (char *)PartitionTable + 192 * (v195 % (unsigned __int16)PartitionCount);
      v203 = *(PKSPIN_LOCK *)v200;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v200, &LockHandle);
      while ( *((_DWORD *)v203 + 2) )
        ;
    }
    while ( v202 != PartitionCount );
  }
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v200 + 8)) )
    RtlResumeTimerWheel(*((_QWORD *)v200 + 8), v157);
  if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v200 + 8), a1 + 1032) )
  {
    v204 = *(int *)(a1 + 1048);
    if ( (_DWORD)v204 )
    {
      v205 = *((_DWORD *)v200 + 40);
      if ( !v205 || (int)v204 - v205 < 0 )
      {
        *((_DWORD *)v200 + 40) = v204;
        v206 = (__int64)((unsigned __int128)((v200 - (_BYTE *)PartitionTable) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 5;
        v207 = &TimerTable[51 * (((v206 >> 63) + (unsigned int)v206) % KeQueryActiveProcessorCountEx(0xFFFFu))];
        KeAcquireSpinLockAtDpcLevel(v207);
        if ( (v207[1] & 8) != 0 )
        {
          v208 = *((_DWORD *)v207 + 86);
          v209 = 0;
          if ( !v208 || (int)v204 - v208 < 0 )
          {
            *((_DWORD *)v207 + 86) = v204;
            v209 = 1;
          }
          v210 = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v212 = &TimerTable[51 * v210];
            v213 = MEMORY[0xFFFFF78000000008];
            if ( MEMORY[0xFFFFF78000000008] != v212[3] )
            {
              v212[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v210], MEMORY[0xFFFFF78000000008]);
              v212[3] = v213;
            }
            v211 = v212[2];
          }
          else
          {
            v211 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v214 = v211 / 0x3E8;
          if ( !v209 )
          {
            if ( 10000 * (v204 - (unsigned int)v214) >= (__int64)(v207[19] - v207[20] - KeQueryUnbiasedInterruptTime()) )
              goto LABEL_435;
            ++*((_DWORD *)v207 + 42);
          }
          v215 = *((_WORD *)v207 + 4);
          if ( (v215 & 2) == 0 )
          {
            if ( (v215 & 4) != 0 )
            {
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_435;
              }
              v225 = *((_QWORD *)WPP_GLOBAL_Control + 3);
              v226 = (char *)v207
                   - (char *)TimerTable
                   + ((unsigned __int128)(((char *)v207 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v227 = 11LL;
            }
            else
            {
              *((_WORD *)v207 + 4) = v215 | 4;
              v216 = v214 + 10;
              *((_DWORD *)v207 + 86) = v214 + 10;
              if ( (_DWORD)v214 == -10 )
              {
                *((_DWORD *)v207 + 86) = 1;
                v216 = 1;
              }
              v217 = *((_WORD *)v207 + 4);
              LOBYTE(v218.LowPart) = 0;
              v219 = v207[18];
              if ( v216 )
              {
                if ( (v217 & 1) != 0 )
                  *((_WORD *)v207 + 4) = v217 & 0xFFFE;
                v220 = v216 - v214;
                if ( v220 <= 0 )
                  v221 = 1LL;
                else
                  v221 = 10000LL * v220;
                v222 = v221 + MEMORY[0xFFFFF78000000008];
                v218.QuadPart = -v221;
                v207[20] = v218.QuadPart;
                v207[18] = v222;
                UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                v60 = (v207[1] & 8) == 0;
                v207[19] = UnbiasedInterruptTime;
                v224 = 1;
                if ( v60 )
                  v224 = 100;
                KeSetTimerEx((PKTIMER)(v207 + 31), v218, v224, (PKDPC)(v207 + 23));
              }
              else if ( (v217 & 1) == 0 )
              {
                *((_WORD *)v207 + 4) = v217 | 1;
                KeCancelTimer((PKTIMER)(v207 + 31));
              }
              if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE6 & 8) != 0 )
                McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  ((char *)v207 - (char *)TimerTable) / 408,
                  (*((unsigned __int16 *)v207 + 4) >> 3) & 1,
                  1,
                  HIDWORD(KeGetPcr()[1].LockArray),
                  ((char *)v207 - (char *)TimerTable) / 408,
                  v214,
                  *((_DWORD *)v207 + 86),
                  v219,
                  v207[18],
                  v218.QuadPart,
                  (v207[1] & 8) != 0);
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_435;
              }
              v225 = *((_QWORD *)WPP_GLOBAL_Control + 3);
              v226 = (char *)v207
                   - (char *)TimerTable
                   + ((unsigned __int128)(((char *)v207 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v227 = 10LL;
            }
            WPP_SF_Dd(
              v225,
              v227,
              &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
              ((unsigned __int64)v226 >> 63) + (v226 >> 8),
              v214);
          }
        }
LABEL_435:
        KeReleaseSpinLockFromDpcLevel(v207);
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_437:
  result = (unsigned __int8)byte_1C0207DE1;
  if ( byte_1C0207DE1 < 0 )
  {
    v228 = TimerTable[51 * a6 + 4];
    v60 = v228 == 0;
    v229 = v228 - 1;
    result = 2LL;
    if ( v60 )
      v229 = 2;
    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      v268[1] = 0LL;
      v268[0] = a1;
      return McTemplateK0pqqqxxii_EtwWriteTransfer(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               51 * a6 + v229,
               (unsigned int)v268,
               a1,
               0,
               v191,
               a6,
               TimerTable[51 * a6 + 3],
               TimerTable[51 * a6 + 2],
               TimerTable[51 * a6 + 5 + v229],
               TimerTable[51 * a6 + 8 + v229]);
    }
  }
  return result;
}
