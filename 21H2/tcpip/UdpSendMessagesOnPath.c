/*
 * XREFs of UdpSendMessagesOnPath @ 0x1C0079F20
 * Callers:
 *     UdpSendMessages @ 0x1C0079600 (UdpSendMessages.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0019798 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C001A928 (InetFormatSockAddrAtDispatchLevel.c)
 *     WfpAleFastUdpInspection @ 0x1C00546A0 (WfpAleFastUdpInspection.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0077A10 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpSegmentMessage @ 0x1C007B180 (UdpSegmentMessage.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     InetChecksumPseudoHeaderAf @ 0x1C009AA4C (InetChecksumPseudoHeaderAf.c)
 *     UdpQueryOffloadSupport @ 0x1C009FEDC (UdpQueryOffloadSupport.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer @ 0x1C00A8274 (McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C00EF5C4 (TcpipEtwTransferActivity.c)
 *     InetCleanupAf @ 0x1C00F5510 (InetCleanupAf.c)
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer @ 0x1C00FEA24 (McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer.c)
 *     NlppNextHopAddressType @ 0x1C0101D1C (NlppNextHopAddressType.c)
 *     McTemplateK0pqbr1qbr3q_EtwWriteTransfer @ 0x1C011DBB4 (McTemplateK0pqbr1qbr3q_EtwWriteTransfer.c)
 */

