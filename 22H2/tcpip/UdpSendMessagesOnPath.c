/*
 * XREFs of UdpSendMessagesOnPath @ 0x1C00236C0
 * Callers:
 *     UdpSendMessages @ 0x1C0022DA0 (UdpSendMessages.c)
 * Callees:
 *     UdpSegmentMessage @ 0x1C0024920 (UdpSegmentMessage.c)
 *     WfpAleFastUdpInspection @ 0x1C00436D0 (WfpAleFastUdpInspection.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0046748 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C004784C (InetFormatSockAddrAtDispatchLevel.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C007B220 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     InetChecksumPseudoHeaderAf @ 0x1C0098B9C (InetChecksumPseudoHeaderAf.c)
 *     UdpQueryOffloadSupport @ 0x1C009E02C (UdpQueryOffloadSupport.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer @ 0x1C00A5344 (McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C00EDEB4 (TcpipEtwTransferActivity.c)
 *     InetCleanupAf @ 0x1C00F3DF0 (InetCleanupAf.c)
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer @ 0x1C00FD304 (McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer.c)
 *     NlppNextHopAddressType @ 0x1C01005FC (NlppNextHopAddressType.c)
 *     McTemplateK0pqbr1qbr3q_EtwWriteTransfer @ 0x1C011C444 (McTemplateK0pqbr1qbr3q_EtwWriteTransfer.c)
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
  __int64 v23; // rdx
  unsigned __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  ADDRESS_FAMILY *v28; // r14
  int v29; // edx
  __int64 v30; // rax
  ADDRESS_FAMILY *v31; // r12
  __int64 v32; // rcx
  UCHAR v33; // al
  int v34; // edx
  int v35; // r10d
  __int64 v36; // rax
  __int64 v37; // r14
  __int64 v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rcx
  _QWORD *v43; // r10
  int v44; // ebx
  unsigned int v45; // r11d
  _QWORD *v46; // rcx
  __int64 v47; // rdx
  _DWORD *v48; // r9
  unsigned __int64 v49; // r8
  int v50; // eax
  int v51; // ecx
  char v52; // si
  __int64 v53; // r8
  __int64 v54; // rax
  int v55; // eax
  int v56; // edx
  int v57; // ecx
  __int64 v58; // rcx
  ADDRESS_FAMILY *v59; // rax
  __int64 v60; // r12
  ADDRESS_FAMILY v61; // r14
  ADDRESS_FAMILY v62; // cx
  UCHAR v63; // al
  __int64 v64; // rdx
  int v65; // ebx
  __int64 v66; // r10
  UCHAR v67; // al
  __int64 v68; // r8
  bool v69; // al
  __int64 v70; // rcx
  ADDRESS_FAMILY *v71; // rax
  __int64 v72; // rsi
  ADDRESS_FAMILY v73; // r14
  ADDRESS_FAMILY v74; // cx
  UCHAR v75; // al
  __int64 v76; // rdx
  int v77; // ebx
  __int64 v78; // r10
  UCHAR v79; // al
  __int64 v80; // r8
  int v81; // edx
  __int64 v82; // rcx
  ADDRESS_FAMILY *v83; // rax
  __int64 v84; // rsi
  ADDRESS_FAMILY v85; // r14
  ADDRESS_FAMILY v86; // cx
  UCHAR v87; // al
  __int64 v88; // rdx
  int v89; // ebx
  __int64 v90; // r10
  UCHAR v91; // al
  __int64 v92; // r8
  unsigned __int64 v93; // rcx
  unsigned __int64 v94; // rax
  __int64 v95; // rdx
  bool v96; // zf
  int v97; // eax
  unsigned int v98; // eax
  unsigned int v99; // eax
  __int64 v100; // rdx
  __int64 v101; // r8
  __int64 v102; // rax
  __int64 v103; // r10
  _BYTE *v104; // rax
  __int64 v105; // r12
  int v106; // r9d
  __int64 v107; // rcx
  _QWORD *v108; // r10
  _QWORD *v109; // rbx
  __int64 v110; // rax
  __int64 v111; // r13
  __int64 v112; // rcx
  __int64 v113; // rax
  __int64 v114; // rcx
  ADDRESS_FAMILY *v115; // rsi
  int v116; // edx
  ADDRESS_FAMILY *v117; // r12
  unsigned __int8 ProcessId; // al
  __int64 v119; // rcx
  char v120; // bl
  UCHAR v121; // al
  char v122; // r8
  int v123; // r9d
  unsigned int v124; // ebx
  int *v125; // rsi
  int **v126; // rcx
  int v127; // eax
  void (__fastcall *v128)(_QWORD, _DWORD *, __int64, _QWORD); // r13
  int *v129; // r12
  struct _KPROCESS *v130; // rcx
  int v131; // ecx
  _DWORD *v132; // rdx
  __int64 v133; // r8
  int v134; // ecx
  unsigned int v135; // ecx
  _QWORD *v136; // rax
  unsigned __int16 v137; // si
  _QWORD *v138; // rbx
  __int64 v139; // r14
  int v140; // r12d
  int v141; // eax
  __int16 v142; // si
  _QWORD *v143; // rax
  _QWORD *v144; // rsi
  __int64 v145; // rdx
  _QWORD *v146; // rdx
  unsigned __int16 v147; // [rsp+80h] [rbp-80h]
  char v148; // [rsp+82h] [rbp-7Eh]
  int v149; // [rsp+90h] [rbp-70h]
  __int16 v150; // [rsp+90h] [rbp-70h]
  int v151; // [rsp+94h] [rbp-6Ch] BYREF
  int v152; // [rsp+98h] [rbp-68h]
  int v153; // [rsp+9Ch] [rbp-64h]
  int v154; // [rsp+A0h] [rbp-60h]
  __int64 v155; // [rsp+A8h] [rbp-58h]
  __int64 v156; // [rsp+B0h] [rbp-50h]
  int v157; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD *v158; // [rsp+C0h] [rbp-40h]
  unsigned int v159; // [rsp+C8h] [rbp-38h]
  __int64 v160; // [rsp+D0h] [rbp-30h]
  __int64 v161; // [rsp+D8h] [rbp-28h]
  __int64 v162; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD *v163; // [rsp+E8h] [rbp-18h]
  __int64 v164; // [rsp+F0h] [rbp-10h] BYREF
  int v165; // [rsp+F8h] [rbp-8h]
  __int64 v166; // [rsp+100h] [rbp+0h]
  _QWORD v167[2]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v168[3]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v169; // [rsp+130h] [rbp+30h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v171[6]; // [rsp+150h] [rbp+50h] BYREF
  __int16 v172; // [rsp+180h] [rbp+80h]
  __int16 v173; // [rsp+182h] [rbp+82h]
  int v174; // [rsp+184h] [rbp+84h]
  int v175; // [rsp+188h] [rbp+88h]
  __int64 v176; // [rsp+18Ch] [rbp+8Ch]
  int v177; // [rsp+194h] [rbp+94h]
  __int128 v178; // [rsp+198h] [rbp+98h]
  __int128 v179; // [rsp+1A8h] [rbp+A8h]
  __int128 v180; // [rsp+1B8h] [rbp+B8h]
  __int128 v181; // [rsp+1C8h] [rbp+C8h]
  __int128 v182; // [rsp+1D8h] [rbp+D8h]
  __int128 v183; // [rsp+1E8h] [rbp+E8h]
  __int128 v184; // [rsp+1F8h] [rbp+F8h]
  __int128 v185; // [rsp+208h] [rbp+108h]
  __int64 v186; // [rsp+220h] [rbp+120h] BYREF
  __int128 v187; // [rsp+228h] [rbp+128h]
  __int64 v188; // [rsp+238h] [rbp+138h]
  __int128 v189; // [rsp+240h] [rbp+140h]
  _QWORD v190[26]; // [rsp+250h] [rbp+150h] BYREF
  _OWORD v191[7]; // [rsp+320h] [rbp+220h] BYREF
  __int128 v192; // [rsp+390h] [rbp+290h]
  __int64 v193; // [rsp+3A0h] [rbp+2A0h]
  _DWORD v194[4]; // [rsp+3B0h] [rbp+2B0h] BYREF
  __int16 v195; // [rsp+3C0h] [rbp+2C0h]
  __int16 v196; // [rsp+3C2h] [rbp+2C2h]
  __int64 v197; // [rsp+3C4h] [rbp+2C4h]
  _DWORD v198[10]; // [rsp+3D0h] [rbp+2D0h] BYREF
  __int16 v199; // [rsp+3F8h] [rbp+2F8h]
  __int16 v200; // [rsp+3FAh] [rbp+2FAh]
  __int64 v201; // [rsp+3FCh] [rbp+2FCh]
  __int64 v202; // [rsp+408h] [rbp+308h] BYREF
  __int64 v203; // [rsp+410h] [rbp+310h]
  __int64 v204; // [rsp+418h] [rbp+318h] BYREF
  __int64 v205; // [rsp+420h] [rbp+320h]
  __int64 v206; // [rsp+428h] [rbp+328h] BYREF
  __int64 v207; // [rsp+430h] [rbp+330h]
  __int64 v208; // [rsp+438h] [rbp+338h] BYREF
  __int64 v209; // [rsp+440h] [rbp+340h]
  __int64 v210; // [rsp+448h] [rbp+348h] BYREF
  __int64 v211; // [rsp+450h] [rbp+350h]
  unsigned int v212; // [rsp+508h] [rbp+408h]

  v16 = 0LL;
  v17 = a5;
  v19 = a8;
  v21 = a1;
  v158 = a13;
  v22 = 0LL;
  v166 = a6;
  v155 = a7;
  v163 = a9;
  v160 = a12;
  v148 = a2;
  v151 = 0;
  v149 = 0;
  v153 = 0;
  if ( (int)a1 >= 0 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3)
      && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a5 + 8LL) + 88LL) )
    {
      v21 = -1073741634;
      v24 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
      ++*(_QWORD *)((char *)TcpipGlobalCounters + v24 + 80);
      if ( (byte_1C0206DA8 & 2) == 0 )
      {
LABEL_9:
        v16 = 0LL;
        goto LABEL_10;
      }
      v25 = *(_QWORD *)(a3 + 32);
      LOBYTE(v23) = v25 != a4;
      v26 = InetFormatLocalSockAddrAtDispatchLevel(v25, v23, *(_QWORD *)(a3 + 96), *(unsigned __int16 *)(a3 + 160));
      v27 = *(_QWORD *)(a3 + 32);
      v28 = (ADDRESS_FAMILY *)v26;
      LOBYTE(v29) = v27 != a4;
      v30 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(v27 + 24),
              v29,
              1,
              *(_QWORD *)(a5 + 16),
              *(_DWORD *)(a5 + 8),
              a8);
      v16 = 0LL;
      v31 = (ADDRESS_FAMILY *)v30;
      if ( dword_1C01FED64 == 1 )
      {
        v203 = 0LL;
        if ( (byte_1C0206DA8 & 2) != 0 )
        {
          PsGetProcessId(*(PEPROCESS *)(a3 + 40));
          v32 = *(_QWORD *)(a3 + 40);
          v202 = a3;
          v203 = 0LL;
          PsGetProcessStartKey(v32);
          SOCKADDR_SIZE(*v31);
          v33 = SOCKADDR_SIZE(*v28);
          McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v34,
            (unsigned int)&v202,
            2,
            a3,
            v33,
            (__int64)v28,
            v35,
            (__int64)v31);
LABEL_8:
          v17 = a5;
          goto LABEL_9;
        }
      }
      goto LABEL_139;
    }
    if ( a14 )
    {
      v43 = v158;
      v44 = 0;
      v45 = a14;
      if ( *(_WORD *)(a4 + 24) != 2 )
        v44 = 41;
      v21 = 0;
      if ( a14 >= 0x10 )
      {
        do
        {
          v46 = v43;
          if ( *v43 < 0x10uLL )
            break;
          v47 = *v43 - 16LL;
          v48 = v43 + 2;
          v49 = (v47 + 23) & 0xFFFFFFFFFFFFFFF8uLL;
          if ( v49 < 0x10 || v45 < v49 )
            break;
          v43 = (_QWORD *)((char *)v43 + ((v47 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16);
          v45 -= (v47 + 23) & 0xFFFFFFF8;
          v50 = *((_DWORD *)v46 + 2);
          if ( v50 == v44 )
          {
            v51 = *((_DWORD *)v46 + 3) - 1;
            if ( !v51 || v51 == 31 )
            {
              *(_BYTE *)(a16 + 24) = 1;
              *(_BYTE *)(a16 + 22) = 0;
            }
          }
          else
          {
            if ( v50 == 0xFFFF )
            {
              if ( *((_DWORD *)v46 + 3) == 12299 )
              {
                if ( v47 == 4 )
                {
                  if ( *v48 == -1 )
                  {
                    v21 = -1073741811;
                  }
                  else if ( *(_QWORD *)(a3 + 352) )
                  {
                    *(_DWORD *)a16 = *v48;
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
            if ( v50 == 17 )
            {
              if ( *((_DWORD *)v46 + 3) == 2 )
              {
                if ( v47 == 4 )
                {
                  *(_DWORD *)(a16 + 4) = *v48;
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
        while ( v45 >= 0x10 );
      }
      if ( v21 < 0 )
        goto LABEL_9;
      v19 = a8;
    }
    v52 = v148;
    if ( v148 )
    {
      LODWORD(v53) = v155;
      goto LABEL_99;
    }
    if ( (*(_DWORD *)(a3 + 20) & 0x80u) != 0 && !*(_DWORD *)(a16 + 4) )
    {
      v53 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a4 + 48) + 288LL))(a5);
      v155 = v53;
LABEL_99:
      v16 = 0LL;
LABEL_100:
      v93 = *(unsigned int *)(a16 + 4);
      v94 = 65527LL;
      if ( *(_WORD *)(a4 + 24) != 23 )
        v94 = 65507LL;
      if ( v93 > v94 )
      {
        v21 = -1073741811;
        goto LABEL_10;
      }
      if ( (_DWORD)v93 )
      {
        if ( !*(_BYTE *)(a16 + 22) )
        {
          UdpQueryOffloadSupport(a3, a4, a5, v53, v19, *(_BYTE *)(a16 + 23), *(_BYTE *)(a16 + 24), a16 + 4);
          if ( *(_DWORD *)(a16 + 12) )
          {
            if ( !v52 )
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
        v154 = 6;
      }
      else
      {
        LOWORD(v154) = -1;
        *(_WORD *)(a16 + 20) = 0;
      }
      v95 = *(unsigned __int16 *)(a3 + 160);
      LOWORD(v151) = *(_WORD *)(a3 + 160);
      HIWORD(v151) = v19;
      if ( v52 )
      {
        v96 = *(_WORD *)(a4 + 24) == 23;
        v152 = *(_DWORD *)(a3 + 276);
        if ( v96 )
          v153 = *(_DWORD *)(a3 + 312);
      }
      else
      {
        v97 = (*((__int64 (__fastcall **)(_QWORD, __int64, _QWORD))UdpRssHash + 1))(
                *(unsigned __int16 *)(a4 + 24),
                v95,
                v19);
        v96 = *(_WORD *)(a4 + 24) == 23;
        v152 = *(_DWORD *)(a5 + 12) ^ v97;
        if ( v96 )
        {
          v98 = RtlCompute37Hash(
                  *(unsigned int *)(a3 + 316),
                  *(_QWORD *)(*(_QWORD *)a5 + 16LL),
                  *(unsigned __int16 *)(a4 + 72));
          v99 = RtlCompute37Hash(v98, a5 + 16, *(unsigned __int16 *)(a4 + 72));
          v153 = RtlCompute37Hash(v99, (char *)&v151 + 2, 2LL);
        }
      }
      v101 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
               qword_1C0209CB8,
               80LL,
               8LL,
               64LL,
               UdpSendMessagesDatagramsComplete,
               0LL);
      v156 = v101;
      v102 = v101 + 8;
      v161 = v101 + 8;
      if ( v101 )
      {
        v103 = *(_QWORD *)(*(_QWORD *)v102 + 32LL);
        if ( (*(_BYTE *)(v103 + 10) & 5) != 0 )
        {
          *(_BYTE *)(*(_QWORD *)(v103 + 24) + 80LL) = 0;
        }
        else
        {
          v104 = MmMapLockedPagesSpecifyCache((PMDL)v103, 0, MmCached, 0LL, 0, 0x40000010u);
          v101 = v156;
          v104[80] = 0;
        }
        v102 = v161;
      }
      else
      {
        v161 = 8LL;
      }
      v162 = v101;
      if ( !v101 )
      {
        v21 = -1073741670;
        goto LABEL_9;
      }
      v164 = v102;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        v105 = a15;
        if ( a15 )
        {
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            TcpipEtwTransferActivity(a15, a3, 11LL);
            v101 = v156;
          }
          v106 = 26;
          v16 = 0LL;
          v149 = 26;
        }
        else
        {
          v106 = 27;
          v105 = a3;
          v149 = 27;
          v16 = 0LL;
        }
      }
      else
      {
        v16 = 0LL;
        v106 = 0;
        v105 = 0LL;
      }
      v107 = *(_QWORD *)(v101 + 16);
      v21 = 0;
      v108 = v163;
      v109 = v163;
      v110 = *(unsigned __int16 *)(v107 + 10);
      v111 = v110 + v107 + 24;
      *(_QWORD *)(v110 + v107 + 16) = v111;
      *(_QWORD *)v111 = a10;
      *(_QWORD *)(v111 + 8) = a11;
      *(_QWORD *)(v111 + 16) = a3;
      *(_QWORD *)(v111 + 24) = 0LL;
      *(_QWORD *)(v111 + 32) = v101;
      *(_QWORD *)(v111 + 40) = 1LL;
      *(_DWORD *)(v111 + 48) = *(_DWORD *)a16;
      LODWORD(v100) = HIDWORD(KeGetPcr()[1].LockArray);
      v159 = v100;
      v157 = 0;
      if ( v109 )
      {
        do
        {
          v21 = UdpSegmentMessage(
                  (_DWORD)v109,
                  v111,
                  (unsigned int)&v162,
                  (unsigned int)&v164,
                  a3,
                  a4,
                  *(_WORD *)(a3 + 160),
                  a8,
                  v152,
                  a16,
                  v109 == v108,
                  *(_BYTE *)(a5 + 41) & 1,
                  (__int64)&v157,
                  v100,
                  v105,
                  v106);
          if ( v21 < 0 )
            break;
          v109 = (_QWORD *)*v109;
          v100 = v159;
          v106 = v149;
          v108 = v163;
        }
        while ( v109 );
        v101 = v156;
        v16 = 0LL;
      }
      if ( v164 == v161 )
      {
        *(_DWORD *)(v101 + 140) = v21;
        v22 = v101;
LABEL_139:
        v17 = a5;
        goto LABEL_10;
      }
      if ( (byte_1C0206DA2 & 8) != 0 )
      {
        v112 = *(_QWORD *)(a3 + 32);
        LOBYTE(v100) = v112 != a4;
        v113 = InetFormatLocalSockAddrAtDispatchLevel(v112, v100, *(_QWORD *)(a3 + 96), *(unsigned __int16 *)(a3 + 160));
        v114 = *(_QWORD *)(a3 + 32);
        v115 = (ADDRESS_FAMILY *)v113;
        LOBYTE(v116) = v114 != a4;
        v117 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                   *(unsigned __int16 *)(v114 + 24),
                                   v116,
                                   1,
                                   *(_QWORD *)(a5 + 16),
                                   *(_DWORD *)(a5 + 8),
                                   a8);
        if ( dword_1C01FED64 == 1 )
        {
          v211 = 0LL;
          if ( (byte_1C0206DA2 & 8) != 0 )
          {
            ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a3 + 40));
            v119 = *(_QWORD *)(a3 + 40);
            v120 = ProcessId;
            v210 = a3;
            v211 = 0LL;
            PsGetProcessStartKey(v119);
            SOCKADDR_SIZE(*v117);
            v121 = SOCKADDR_SIZE(*v115);
            McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_ENDPOINT_SEND_MESSAGES_V1,
              (unsigned int)&v210,
              a3,
              v157,
              *(_DWORD *)(v111 + 24),
              v121,
              (__int64)v115,
              v123,
              (__int64)v117,
              v120,
              v122);
          }
        }
      }
      v124 = 2058;
      v150 = *(_WORD *)(a3 + 160);
      v125 = *(int **)(a5 + 16);
      v126 = *(int ***)(*(_QWORD *)a5 + 16LL);
      v127 = *(_DWORD *)(v111 + 24);
      v128 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))qword_1C0205E60;
      v152 = v127;
      v129 = *v126;
      v130 = *(struct _KPROCESS **)(a3 + 40);
      if ( qword_1C0205E60 )
      {
        if ( *(_WORD *)(a4 + 24) == 2 )
        {
          if ( v130 )
          {
            v194[0] = (unsigned int)PsGetProcessId(v130);
            v127 = v152;
          }
          else
          {
            v194[0] = 0;
          }
          v131 = *v129;
          v132 = v194;
          v194[1] = v127;
          v133 = 28LL;
          v196 = v150;
          v194[3] = v131;
          v134 = *v125;
          v195 = a8;
          v194[2] = v134;
          v197 = 0LL;
        }
        else
        {
          if ( dword_1C0205B10 != 6 )
            v124 = 2074;
          if ( v130 )
          {
            v198[0] = (unsigned int)PsGetProcessId(v130);
            v127 = v152;
          }
          else
          {
            v198[0] = 0;
          }
          v198[1] = v127;
          v132 = v198;
          v133 = 52LL;
          v198[6] = *v129;
          v198[2] = *v125;
          v198[7] = v129[1];
          v198[3] = v125[1];
          v198[8] = v129[2];
          v198[4] = v125[2];
          v198[9] = v129[3];
          v198[5] = v125[3];
          v200 = v150;
          v199 = a8;
          v201 = 0LL;
        }
        v128(v124, v132, v133, 0LL);
      }
      if ( *(_DWORD *)a16 != -1 )
        *(_DWORD *)(v162 + 128) |= 0x10000u;
      v135 = a14;
      v136 = v158;
      v137 = *(_WORD *)(a16 + 20);
      if ( !*(_BYTE *)(a16 + 25) )
        v135 = 0;
      v22 = v156;
      if ( !*(_BYTE *)(a16 + 25) )
        v136 = 0LL;
      v138 = (_QWORD *)v156;
      v139 = *(_QWORD *)(a3 + 64);
      v212 = v135;
      v158 = v136;
      v147 = v137;
      if ( !v155 || v136 || *(_QWORD *)(v156 + 168) )
        goto LABEL_168;
      v140 = EQoSPolicyEpoch;
      if ( *(_WORD *)(a4 + 24) == 2 )
      {
        if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
          goto LABEL_168;
      }
      else if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
      {
        goto LABEL_168;
      }
      if ( v139 == -640
        || *(_DWORD *)(v139 + 660) == v140 && !*(_QWORD *)(v139 + 664) && (*(_DWORD *)(v139 + 656) & 0x10) != 0 )
      {
        v17 = a5;
        v173 = 0;
        v144 = 0LL;
        v171[0] = v22;
        v171[3] = v160;
        v171[5] = v155;
        v171[2] = &v151;
        v174 = v147;
        v172 = v154;
        v177 = v153;
        v175 = 17;
        v176 = 8LL;
        v178 = 0LL;
        v171[1] = v139;
        v179 = 0LL;
        v171[4] = a5;
        v180 = 0LL;
        v181 = 0LL;
        v182 = 0LL;
        v183 = 0LL;
        v184 = 0LL;
        v185 = 0LL;
        do
        {
          if ( !(unsigned __int8)WfpAleFastUdpInspection(
                                   (PKSPIN_LOCK)v139,
                                   v151,
                                   SHIWORD(v151),
                                   1,
                                   v148,
                                   (__int64)v138,
                                   0) )
            break;
          v144 = v138;
          v138 = (_QWORD *)*v138;
        }
        while ( v138 );
        v22 = v156;
        if ( v144 )
        {
          *v144 = 0LL;
          LOBYTE(v145) = 1;
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(a4 + 48) + 24LL))(
            *(_QWORD *)(a4 + 40),
            v145,
            v171);
        }
        v137 = v147;
        goto LABEL_169;
      }
LABEL_168:
      v17 = a5;
LABEL_169:
      if ( v138 )
      {
        memset(v190, 0, 0xC8uLL);
        LODWORD(v190[9]) = v212;
        v190[3] = v160;
        LOWORD(v190[7]) = 17;
        v190[2] = &v151;
        v190[5] = v155;
        v141 = v137;
        v142 = v154;
        HIDWORD(v190[6]) = v141;
        v190[1] = v139;
        HIDWORD(v190[8]) = v153;
        v190[10] = v158;
        HIDWORD(v190[7]) = 8;
        v190[4] = v17;
        do
        {
          v190[0] = v138;
          v143 = v138;
          if ( v138[20] || v138[40] )
          {
            LOWORD(v190[6]) = -1;
          }
          else
          {
            LOWORD(v190[6]) = v142;
            LOWORD(v190[8]) = 0;
          }
          v138 = (_QWORD *)*v138;
          *v143 = 0LL;
          (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(a4 + 48) + 16LL))(*(_QWORD *)(a4 + 40), v190);
        }
        while ( v138 );
        v22 = v156;
      }
      v21 = 259;
      goto LABEL_9;
    }
    v168[0] = a5;
    v193 = 0LL;
    v169 = 0LL;
    v168[2] = v191;
    v168[1] = v160;
    v54 = *(_QWORD *)(a4 + 48);
    memset(v191, 0, sizeof(v191));
    v192 = 0LL;
    v55 = (*(__int64 (__fastcall **)(_QWORD *))(v54 + 80))(v168);
    v16 = 0LL;
    v21 = v55;
    v57 = 0;
    if ( v55 >= 0 )
      v57 = v169;
    v165 = v57;
    if ( v55 < 0 )
    {
      if ( (byte_1C0206DA2 & 4) == 0 )
        goto LABEL_10;
      v58 = *(_QWORD *)(a3 + 32);
      LOBYTE(v56) = v58 != a4;
      v59 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                *(unsigned __int16 *)(v58 + 24),
                                v56,
                                1,
                                *(_QWORD *)(a5 + 16),
                                *(_DWORD *)(a5 + 8),
                                v19);
      v16 = 0LL;
      v60 = (__int64)v59;
      if ( dword_1C01FED64 == 1 )
      {
        v205 = 0LL;
        if ( (byte_1C0206DA2 & 4) != 0 )
        {
          if ( (*(_DWORD *)(a3 + 20) & 0x20) != 0 )
            v61 = 23;
          else
            v61 = *(_WORD *)(*(_QWORD *)(a3 + 32) + 24LL);
          v62 = *v59;
          v205 = 0LL;
          v204 = a3;
          v63 = SOCKADDR_SIZE(v62);
          LOBYTE(v64) = (_DWORD)v64 != 0;
          v65 = v63;
          InetFormatLocalSockAddrAtDispatchLevel(v66, v64, *(_QWORD *)(a3 + 96), *(unsigned __int16 *)(a3 + 160));
          v67 = SOCKADDR_SIZE(v61);
          McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_SEND_MESSAGES_PATH_AF_FAILURE,
            (unsigned int)&v204,
            a3,
            v67,
            v68,
            v65,
            v60,
            v21);
          goto LABEL_8;
        }
      }
      goto LABEL_139;
    }
    *(_BYTE *)(a16 + 23) = BYTE8(v192) != 0;
    v69 = v57 || *(_WORD *)(a4 + 24) == 23 && BYTE9(v192);
    v53 = v192;
    *(_BYTE *)(a16 + 24) = v69;
    v155 = v53;
    if ( v53 )
    {
      if ( (*(_DWORD *)(a3 + 20) & 0x80u) != 0 || (unsigned int)NlppNextHopAddressType(v53) != 4 )
      {
        v52 = 0;
        goto LABEL_100;
      }
      if ( (byte_1C0206DA2 & 4) != 0 )
      {
        v82 = *(_QWORD *)(a3 + 32);
        LOBYTE(v81) = v82 != a4;
        v83 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                  *(unsigned __int16 *)(v82 + 24),
                                  v81,
                                  1,
                                  *(_QWORD *)(a5 + 16),
                                  *(_DWORD *)(a5 + 8),
                                  v19);
        v16 = 0LL;
        v84 = (__int64)v83;
        if ( dword_1C01FED64 == 1 )
        {
          v209 = 0LL;
          if ( (byte_1C0206DA2 & 4) != 0 )
          {
            if ( (*(_DWORD *)(a3 + 20) & 0x20) != 0 )
              v85 = 23;
            else
              v85 = *(_WORD *)(*(_QWORD *)(a3 + 32) + 24LL);
            v86 = *v83;
            v209 = 0LL;
            v208 = a3;
            v87 = SOCKADDR_SIZE(v86);
            LOBYTE(v88) = (_DWORD)v88 != 0;
            v89 = v87;
            InetFormatLocalSockAddrAtDispatchLevel(v90, v88, *(_QWORD *)(a3 + 96), *(unsigned __int16 *)(a3 + 160));
            v91 = SOCKADDR_SIZE(v85);
            McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_ADDR_FAILURE,
              (unsigned int)&v208,
              a3,
              v91,
              v92,
              v89,
              v84,
              0);
            v16 = 0LL;
          }
        }
      }
      v21 = -1073741790;
    }
    else
    {
      if ( (byte_1C0206DA2 & 4) != 0 )
      {
        v70 = *(_QWORD *)(a3 + 32);
        LOBYTE(v56) = v70 != a4;
        v71 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                  *(unsigned __int16 *)(v70 + 24),
                                  v56,
                                  1,
                                  *(_QWORD *)(a5 + 16),
                                  *(_DWORD *)(a5 + 8),
                                  v19);
        v16 = 0LL;
        v72 = (__int64)v71;
        if ( dword_1C01FED64 == 1 )
        {
          v207 = 0LL;
          if ( (byte_1C0206DA2 & 4) != 0 )
          {
            if ( (*(_DWORD *)(a3 + 20) & 0x20) != 0 )
              v73 = 23;
            else
              v73 = *(_WORD *)(*(_QWORD *)(a3 + 32) + 24LL);
            v74 = *v71;
            v207 = 0LL;
            v206 = a3;
            v75 = SOCKADDR_SIZE(v74);
            LOBYTE(v76) = (_DWORD)v76 != 0;
            v77 = v75;
            InetFormatLocalSockAddrAtDispatchLevel(v78, v76, *(_QWORD *)(a3 + 96), *(unsigned __int16 *)(a3 + 160));
            v79 = SOCKADDR_SIZE(v73);
            McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_MISSING_FAILURE,
              (unsigned int)&v206,
              a3,
              v79,
              v80,
              v77,
              v72,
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
    v36 = *(_QWORD *)(a4 + 48);
    v167[1] = v16;
    v167[0] = v17;
    (*(void (__fastcall **)(_QWORD *))(v36 + 72))(v167);
  }
  if ( v155 )
    (*(void (**)(void))(*(_QWORD *)(a4 + 48) + 128LL))();
  v37 = v166;
  if ( v166 )
  {
    if ( v21 == 259 && v166 != *(_QWORD *)(a3 + 96) )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
      while ( *(_DWORD *)(a3 + 8) )
        ;
      v38 = *(_QWORD *)(a3 + 96);
      *(_QWORD *)(a3 + 96) = v37;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v37 = v38;
    }
    v39 = *(_QWORD *)(a3 + 104);
    v188 = v37;
    v187 = 0LL;
    v186 = *(_QWORD *)(v39 + 40);
    v40 = *(_QWORD *)(v39 + 48);
    v189 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v40 + 152))(&v186);
  }
  if ( a4 != *(_QWORD *)(a3 + 104) )
  {
    if ( a4 )
    {
      v41 = *(_QWORD *)(a4 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v41
                                        + (unsigned int)(*(_DWORD *)(v41 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v41 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v41 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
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
      v146 = (_QWORD *)(a3 + 200);
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v146);
      }
      else
      {
        *v146 = 0LL;
        UdpCleanupEndpointWorkQueueRoutine(a3 + 200);
      }
    }
  }
  return (unsigned int)v21;
}