__int64 __fastcall UdpSendMessagesOnPath(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int16 a8,
        _QWORD *a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        _QWORD *a13,
        unsigned int a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v16; // r11
  __int64 v17; // r12
  unsigned __int16 v19; // bx
  int v21; // esi
  __int64 v22; // r13
  int v23; // edx
  unsigned __int64 v24; // rcx
  __int64 v25; // rcx
  ADDRESS_FAMILY *v26; // r14
  char *v27; // rax
  ADDRESS_FAMILY *v28; // r12
  __int64 v29; // rcx
  UCHAR v30; // al
  int v31; // edx
  int v32; // r10d
  __int64 v33; // rax
  __int64 v34; // r14
  __int64 v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  _QWORD *v40; // r10
  int v41; // ebx
  unsigned int v42; // r11d
  _QWORD *v43; // rcx
  __int64 v44; // rdx
  _DWORD *v45; // r9
  unsigned __int64 v46; // r8
  int v47; // eax
  int v48; // ecx
  char v49; // si
  __int64 v50; // r8
  __int64 v51; // rax
  int v52; // eax
  int v53; // ecx
  char *v54; // rax
  __int64 v55; // r12
  ADDRESS_FAMILY v56; // r14
  ADDRESS_FAMILY v57; // cx
  UCHAR v58; // al
  int v59; // edx
  int v60; // ebx
  __int64 v61; // r10
  UCHAR v62; // al
  __int64 v63; // r8
  bool v64; // al
  char *v65; // rax
  __int64 v66; // rsi
  ADDRESS_FAMILY v67; // r14
  ADDRESS_FAMILY v68; // cx
  UCHAR v69; // al
  int v70; // edx
  int v71; // ebx
  __int64 v72; // r10
  UCHAR v73; // al
  __int64 v74; // r8
  char *v75; // rax
  __int64 v76; // rsi
  ADDRESS_FAMILY v77; // r14
  ADDRESS_FAMILY v78; // cx
  UCHAR v79; // al
  int v80; // edx
  int v81; // ebx
  __int64 v82; // r10
  UCHAR v83; // al
  __int64 v84; // r8
  unsigned __int64 v85; // rcx
  unsigned __int64 v86; // rax
  __int64 v87; // rdx
  bool v88; // zf
  int v89; // eax
  unsigned int v90; // eax
  unsigned int v91; // eax
  __int64 v92; // r8
  __int64 v93; // rax
  __int64 v94; // r10
  _BYTE *v95; // rax
  __int64 v96; // r12
  int v97; // r9d
  __int64 v98; // rcx
  _QWORD *v99; // r10
  _QWORD *v100; // rbx
  __int64 v101; // rax
  __int64 v102; // r13
  int LockArray_high; // edx
  __int64 v104; // rcx
  ADDRESS_FAMILY *v105; // rsi
  char *v106; // r12
  unsigned __int8 ProcessId; // al
  __int64 v108; // rcx
  char v109; // bl
  UCHAR v110; // al
  char v111; // r8
  int v112; // r9d
  unsigned int v113; // ebx
  int *v114; // rsi
  int **v115; // rcx
  int v116; // eax
  void (__fastcall *v117)(_QWORD, _DWORD *, __int64, _QWORD, __int64 (__fastcall *)(_QWORD *, __int64, unsigned __int8), _QWORD); // r13
  int *v118; // r12
  struct _KPROCESS *v119; // rcx
  int v120; // ecx
  _DWORD *v121; // rdx
  __int64 v122; // r8
  int v123; // ecx
  unsigned int v124; // ecx
  _QWORD *v125; // rax
  unsigned __int16 v126; // si
  _QWORD *v127; // rbx
  __int64 v128; // r14
  int v129; // r12d
  int v130; // eax
  __int16 v131; // si
  _QWORD *v132; // rax
  _QWORD *v133; // rsi
  __int64 v134; // rdx
  _QWORD *v135; // rdx
  __int64 (__fastcall *BugCheckOnFailure)(_QWORD *, __int64, unsigned __int8); // [rsp+20h] [rbp-E0h]
  ULONG Priority[2]; // [rsp+28h] [rbp-D8h]
  unsigned __int16 v138; // [rsp+80h] [rbp-80h]
  char v139; // [rsp+82h] [rbp-7Eh]
  int v140; // [rsp+90h] [rbp-70h]
  __int16 v141; // [rsp+90h] [rbp-70h]
  int v142; // [rsp+94h] [rbp-6Ch] BYREF
  int v143; // [rsp+98h] [rbp-68h]
  int v144; // [rsp+9Ch] [rbp-64h]
  int v145; // [rsp+A0h] [rbp-60h]
  __int64 v146; // [rsp+A8h] [rbp-58h]
  __int64 v147; // [rsp+B0h] [rbp-50h]
  int v148; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD *v149; // [rsp+C0h] [rbp-40h]
  int v150; // [rsp+C8h] [rbp-38h]
  __int64 v151; // [rsp+D0h] [rbp-30h]
  __int64 v152; // [rsp+D8h] [rbp-28h]
  __int64 v153; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD *v154; // [rsp+E8h] [rbp-18h]
  __int64 v155; // [rsp+F0h] [rbp-10h] BYREF
  int v156; // [rsp+F8h] [rbp-8h]
  __int64 v157; // [rsp+100h] [rbp+0h]
  _QWORD v158[2]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v159[3]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v160; // [rsp+130h] [rbp+30h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v162[6]; // [rsp+150h] [rbp+50h] BYREF
  __int16 v163; // [rsp+180h] [rbp+80h]
  __int16 v164; // [rsp+182h] [rbp+82h]
  int v165; // [rsp+184h] [rbp+84h]
  int v166; // [rsp+188h] [rbp+88h]
  __int64 v167; // [rsp+18Ch] [rbp+8Ch]
  int v168; // [rsp+194h] [rbp+94h]
  __int128 v169; // [rsp+198h] [rbp+98h]
  __int128 v170; // [rsp+1A8h] [rbp+A8h]
  __int128 v171; // [rsp+1B8h] [rbp+B8h]
  __int128 v172; // [rsp+1C8h] [rbp+C8h]
  __int128 v173; // [rsp+1D8h] [rbp+D8h]
  __int128 v174; // [rsp+1E8h] [rbp+E8h]
  __int128 v175; // [rsp+1F8h] [rbp+F8h]
  __int128 v176; // [rsp+208h] [rbp+108h]
  __int64 v177; // [rsp+220h] [rbp+120h] BYREF
  __int128 v178; // [rsp+228h] [rbp+128h]
  __int64 v179; // [rsp+238h] [rbp+138h]
  __int128 v180; // [rsp+240h] [rbp+140h]
  _QWORD v181[26]; // [rsp+250h] [rbp+150h] BYREF
  _OWORD v182[7]; // [rsp+320h] [rbp+220h] BYREF
  __int128 v183; // [rsp+390h] [rbp+290h]
  __int64 v184; // [rsp+3A0h] [rbp+2A0h]
  _DWORD v185[4]; // [rsp+3B0h] [rbp+2B0h] BYREF
  __int16 v186; // [rsp+3C0h] [rbp+2C0h]
  __int16 v187; // [rsp+3C2h] [rbp+2C2h]
  __int64 v188; // [rsp+3C4h] [rbp+2C4h]
  _DWORD v189[10]; // [rsp+3D0h] [rbp+2D0h] BYREF
  __int16 v190; // [rsp+3F8h] [rbp+2F8h]
  __int16 v191; // [rsp+3FAh] [rbp+2FAh]
  __int64 v192; // [rsp+3FCh] [rbp+2FCh]
  __int64 v193; // [rsp+408h] [rbp+308h] BYREF
  __int64 v194; // [rsp+410h] [rbp+310h]
  __int64 v195; // [rsp+418h] [rbp+318h] BYREF
  __int64 v196; // [rsp+420h] [rbp+320h]
  __int64 v197; // [rsp+428h] [rbp+328h] BYREF
  __int64 v198; // [rsp+430h] [rbp+330h]
  __int64 v199; // [rsp+438h] [rbp+338h] BYREF
  __int64 v200; // [rsp+440h] [rbp+340h]
  __int64 v201; // [rsp+448h] [rbp+348h] BYREF
  __int64 v202; // [rsp+450h] [rbp+350h]
  unsigned int v203; // [rsp+508h] [rbp+408h]

  v16 = 0LL;
  v17 = a5;
  v19 = a8;
  v21 = a1;
  v149 = a13;
  v22 = 0LL;
  v157 = a6;
  v146 = a7;
  v154 = a9;
  v151 = a12;
  v139 = a2;
  v142 = 0;
  v140 = 0;
  v144 = 0;
  if ( (int)a1 >= 0 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2) && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a5 + 8LL) + 88LL) )
    {
      v21 = -1073741634;
      v24 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
      ++*(_QWORD *)((char *)TcpipGlobalCounters + v24 + 80);
      if ( (byte_1C0207DE8 & 2) == 0 )
      {
LABEL_9:
        v16 = 0LL;
        goto LABEL_10;
      }
      v25 = *(_QWORD *)(a3 + 32);
      LOBYTE(v23) = v25 != a4;
      v26 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(
                                v25,
                                v23,
                                *(_QWORD *)(a3 + 96),
                                *(_WORD *)(a3 + 160));
      v27 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*(_QWORD *)(a3 + 32) + 24LL),
              *(_QWORD *)(a3 + 32) != a4,
              1,
              *(_QWORD *)(a5 + 16),
              *(_DWORD *)(a5 + 8),
              a8);
      v16 = 0LL;
      v28 = (ADDRESS_FAMILY *)v27;
      if ( dword_1C01FFDA4 == 1 )
      {
        v194 = 0LL;
        if ( (byte_1C0207DE8 & 2) != 0 )
        {
          PsGetProcessId(*(PEPROCESS *)(a3 + 40));
          v29 = *(_QWORD *)(a3 + 40);
          v193 = a3;
          v194 = 0LL;
          PsGetProcessStartKey(v29);
          SOCKADDR_SIZE(*v28);
          v30 = SOCKADDR_SIZE(*v26);
          McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v31,
            (unsigned int)&v193,
            2,
            a3,
            v30,
            (__int64)v26,
            v32,
            (__int64)v28);
LABEL_8:
          v17 = a5;
          goto LABEL_9;
        }
      }
      goto LABEL_139;
    }
    if ( a14 )
    {
      v40 = v149;
      v41 = 0;
      v42 = a14;
      if ( *(_WORD *)(a4 + 24) != 2 )
        v41 = 41;
      v21 = 0;
      if ( a14 >= 0x10 )
      {
        do
        {
          v43 = v40;
          if ( *v40 < 0x10uLL )
            break;
          v44 = *v40 - 16LL;
          v45 = v40 + 2;
          v46 = (v44 + 23) & 0xFFFFFFFFFFFFFFF8uLL;
          if ( v46 < 0x10 || v42 < v46 )
            break;
          v40 = (_QWORD *)((char *)v40 + ((v44 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16);
          v42 -= (v44 + 23) & 0xFFFFFFF8;
          v47 = *((_DWORD *)v43 + 2);
          if ( v47 == v41 )
          {
            v48 = *((_DWORD *)v43 + 3) - 1;
            if ( !v48 || v48 == 31 )
            {
              *(_BYTE *)(a16 + 24) = 1;
              *(_BYTE *)(a16 + 22) = 0;
            }
          }
          else
          {
            if ( v47 == 0xFFFF )
            {
              if ( *((_DWORD *)v43 + 3) == 12299 )
              {
                if ( v44 == 4 )
                {
                  if ( *v45 == -1 )
                  {
                    v21 = -1073741811;
                  }
                  else if ( *(_QWORD *)(a3 + 352) )
                  {
                    *(_DWORD *)a16 = *v45;
                  }
                }
                else
                {
                  v21 = -1073741811;
                }
              }
              else
              {
                v21 = -1073741811;
              }
              continue;
            }
            if ( v47 == 17 )
            {
              if ( *((_DWORD *)v43 + 3) == 2 )
              {
                if ( v44 == 4 )
                {
                  *(_DWORD *)(a16 + 4) = *v45;
                  *(_BYTE *)(a16 + 22) = 0;
                }
                else
                {
                  v21 = -1073741811;
                }
              }
              else
              {
                v21 = -1073741811;
              }
              continue;
            }
          }
          *(_BYTE *)(a16 + 25) = 1;
        }
        while ( v42 >= 0x10 );
      }
      if ( v21 < 0 )
        goto LABEL_9;
      v19 = a8;
    }
    v49 = v139;
    if ( v139 )
    {
      LODWORD(v50) = v146;
      goto LABEL_99;
    }
    if ( (*(_DWORD *)(a3 + 20) & 0x80u) != 0 && !*(_DWORD *)(a16 + 4) )
    {
      v50 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a4 + 48) + 288LL))(a5);
      v146 = v50;
LABEL_99:
      v16 = 0LL;
LABEL_100:
      v85 = *(unsigned int *)(a16 + 4);
      v86 = 65527LL;
      if ( *(_WORD *)(a4 + 24) != 23 )
        v86 = 65507LL;
      if ( v85 > v86 )
      {
        v21 = -1073741811;
        goto LABEL_10;
      }
      if ( (_DWORD)v85 )
      {
        if ( !*(_BYTE *)(a16 + 22) )
        {
          UdpQueryOffloadSupport(a3, a4, a5, v50, v19, *(_BYTE *)(a16 + 23), *(_BYTE *)(a16 + 24), a16 + 4);
          if ( *(_DWORD *)(a16 + 12) )
          {
            if ( !v49 )
              *(_WORD *)(a16 + 20) = InetChecksumPseudoHeaderAf(
                                       a4,
                                       **(_QWORD **)(*(_QWORD *)a5 + 16LL),
                                       *(_QWORD *)(a5 + 16),
                                       17LL);
          }
        }
      }
      if ( (*(_DWORD *)(a3 + 20) & 0x40) == 0 || *(_WORD *)(a4 + 24) == 23 )
      {
        v145 = 6;
      }
      else
      {
        LOWORD(v145) = -1;
        *(_WORD *)(a16 + 20) = 0;
      }
      v87 = *(unsigned __int16 *)(a3 + 160);
      LOWORD(v142) = *(_WORD *)(a3 + 160);
      HIWORD(v142) = v19;
      if ( v49 )
      {
        v88 = *(_WORD *)(a4 + 24) == 23;
        v143 = *(_DWORD *)(a3 + 276);
        if ( v88 )
          v144 = *(_DWORD *)(a3 + 312);
      }
      else
      {
        v89 = (*((__int64 (__fastcall **)(_QWORD, __int64, _QWORD))UdpRssHash + 1))(
                *(unsigned __int16 *)(a4 + 24),
                v87,
                v19);
        v88 = *(_WORD *)(a4 + 24) == 23;
        v143 = *(_DWORD *)(a5 + 12) ^ v89;
        if ( v88 )
        {
          v90 = RtlCompute37Hash(
                  *(unsigned int *)(a3 + 316),
                  *(_QWORD *)(*(_QWORD *)a5 + 16LL),
                  *(unsigned __int16 *)(a4 + 72));
          v91 = RtlCompute37Hash(v90, a5 + 16, *(unsigned __int16 *)(a4 + 72));
          v144 = RtlCompute37Hash(v91, (char *)&v142 + 2, 2LL);
        }
      }
      *(_QWORD *)Priority = 0LL;
      BugCheckOnFailure = UdpSendMessagesDatagramsComplete;
      v92 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(qword_1C020AED0, 80LL, 8LL);
      v147 = v92;
      v93 = v92 + 8;
      v152 = v92 + 8;
      if ( v92 )
      {
        v94 = *(_QWORD *)(*(_QWORD *)v93 + 32LL);
        if ( (*(_BYTE *)(v94 + 10) & 5) != 0 )
        {
          *(_BYTE *)(*(_QWORD *)(v94 + 24) + 80LL) = 0;
        }
        else
        {
          v95 = MmMapLockedPagesSpecifyCache((PMDL)v94, 0, MmCached, 0LL, 0, 0x40000010u);
          v92 = v147;
          v95[80] = 0;
        }
        v93 = v152;
      }
      else
      {
        v152 = 8LL;
      }
      v153 = v92;
      if ( !v92 )
      {
        v21 = -1073741670;
        goto LABEL_9;
      }
      v155 = v93;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        v96 = a15;
        if ( a15 )
        {
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            TcpipEtwTransferActivity(a15, a3, 11LL);
            v92 = v147;
          }
          v97 = 26;
          v16 = 0LL;
          v140 = 26;
        }
        else
        {
          v97 = 27;
          v96 = a3;
          v140 = 27;
          v16 = 0LL;
        }
      }
      else
      {
        v16 = 0LL;
        v97 = 0;
        v96 = 0LL;
      }
      v98 = *(_QWORD *)(v92 + 16);
      v21 = 0;
      v99 = v154;
      v100 = v154;
      v101 = *(unsigned __int16 *)(v98 + 10);
      v102 = v101 + v98 + 24;
      *(_QWORD *)(v101 + v98 + 16) = v102;
      *(_QWORD *)v102 = a10;
      *(_QWORD *)(v102 + 8) = a11;
      *(_QWORD *)(v102 + 16) = a3;
      *(_QWORD *)(v102 + 24) = 0LL;
      *(_QWORD *)(v102 + 32) = v92;
      *(_QWORD *)(v102 + 40) = 1LL;
      *(_DWORD *)(v102 + 48) = *(_DWORD *)a16;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v150 = LockArray_high;
      v148 = 0;
      if ( v100 )
      {
        do
        {
          v21 = UdpSegmentMessage(
                  (_DWORD)v100,
                  v102,
                  (unsigned int)&v153,
                  (unsigned int)&v155,
                  a3,
                  a4,
                  *(_WORD *)(a3 + 160),
                  a8,
                  v143,
                  a16,
                  v100 == v99,
                  *(_BYTE *)(a5 + 41) & 1,
                  (__int64)&v148,
                  LockArray_high,
                  v96,
                  v97);
          if ( v21 < 0 )
            break;
          v100 = (_QWORD *)*v100;
          LockArray_high = v150;
          v97 = v140;
          v99 = v154;
        }
        while ( v100 );
        v92 = v147;
        v16 = 0LL;
      }
      if ( v155 == v152 )
      {
        *(_DWORD *)(v92 + 140) = v21;
        v22 = v92;
LABEL_139:
        v17 = a5;
        goto LABEL_10;
      }
      if ( (byte_1C0207DE2 & 8) != 0 )
      {
        v104 = *(_QWORD *)(a3 + 32);
        LOBYTE(LockArray_high) = v104 != a4;
        v105 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(
                                   v104,
                                   LockArray_high,
                                   *(_QWORD *)(a3 + 96),
                                   *(_WORD *)(a3 + 160));
        v106 = InetFormatSockAddrAtDispatchLevel(
                 *(_WORD *)(*(_QWORD *)(a3 + 32) + 24LL),
                 *(_QWORD *)(a3 + 32) != a4,
                 1,
                 *(_QWORD *)(a5 + 16),
                 *(_DWORD *)(a5 + 8),
                 a8);
        if ( dword_1C01FFDA4 == 1 )
        {
          v202 = 0LL;
          if ( (byte_1C0207DE2 & 8) != 0 )
          {
            ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a3 + 40));
            v108 = *(_QWORD *)(a3 + 40);
            v109 = ProcessId;
            v201 = a3;
            v202 = 0LL;
            PsGetProcessStartKey(v108);
            SOCKADDR_SIZE(*(_WORD *)v106);
            v110 = SOCKADDR_SIZE(*v105);
            McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_ENDPOINT_SEND_MESSAGES_V1,
              (unsigned int)&v201,
              a3,
              v148,
              *(_DWORD *)(v102 + 24),
              v110,
              (__int64)v105,
              v112,
              (__int64)v106,
              v109,
              v111);
          }
        }
      }
      v113 = 2058;
      v141 = *(_WORD *)(a3 + 160);
      v114 = *(int **)(a5 + 16);
      v115 = *(int ***)(*(_QWORD *)a5 + 16LL);
      v116 = *(_DWORD *)(v102 + 24);
      v117 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD, __int64 (__fastcall *)(_QWORD *, __int64, unsigned __int8), _QWORD))qword_1C0206EA0;
      v143 = v116;
      v118 = *v115;
      v119 = *(struct _KPROCESS **)(a3 + 40);
      if ( qword_1C0206EA0 )
      {
        if ( *(_WORD *)(a4 + 24) == 2 )
        {
          if ( v119 )
          {
            v185[0] = (unsigned int)PsGetProcessId(v119);
            v116 = v143;
          }
          else
          {
            v185[0] = 0;
          }
          v120 = *v118;
          v121 = v185;
          v185[1] = v116;
          v122 = 28LL;
          v187 = v141;
          v185[3] = v120;
          v123 = *v114;
          v186 = a8;
          v185[2] = v123;
          v188 = 0LL;
        }
        else
        {
          if ( dword_1C0206B50 != 6 )
            v113 = 2074;
          if ( v119 )
          {
            v189[0] = (unsigned int)PsGetProcessId(v119);
            v116 = v143;
          }
          else
          {
            v189[0] = 0;
          }
          v189[1] = v116;
          v121 = v189;
          v122 = 52LL;
          v189[6] = *v118;
          v189[2] = *v114;
          v189[7] = v118[1];
          v189[3] = v114[1];
          v189[8] = v118[2];
          v189[4] = v114[2];
          v189[9] = v118[3];
          v189[5] = v114[3];
          v191 = v141;
          v190 = a8;
          v192 = 0LL;
        }
        v117(v113, v121, v122, 0LL, BugCheckOnFailure, *(_QWORD *)Priority);
      }
      if ( *(_DWORD *)a16 != -1 )
        *(_DWORD *)(v153 + 128) |= 0x10000u;
      v124 = a14;
      v125 = v149;
      v126 = *(_WORD *)(a16 + 20);
      if ( !*(_BYTE *)(a16 + 25) )
        v124 = 0;
      v22 = v147;
      if ( !*(_BYTE *)(a16 + 25) )
        v125 = 0LL;
      v127 = (_QWORD *)v147;
      v128 = *(_QWORD *)(a3 + 64);
      v203 = v124;
      v149 = v125;
      v138 = v126;
      if ( !v146 || v125 || *(_QWORD *)(v147 + 168) )
        goto LABEL_168;
      v129 = EQoSPolicyEpoch;
      if ( *(_WORD *)(a4 + 24) == 2 )
      {
        if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
          goto LABEL_168;
      }
      else if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
      {
        goto LABEL_168;
      }
      if ( v128 == -640
        || *(_DWORD *)(v128 + 660) == v129 && !*(_QWORD *)(v128 + 664) && (*(_DWORD *)(v128 + 656) & 0x10) != 0 )
      {
        v17 = a5;
        v164 = 0;
        v133 = 0LL;
        v162[0] = v22;
        v162[3] = v151;
        v162[5] = v146;
        v162[2] = &v142;
        v165 = v138;
        v163 = v145;
        v168 = v144;
        v166 = 17;
        v167 = 8LL;
        v169 = 0LL;
        v162[1] = v128;
        v170 = 0LL;
        v162[4] = a5;
        v171 = 0LL;
        v172 = 0LL;
        v173 = 0LL;
        v174 = 0LL;
        v175 = 0LL;
        v176 = 0LL;
        do
        {
          if ( !WfpAleFastUdpInspection(
                  (KSPIN_LOCK *)v128,
                  *(_WORD *)(a4 + 24),
                  *(_QWORD *)a5,
                  *(_QWORD *)(a5 + 16),
                  v142,
                  SHIWORD(v142),
                  1,
                  v139,
                  (__int64)v127,
                  0) )
            break;
          v133 = v127;
          v127 = (_QWORD *)*v127;
        }
        while ( v127 );
        v22 = v147;
        if ( v133 )
        {
          *v133 = 0LL;
          LOBYTE(v134) = 1;
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(a4 + 48) + 24LL))(
            *(_QWORD *)(a4 + 40),
            v134,
            v162);
        }
        v126 = v138;
        goto LABEL_169;
      }
LABEL_168:
      v17 = a5;
LABEL_169:
      if ( v127 )
      {
        memset(v181, 0, 0xC8uLL);
        LODWORD(v181[9]) = v203;
        v181[3] = v151;
        LOWORD(v181[7]) = 17;
        v181[2] = &v142;
        v181[5] = v146;
        v130 = v126;
        v131 = v145;
        HIDWORD(v181[6]) = v130;
        v181[1] = v128;
        HIDWORD(v181[8]) = v144;
        v181[10] = v149;
        HIDWORD(v181[7]) = 8;
        v181[4] = v17;
        do
        {
          v181[0] = v127;
          v132 = v127;
          if ( v127[20] || v127[40] )
          {
            LOWORD(v181[6]) = -1;
          }
          else
          {
            LOWORD(v181[6]) = v131;
            LOWORD(v181[8]) = 0;
          }
          v127 = (_QWORD *)*v127;
          *v132 = 0LL;
          (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(a4 + 48) + 16LL))(*(_QWORD *)(a4 + 40), v181);
        }
        while ( v127 );
        v22 = v147;
      }
      v21 = 259;
      goto LABEL_9;
    }
    v159[0] = a5;
    v184 = 0LL;
    v160 = 0LL;
    v159[2] = v182;
    v159[1] = v151;
    v51 = *(_QWORD *)(a4 + 48);
    memset(v182, 0, sizeof(v182));
    v183 = 0LL;
    v52 = (*(__int64 (__fastcall **)(_QWORD *))(v51 + 80))(v159);
    v16 = 0LL;
    v21 = v52;
    v53 = 0;
    if ( v52 >= 0 )
      v53 = v160;
    v156 = v53;
    if ( v52 < 0 )
    {
      if ( (byte_1C0207DE2 & 4) == 0 )
        goto LABEL_10;
      v54 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*(_QWORD *)(a3 + 32) + 24LL),
              *(_QWORD *)(a3 + 32) != a4,
              1,
              *(_QWORD *)(a5 + 16),
              *(_DWORD *)(a5 + 8),
              v19);
      v16 = 0LL;
      v55 = (__int64)v54;
      if ( dword_1C01FFDA4 == 1 )
      {
        v196 = 0LL;
        if ( (byte_1C0207DE2 & 4) != 0 )
        {
          if ( (*(_DWORD *)(a3 + 20) & 0x20) != 0 )
            v56 = 23;
          else
            v56 = *(_WORD *)(*(_QWORD *)(a3 + 32) + 24LL);
          v57 = *(_WORD *)v54;
          v196 = 0LL;
          v195 = a3;
          v58 = SOCKADDR_SIZE(v57);
          LOBYTE(v59) = v59 != 0;
          v60 = v58;
          InetFormatLocalSockAddrAtDispatchLevel(v61, v59, *(_QWORD *)(a3 + 96), *(_WORD *)(a3 + 160));
          v62 = SOCKADDR_SIZE(v56);
          McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_SEND_MESSAGES_PATH_AF_FAILURE,
            (unsigned int)&v195,
            a3,
            v62,
            v63,
            v60,
            v55,
            v21);
          goto LABEL_8;
        }
      }
      goto LABEL_139;
    }
    *(_BYTE *)(a16 + 23) = BYTE8(v183) != 0;
    v64 = v53 || *(_WORD *)(a4 + 24) == 23 && BYTE9(v183);
    v50 = v183;
    *(_BYTE *)(a16 + 24) = v64;
    v146 = v50;
    if ( v50 )
    {
      if ( (*(_DWORD *)(a3 + 20) & 0x80u) != 0 || (unsigned int)NlppNextHopAddressType(v50) != 4 )
      {
        v49 = 0;
        goto LABEL_100;
      }
      if ( (byte_1C0207DE2 & 4) != 0 )
      {
        v75 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(*(_QWORD *)(a3 + 32) + 24LL),
                *(_QWORD *)(a3 + 32) != a4,
                1,
                *(_QWORD *)(a5 + 16),
                *(_DWORD *)(a5 + 8),
                v19);
        v16 = 0LL;
        v76 = (__int64)v75;
        if ( dword_1C01FFDA4 == 1 )
        {
          v200 = 0LL;
          if ( (byte_1C0207DE2 & 4) != 0 )
          {
            if ( (*(_DWORD *)(a3 + 20) & 0x20) != 0 )
              v77 = 23;
            else
              v77 = *(_WORD *)(*(_QWORD *)(a3 + 32) + 24LL);
            v78 = *(_WORD *)v75;
            v200 = 0LL;
            v199 = a3;
            v79 = SOCKADDR_SIZE(v78);
            LOBYTE(v80) = v80 != 0;
            v81 = v79;
            InetFormatLocalSockAddrAtDispatchLevel(v82, v80, *(_QWORD *)(a3 + 96), *(_WORD *)(a3 + 160));
            v83 = SOCKADDR_SIZE(v77);
            McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_ADDR_FAILURE,
              (unsigned int)&v199,
              a3,
              v83,
              v84,
              v81,
              v76,
              0);
            v16 = 0LL;
          }
        }
      }
      v21 = -1073741790;
    }
    else
    {
      if ( (byte_1C0207DE2 & 4) != 0 )
      {
        v65 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(*(_QWORD *)(a3 + 32) + 24LL),
                *(_QWORD *)(a3 + 32) != a4,
                1,
                *(_QWORD *)(a5 + 16),
                *(_DWORD *)(a5 + 8),
                v19);
        v16 = 0LL;
        v66 = (__int64)v65;
        if ( dword_1C01FFDA4 == 1 )
        {
          v198 = 0LL;
          if ( (byte_1C0207DE2 & 4) != 0 )
          {
            if ( (*(_DWORD *)(a3 + 20) & 0x20) != 0 )
              v67 = 23;
            else
              v67 = *(_WORD *)(*(_QWORD *)(a3 + 32) + 24LL);
            v68 = *(_WORD *)v65;
            v198 = 0LL;
            v197 = a3;
            v69 = SOCKADDR_SIZE(v68);
            LOBYTE(v70) = v70 != 0;
            v71 = v69;
            InetFormatLocalSockAddrAtDispatchLevel(v72, v70, *(_QWORD *)(a3 + 96), *(_WORD *)(a3 + 160));
            v73 = SOCKADDR_SIZE(v67);
            McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_MISSING_FAILURE,
              (unsigned int)&v197,
              a3,
              v73,
              v74,
              v71,
              v66,
              0);
            v16 = 0LL;
          }
        }
      }
      v21 = -1073741251;
    }
  }
LABEL_10:
  if ( v17 )
  {
    v33 = *(_QWORD *)(a4 + 48);
    v158[1] = v16;
    v158[0] = v17;
    (*(void (__fastcall **)(_QWORD *))(v33 + 72))(v158);
  }
  if ( v146 )
    (*(void (**)(void))(*(_QWORD *)(a4 + 48) + 128LL))();
  v34 = v157;
  if ( v157 )
  {
    if ( v21 == 259 && v157 != *(_QWORD *)(a3 + 96) )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
      while ( *(_DWORD *)(a3 + 8) )
        ;
      v35 = *(_QWORD *)(a3 + 96);
      *(_QWORD *)(a3 + 96) = v34;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v34 = v35;
    }
    v36 = *(_QWORD *)(a3 + 104);
    v179 = v34;
    v178 = 0LL;
    v177 = *(_QWORD *)(v36 + 40);
    v37 = *(_QWORD *)(v36 + 48);
    v180 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v37 + 152))(&v177);
  }
  if ( a4 != *(_QWORD *)(a3 + 104) )
  {
    if ( a4 )
    {
      v38 = *(_QWORD *)(a4 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v38
                                        + (unsigned int)(*(_DWORD *)(v38 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v38 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v38 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        InetCleanupAf(a4);
      }
    }
  }
  if ( v21 != 259 )
  {
    if ( v22 )
    {
      NetioDereferenceNetBufferListChain(v22, 0LL);
      return 259LL;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 16), 0xFFFFFFFF) == 1 )
    {
      v135 = (_QWORD *)(a3 + 200);
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v135);
      }
      else
      {
        *v135 = 0LL;
        UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(a3 + 200));
      }
    }
  }
  return (unsigned int)v21;
}
