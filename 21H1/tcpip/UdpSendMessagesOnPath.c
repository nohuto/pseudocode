/*
 * XREFs of UdpSendMessagesOnPath @ 0x1C00220A0
 * Callers:
 *     UdpSendMessages @ 0x1C0021780 (UdpSendMessages.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00033C8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00040F0 (InetFormatSockAddrAtDispatchLevel.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0020300 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpSegmentMessage @ 0x1C0022B30 (UdpSegmentMessage.c)
 *     WfpAleFastUdpInspection @ 0x1C003F4F0 (WfpAleFastUdpInspection.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     InetChecksumPseudoHeaderAf @ 0x1C008F32C (InetChecksumPseudoHeaderAf.c)
 *     UdpQueryOffloadSupport @ 0x1C009434C (UdpQueryOffloadSupport.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C00EF644 (TcpipEtwTransferActivity.c)
 *     InetCleanupAf @ 0x1C00F5560 (InetCleanupAf.c)
 *     McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer @ 0x1C00FE080 (McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer.c)
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer @ 0x1C00FEA4C (McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer.c)
 *     NlppNextHopAddressType @ 0x1C0101D2C (NlppNextHopAddressType.c)
 *     McTemplateK0pqbr1qbr3q_EtwWriteTransfer @ 0x1C011DEF4 (McTemplateK0pqbr1qbr3q_EtwWriteTransfer.c)
 */

__int64 __fastcall UdpSendMessagesOnPath(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned __int16 a8,
        _QWORD *a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        _QWORD *a13,
        unsigned int a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v16; // r15
  int v18; // ebx
  __int64 v19; // r14
  __int64 v20; // r8
  int v21; // edx
  char v22; // di
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rdx
  bool v26; // zf
  __int64 v27; // rax
  __int64 v28; // rax
  _BYTE *v29; // rax
  __int64 v30; // r9
  int v31; // r8d
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdi
  _QWORD *v35; // rax
  int LockArray_high; // edx
  _QWORD *v37; // r12
  __int64 v38; // r14
  void (__fastcall *v39)(_QWORD, _DWORD *, __int64, _QWORD, __int64 (__fastcall *)(_QWORD *, __int64, unsigned __int8), _QWORD); // rbx
  int *v40; // r12
  int **v41; // rcx
  int v42; // eax
  unsigned int v43; // edi
  int *v44; // rdx
  struct _KPROCESS *v45; // rcx
  char *v46; // rcx
  _QWORD *v47; // rbx
  unsigned int v48; // edx
  _QWORD *v49; // rax
  unsigned __int16 v50; // di
  __int64 v51; // r12
  _QWORD *v52; // rdi
  __int64 v53; // rdx
  __int64 v54; // rax
  __int64 v55; // r12
  _QWORD *v57; // r9
  int v58; // r11d
  unsigned int v59; // r10d
  _QWORD *v60; // rdx
  __int64 v61; // r8
  _DWORD *v62; // rdi
  unsigned __int64 v63; // rcx
  int v64; // eax
  int v65; // eax
  __int16 v66; // di
  _QWORD *v67; // rax
  int v68; // eax
  unsigned int v69; // eax
  unsigned int v70; // eax
  int v71; // edi
  bool v72; // al
  __int64 v73; // rcx
  __int64 v74; // rcx
  __int64 v75; // rax
  unsigned __int64 v76; // rcx
  __int64 v77; // rcx
  ADDRESS_FAMILY *v78; // r12
  __int64 v79; // rcx
  UCHAR v80; // al
  int v81; // edx
  int v82; // r10d
  __int64 v83; // r11
  char *v84; // rax
  ADDRESS_FAMILY v85; // r12
  ADDRESS_FAMILY v86; // cx
  UCHAR v87; // al
  int v88; // edx
  int v89; // edi
  __int64 v90; // r10
  UCHAR v91; // al
  __int64 v92; // r8
  char *v93; // rax
  __int64 v94; // rdi
  ADDRESS_FAMILY v95; // r12
  ADDRESS_FAMILY v96; // cx
  UCHAR v97; // al
  int v98; // edx
  int v99; // ebx
  __int64 v100; // r10
  UCHAR v101; // al
  __int64 v102; // r8
  char *v103; // rax
  __int64 v104; // rdi
  ADDRESS_FAMILY v105; // r12
  ADDRESS_FAMILY v106; // cx
  UCHAR v107; // al
  int v108; // edx
  int v109; // ebx
  __int64 v110; // r10
  UCHAR v111; // al
  __int64 v112; // r8
  __int64 v113; // rcx
  ADDRESS_FAMILY *v114; // rbx
  char *v115; // r12
  ADDRESS_FAMILY v116; // cx
  UCHAR v117; // al
  int v118; // r8d
  char v119; // r9
  unsigned int ProcessId; // eax
  int v121; // ecx
  __int64 v122; // r8
  _DWORD *v123; // rdx
  int v124; // ecx
  unsigned int v125; // eax
  int v126; // eax
  __int64 v127; // rdi
  _QWORD *v128; // rdx
  __int64 (__fastcall *BugCheckOnFailure)(_QWORD *, __int64, unsigned __int8); // [rsp+20h] [rbp-E0h]
  ULONG Priority[2]; // [rsp+28h] [rbp-D8h]
  unsigned __int16 v131; // [rsp+80h] [rbp-80h]
  char v132; // [rsp+82h] [rbp-7Eh]
  __int64 v133; // [rsp+88h] [rbp-78h]
  int v134; // [rsp+90h] [rbp-70h]
  __int16 v135; // [rsp+90h] [rbp-70h]
  int v136; // [rsp+94h] [rbp-6Ch] BYREF
  int v137; // [rsp+98h] [rbp-68h]
  int v138; // [rsp+9Ch] [rbp-64h]
  int v139; // [rsp+A0h] [rbp-60h]
  int v140; // [rsp+A4h] [rbp-5Ch]
  int v141; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v142; // [rsp+B0h] [rbp-50h]
  __int64 v143; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD *v144; // [rsp+C0h] [rbp-40h]
  __int64 v145; // [rsp+C8h] [rbp-38h] BYREF
  char *v146; // [rsp+D0h] [rbp-30h]
  int v147; // [rsp+D8h] [rbp-28h]
  __int64 v148; // [rsp+E0h] [rbp-20h]
  __int64 v149; // [rsp+E8h] [rbp-18h]
  _QWORD *v150; // [rsp+F0h] [rbp-10h]
  __int64 v151; // [rsp+F8h] [rbp-8h]
  __int64 v152; // [rsp+100h] [rbp+0h]
  _QWORD v153[2]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v154[3]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v155; // [rsp+130h] [rbp+30h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v157[6]; // [rsp+150h] [rbp+50h] BYREF
  __int16 v158; // [rsp+180h] [rbp+80h]
  __int16 v159; // [rsp+182h] [rbp+82h]
  int v160; // [rsp+184h] [rbp+84h]
  int v161; // [rsp+188h] [rbp+88h]
  __int64 v162; // [rsp+18Ch] [rbp+8Ch]
  int v163; // [rsp+194h] [rbp+94h]
  __int128 v164; // [rsp+198h] [rbp+98h]
  __int128 v165; // [rsp+1A8h] [rbp+A8h]
  __int128 v166; // [rsp+1B8h] [rbp+B8h]
  __int128 v167; // [rsp+1C8h] [rbp+C8h]
  __int128 v168; // [rsp+1D8h] [rbp+D8h]
  __int128 v169; // [rsp+1E8h] [rbp+E8h]
  __int128 v170; // [rsp+1F8h] [rbp+F8h]
  __int128 v171; // [rsp+208h] [rbp+108h]
  __int64 v172; // [rsp+220h] [rbp+120h] BYREF
  __int128 v173; // [rsp+228h] [rbp+128h]
  __int64 v174; // [rsp+238h] [rbp+138h]
  __int128 v175; // [rsp+240h] [rbp+140h]
  _QWORD v176[26]; // [rsp+250h] [rbp+150h] BYREF
  _QWORD v177[18]; // [rsp+320h] [rbp+220h] BYREF
  _DWORD v178[4]; // [rsp+3B0h] [rbp+2B0h] BYREF
  unsigned __int16 v179; // [rsp+3C0h] [rbp+2C0h]
  __int16 v180; // [rsp+3C2h] [rbp+2C2h]
  __int64 v181; // [rsp+3C4h] [rbp+2C4h]
  _DWORD v182[10]; // [rsp+3D0h] [rbp+2D0h] BYREF
  unsigned __int16 v183; // [rsp+3F8h] [rbp+2F8h]
  __int16 v184; // [rsp+3FAh] [rbp+2FAh]
  __int64 v185; // [rsp+3FCh] [rbp+2FCh]
  __int64 v186; // [rsp+408h] [rbp+308h] BYREF
  __int64 v187; // [rsp+410h] [rbp+310h]
  __int64 v188; // [rsp+418h] [rbp+318h] BYREF
  __int64 v189; // [rsp+420h] [rbp+320h]
  __int64 v190; // [rsp+428h] [rbp+328h] BYREF
  __int64 v191; // [rsp+430h] [rbp+330h]
  __int64 v192; // [rsp+438h] [rbp+338h] BYREF
  __int64 v193; // [rsp+440h] [rbp+340h]
  __int64 v194; // [rsp+448h] [rbp+348h] BYREF
  __int64 v195; // [rsp+450h] [rbp+350h]
  unsigned int v196; // [rsp+508h] [rbp+408h]

  v16 = a3;
  v18 = a1;
  v144 = a13;
  v19 = 0LL;
  v152 = a6;
  v150 = a9;
  v151 = a3;
  v20 = a7;
  v148 = a12;
  v132 = a2;
  v133 = a7;
  v146 = (char *)a16;
  v145 = 0LL;
  v136 = 0;
  v134 = 0;
  v138 = 0;
  if ( (int)a1 < 0 )
    goto LABEL_54;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2) && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a5 + 8LL) + 88LL) )
  {
    v18 = -1073741634;
    v76 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v76 + 80);
    if ( (byte_1C0206C48 & 2) == 0 )
    {
LABEL_53:
      v20 = v133;
      goto LABEL_54;
    }
    v77 = *(_QWORD *)(v16 + 32);
    LOBYTE(v21) = v77 != a4;
    v78 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(
                              v77,
                              v21,
                              *(_QWORD *)(v16 + 96),
                              *(_WORD *)(v16 + 160));
    v146 = InetFormatSockAddrAtDispatchLevel(
             *(_WORD *)(*(_QWORD *)(v16 + 32) + 24LL),
             *(_QWORD *)(v16 + 32) != a4,
             1,
             *(_QWORD *)(a5 + 16),
             *(_DWORD *)(a5 + 8),
             a8);
    if ( dword_1C01FECA4 == 1 )
    {
      v187 = 0LL;
      if ( (byte_1C0206C48 & 2) != 0 )
      {
        PsGetProcessId(*(PEPROCESS *)(v16 + 40));
        v79 = *(_QWORD *)(v16 + 40);
        v186 = v16;
        v187 = 0LL;
        PsGetProcessStartKey(v79);
        SOCKADDR_SIZE(*(_WORD *)v146);
        v80 = SOCKADDR_SIZE(*v78);
        McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v81,
          (unsigned int)&v186,
          2,
          v16,
          v80,
          (__int64)v78,
          v82,
          v83);
        goto LABEL_53;
      }
    }
    goto LABEL_170;
  }
  if ( a14 )
  {
    v57 = v144;
    v58 = 0;
    v59 = a14;
    if ( *(_WORD *)(a4 + 24) != 2 )
      v58 = 41;
    v18 = 0;
    if ( a14 < 0x10 )
    {
LABEL_75:
      if ( v18 < 0 )
        goto LABEL_53;
      goto LABEL_4;
    }
    while ( 1 )
    {
      v60 = v57;
      if ( *v57 < 0x10uLL )
        goto LABEL_75;
      v61 = *v57 - 16LL;
      v62 = v57 + 2;
      v63 = (v61 + 23) & 0xFFFFFFFFFFFFFFF8uLL;
      if ( v63 < 0x10 || v59 < v63 )
        goto LABEL_75;
      v57 = (_QWORD *)((char *)v57 + ((v61 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16);
      v59 -= (v61 + 23) & 0xFFFFFFF8;
      v64 = *((_DWORD *)v60 + 2);
      if ( v64 == v58 )
      {
        if ( *((_DWORD *)v60 + 3) == 1 || *((_DWORD *)v60 + 3) == 32 )
        {
          *(_BYTE *)(a16 + 24) = 1;
          *(_BYTE *)(a16 + 22) = 0;
        }
      }
      else
      {
        if ( v64 == 0xFFFF )
        {
          if ( *((_DWORD *)v60 + 3) == 12299 )
          {
            if ( v61 == 4 )
            {
              if ( *v62 == -1 )
              {
                v18 = -1073741811;
              }
              else if ( *(_QWORD *)(v16 + 352) )
              {
                *(_DWORD *)a16 = *v62;
              }
            }
            else
            {
              v18 = -1073741811;
            }
          }
          else
          {
            v18 = -1073741811;
          }
          goto LABEL_74;
        }
        if ( v64 == 17 )
        {
          if ( *((_DWORD *)v60 + 3) == 2 )
          {
            if ( v61 == 4 )
            {
              *(_DWORD *)(a16 + 4) = *v62;
              *(_BYTE *)(a16 + 22) = 0;
            }
            else
            {
              v18 = -1073741811;
            }
          }
          else
          {
            v18 = -1073741811;
          }
          goto LABEL_74;
        }
      }
      *(_BYTE *)(a16 + 25) = 1;
LABEL_74:
      if ( v59 < 0x10 )
        goto LABEL_75;
    }
  }
LABEL_4:
  v22 = v132;
  if ( v132 )
  {
    v20 = a7;
LABEL_6:
    v23 = *(unsigned int *)(a16 + 4);
    v24 = 65527LL;
    if ( *(_WORD *)(a4 + 24) != 23 )
      v24 = 65507LL;
    if ( v23 > v24 )
    {
      v18 = -1073741811;
      goto LABEL_54;
    }
    if ( (_DWORD)v23 )
    {
      if ( !*(_BYTE *)(a16 + 22) )
      {
        UdpQueryOffloadSupport(v16, a4, a5, v20, a8, *(_BYTE *)(a16 + 23), *(_BYTE *)(a16 + 24), a16 + 4);
        if ( *(_DWORD *)(a16 + 12) )
        {
          if ( !v22 )
            *(_WORD *)(a16 + 20) = InetChecksumPseudoHeaderAf(
                                     a4,
                                     **(_QWORD **)(*(_QWORD *)a5 + 16LL),
                                     *(_QWORD *)(a5 + 16),
                                     17LL);
        }
      }
    }
    if ( (*(_DWORD *)(v16 + 20) & 0x40) == 0 || *(_WORD *)(a4 + 24) == 23 )
    {
      v139 = 6;
    }
    else
    {
      LOWORD(v139) = -1;
      *(_WORD *)(a16 + 20) = 0;
    }
    v25 = *(unsigned __int16 *)(v16 + 160);
    LOWORD(v136) = *(_WORD *)(v16 + 160);
    HIWORD(v136) = a8;
    if ( v22 )
    {
      v26 = *(_WORD *)(a4 + 24) == 23;
      v137 = *(_DWORD *)(v16 + 276);
      if ( v26 )
        v138 = *(_DWORD *)(v16 + 312);
    }
    else
    {
      v68 = (*((__int64 (__fastcall **)(_QWORD, __int64, _QWORD))UdpRssHash + 1))(
              *(unsigned __int16 *)(a4 + 24),
              v25,
              a8);
      v26 = *(_WORD *)(a4 + 24) == 23;
      v137 = *(_DWORD *)(a5 + 12) ^ v68;
      if ( v26 )
      {
        v69 = RtlCompute37Hash(
                *(unsigned int *)(v16 + 316),
                *(_QWORD *)(*(_QWORD *)a5 + 16LL),
                *(unsigned __int16 *)(a4 + 72));
        v70 = RtlCompute37Hash(v69, a5 + 16, *(unsigned __int16 *)(a4 + 72));
        v138 = RtlCompute37Hash(v70, (char *)&v136 + 2, 2LL);
      }
    }
    *(_QWORD *)Priority = 0LL;
    BugCheckOnFailure = UdpSendMessagesDatagramsComplete;
    v19 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(qword_1C0209A20, 80LL, 8LL);
    v149 = v19;
    v27 = v19 + 8;
    v142 = v19 + 8;
    if ( v19 )
    {
      v28 = *(_QWORD *)(*(_QWORD *)v27 + 32LL);
      if ( (*(_BYTE *)(v28 + 10) & 5) != 0 )
        v29 = *(_BYTE **)(v28 + 24);
      else
        v29 = MmMapLockedPagesSpecifyCache((PMDL)v28, 0, MmCached, 0LL, 0, 0x40000010u);
      v29[80] = 0;
      v27 = v19 + 8;
    }
    else
    {
      v142 = 8LL;
    }
    v143 = v19;
    if ( !v19 )
    {
      v19 = v145;
      v18 = -1073741670;
      goto LABEL_53;
    }
    v145 = v27;
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v30 = a15;
      if ( a15 )
      {
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          TcpipEtwTransferActivity(a15, v16, 11LL);
          v30 = a15;
        }
        v31 = 26;
        v134 = 26;
      }
      else
      {
        v31 = 27;
        a15 = v16;
        v134 = 27;
        v30 = v16;
      }
    }
    else
    {
      v30 = 0LL;
      a15 = 0LL;
      v31 = 0;
    }
    v32 = *(_QWORD *)(v19 + 16);
    v18 = 0;
    v33 = *(unsigned __int16 *)(v32 + 10);
    v34 = v33 + v32 + 24;
    *(_QWORD *)(v33 + v32 + 16) = v34;
    *(_QWORD *)v34 = a10;
    *(_QWORD *)(v34 + 8) = a11;
    *(_QWORD *)(v34 + 16) = v16;
    *(_QWORD *)(v34 + 24) = 0LL;
    *(_QWORD *)(v34 + 32) = v19;
    *(_QWORD *)(v34 + 40) = 1LL;
    *(_DWORD *)(v34 + 48) = *(_DWORD *)a16;
    v35 = v150;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v37 = v150;
    v140 = LockArray_high;
    v141 = 0;
    if ( v150 )
    {
      v38 = (__int64)v146;
      do
      {
        v18 = UdpSegmentMessage(
                (_DWORD)v37,
                v34,
                (unsigned int)&v143,
                (unsigned int)&v145,
                v16,
                a4,
                *(_WORD *)(v16 + 160),
                a8,
                v137,
                v38,
                v37 == v35,
                *(_BYTE *)(a5 + 41) & 1,
                (__int64)&v141,
                LockArray_high,
                v30,
                v31);
        if ( v18 < 0 )
          break;
        v37 = (_QWORD *)*v37;
        v30 = a15;
        LockArray_high = v140;
        v35 = v150;
        v31 = v134;
      }
      while ( v37 );
      v19 = v149;
    }
    if ( v145 != v142 )
    {
      if ( (byte_1C0206C42 & 8) != 0 )
      {
        v113 = *(_QWORD *)(v16 + 32);
        LOBYTE(LockArray_high) = v113 != a4;
        v114 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(
                                   v113,
                                   LockArray_high,
                                   *(_QWORD *)(v16 + 96),
                                   *(_WORD *)(v16 + 160));
        v115 = InetFormatSockAddrAtDispatchLevel(
                 *(_WORD *)(*(_QWORD *)(v16 + 32) + 24LL),
                 *(_QWORD *)(v16 + 32) != a4,
                 1,
                 *(_QWORD *)(a5 + 16),
                 *(_DWORD *)(a5 + 8),
                 a8);
        if ( dword_1C01FECA4 == 1 )
        {
          v195 = 0LL;
          if ( (byte_1C0206C42 & 8) != 0 )
          {
            PsGetProcessId(*(PEPROCESS *)(v16 + 40));
            v116 = *(_WORD *)v115;
            v194 = v16;
            v195 = 0LL;
            SOCKADDR_SIZE(v116);
            v117 = SOCKADDR_SIZE(*v114);
            McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_ENDPOINT_SEND_MESSAGES,
              (unsigned int)&v194,
              v16,
              v141,
              *(_DWORD *)(v34 + 24),
              v117,
              (__int64)v114,
              v118,
              (__int64)v115,
              v119);
          }
        }
      }
      v39 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD, __int64 (__fastcall *)(_QWORD *, __int64, unsigned __int8), _QWORD))qword_1C0205CE0;
      v40 = *(int **)(a5 + 16);
      v135 = *(_WORD *)(v16 + 160);
      v41 = *(int ***)(*(_QWORD *)a5 + 16LL);
      v42 = *(_DWORD *)(v34 + 24);
      v43 = 2058;
      v137 = v42;
      v44 = *v41;
      v45 = *(struct _KPROCESS **)(v16 + 40);
      v142 = (__int64)v44;
      if ( qword_1C0205CE0 )
      {
        if ( *(_WORD *)(a4 + 24) == 2 )
        {
          if ( v45 )
          {
            ProcessId = (unsigned int)PsGetProcessId(v45);
            v44 = (int *)v142;
            v178[0] = ProcessId;
            v42 = v137;
          }
          else
          {
            v178[0] = 0;
          }
          v121 = *v44;
          v122 = 28LL;
          v178[1] = v42;
          v123 = v178;
          v180 = v135;
          v178[3] = v121;
          v124 = *v40;
          v179 = a8;
          v178[2] = v124;
          v181 = 0LL;
        }
        else
        {
          if ( dword_1C0205990 != 6 )
            v43 = 2074;
          if ( v45 )
          {
            v125 = (unsigned int)PsGetProcessId(v45);
            v44 = (int *)v142;
            v182[0] = v125;
            v42 = v137;
          }
          else
          {
            v182[0] = 0;
          }
          v182[1] = v42;
          v122 = 52LL;
          v182[6] = *v44;
          v182[2] = *v40;
          v182[7] = v44[1];
          v182[3] = v40[1];
          v182[8] = v44[2];
          v182[4] = v40[2];
          v126 = v44[3];
          v123 = v182;
          v182[9] = v126;
          v182[5] = v40[3];
          v184 = v135;
          v183 = a8;
          v185 = 0LL;
        }
        v39(v43, v123, v122, 0LL, BugCheckOnFailure, *(_QWORD *)Priority);
      }
      v46 = v146;
      if ( *(_DWORD *)v146 != -1 )
        *(_DWORD *)(v143 + 128) |= 0x10000u;
      v47 = (_QWORD *)v19;
      v48 = a14;
      v49 = v144;
      v50 = *((_WORD *)v46 + 10);
      if ( !v46[25] )
        v48 = 0;
      v51 = *(_QWORD *)(v16 + 64);
      if ( !v46[25] )
        v49 = 0LL;
      v196 = v48;
      v144 = v49;
      v131 = v50;
      if ( !v133 || v49 || *(_QWORD *)(v19 + 168) )
        goto LABEL_51;
      v26 = *(_WORD *)(a4 + 24) == 2;
      v140 = EQoSPolicyEpoch;
      if ( v26 )
      {
        if ( (unsigned int)KfdIsLayerEmpty(66LL) )
          goto LABEL_41;
      }
      else if ( (unsigned int)KfdIsLayerEmpty(67LL) )
      {
LABEL_41:
        if ( v51 == -640
          || *(_DWORD *)(v51 + 660) == v140 && !*(_QWORD *)(v51 + 664) && (*(_DWORD *)(v51 + 656) & 0x10) != 0 )
        {
          v157[0] = v19;
          v52 = 0LL;
          v159 = 0;
          v157[3] = v148;
          v157[5] = v133;
          v157[2] = &v136;
          v160 = v131;
          v158 = v139;
          v163 = v138;
          v161 = 17;
          v162 = 8LL;
          v164 = 0LL;
          v157[1] = v51;
          v165 = 0LL;
          v157[4] = a5;
          v166 = 0LL;
          v167 = 0LL;
          v168 = 0LL;
          v169 = 0LL;
          v170 = 0LL;
          v171 = 0LL;
          do
          {
            if ( !(unsigned __int8)WfpAleFastUdpInspection(
                                     (PKSPIN_LOCK)v51,
                                     v136,
                                     SHIWORD(v136),
                                     1,
                                     v132,
                                     (__int64)v47,
                                     0) )
              break;
            v52 = v47;
            v47 = (_QWORD *)*v47;
          }
          while ( v47 );
          v19 = v149;
          if ( v52 )
          {
            *v52 = 0LL;
            LOBYTE(v53) = 1;
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(a4 + 48) + 24LL))(
              *(_QWORD *)(a4 + 40),
              v53,
              v157);
          }
        }
      }
      v50 = v131;
LABEL_51:
      if ( v47 )
      {
        memset(v176, 0, 0xC8uLL);
        LODWORD(v176[9]) = v196;
        v176[3] = v148;
        LOWORD(v176[7]) = 17;
        v176[2] = &v136;
        v176[5] = v133;
        v65 = v50;
        v66 = v139;
        HIDWORD(v176[6]) = v65;
        HIDWORD(v176[8]) = v138;
        v176[10] = v144;
        v176[1] = v51;
        HIDWORD(v176[7]) = 8;
        v176[4] = a5;
        do
        {
          v176[0] = v47;
          v67 = v47;
          if ( v47[20] || v47[40] )
          {
            LOWORD(v176[6]) = -1;
          }
          else
          {
            LOWORD(v176[6]) = v66;
            LOWORD(v176[8]) = 0;
          }
          v47 = (_QWORD *)*v47;
          *v67 = 0LL;
          (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(a4 + 48) + 16LL))(*(_QWORD *)(a4 + 40), v176);
        }
        while ( v47 );
        v19 = v149;
        v16 = v151;
      }
      v18 = 259;
      goto LABEL_53;
    }
    *(_DWORD *)(v19 + 140) = v18;
LABEL_170:
    v20 = v133;
    goto LABEL_54;
  }
  if ( (*(_DWORD *)(v16 + 20) & 0x80u) != 0 && !*(_DWORD *)(a16 + 4) )
  {
    v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a4 + 48) + 288LL))(a5);
    v133 = v20;
    goto LABEL_6;
  }
  memset(v177, 0, 0x88uLL);
  v154[0] = a5;
  v147 = 0;
  v155 = 0LL;
  v154[2] = v177;
  v154[1] = v148;
  v18 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(a4 + 48) + 80LL))(v154);
  if ( v18 < 0 )
  {
    if ( (byte_1C0206C42 & 4) == 0 )
      goto LABEL_53;
    v84 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(*(_QWORD *)(v16 + 32) + 24LL),
            *(_QWORD *)(v16 + 32) != a4,
            1,
            *(_QWORD *)(a5 + 16),
            *(_DWORD *)(a5 + 8),
            a8);
    v143 = (__int64)v84;
    if ( dword_1C01FECA4 == 1 )
    {
      v189 = 0LL;
      if ( (byte_1C0206C42 & 4) != 0 )
      {
        if ( (*(_DWORD *)(v16 + 20) & 0x20) != 0 )
          v85 = 23;
        else
          v85 = *(_WORD *)(*(_QWORD *)(v16 + 32) + 24LL);
        v86 = *(_WORD *)v84;
        v189 = 0LL;
        v188 = v16;
        v87 = SOCKADDR_SIZE(v86);
        LOBYTE(v88) = v88 != 0;
        v89 = v87;
        InetFormatLocalSockAddrAtDispatchLevel(v90, v88, *(_QWORD *)(v16 + 96), *(_WORD *)(v16 + 160));
        v91 = SOCKADDR_SIZE(v85);
        McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_SEND_MESSAGES_PATH_AF_FAILURE,
          (unsigned int)&v188,
          v16,
          v91,
          v92,
          v89,
          v143,
          v18);
        goto LABEL_53;
      }
    }
    goto LABEL_170;
  }
  v71 = v155;
  v147 = v155;
  *(_BYTE *)(a16 + 23) = LOBYTE(v177[15]) != 0;
  v72 = v71 || BYTE1(v177[15]) && *(_WORD *)(a4 + 24) == 23;
  v20 = v177[14];
  *(_BYTE *)(a16 + 24) = v72;
  v133 = v20;
  if ( v20 )
  {
    if ( (*(_DWORD *)(v16 + 20) & 0x80u) != 0 || (unsigned int)NlppNextHopAddressType(v20) != 4 )
    {
      v22 = 0;
      goto LABEL_6;
    }
    if ( (byte_1C0206C42 & 4) != 0 )
    {
      v103 = InetFormatSockAddrAtDispatchLevel(
               *(_WORD *)(*(_QWORD *)(v16 + 32) + 24LL),
               *(_QWORD *)(v16 + 32) != a4,
               1,
               *(_QWORD *)(a5 + 16),
               *(_DWORD *)(a5 + 8),
               a8);
      v104 = (__int64)v103;
      if ( dword_1C01FECA4 == 1 && (v193 = 0LL, (byte_1C0206C42 & 4) != 0) )
      {
        if ( (*(_DWORD *)(v16 + 20) & 0x20) != 0 )
          v105 = 23;
        else
          v105 = *(_WORD *)(*(_QWORD *)(v16 + 32) + 24LL);
        v106 = *(_WORD *)v103;
        v193 = 0LL;
        v192 = v16;
        v107 = SOCKADDR_SIZE(v106);
        LOBYTE(v108) = v108 != 0;
        v109 = v107;
        InetFormatLocalSockAddrAtDispatchLevel(v110, v108, *(_QWORD *)(v16 + 96), *(_WORD *)(v16 + 160));
        v111 = SOCKADDR_SIZE(v105);
        McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_ADDR_FAILURE,
          (unsigned int)&v192,
          v16,
          v111,
          v112,
          v109,
          v104,
          0);
        v20 = v133;
      }
      else
      {
        v20 = v133;
      }
    }
    v18 = -1073741790;
  }
  else
  {
    if ( (byte_1C0206C42 & 4) != 0 )
    {
      v93 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*(_QWORD *)(v16 + 32) + 24LL),
              *(_QWORD *)(v16 + 32) != a4,
              1,
              *(_QWORD *)(a5 + 16),
              *(_DWORD *)(a5 + 8),
              a8);
      v94 = (__int64)v93;
      if ( dword_1C01FECA4 == 1 && (v191 = 0LL, (byte_1C0206C42 & 4) != 0) )
      {
        if ( (*(_DWORD *)(v16 + 20) & 0x20) != 0 )
          v95 = 23;
        else
          v95 = *(_WORD *)(*(_QWORD *)(v16 + 32) + 24LL);
        v96 = *(_WORD *)v93;
        v191 = 0LL;
        v190 = v16;
        v97 = SOCKADDR_SIZE(v96);
        LOBYTE(v98) = v98 != 0;
        v99 = v97;
        InetFormatLocalSockAddrAtDispatchLevel(v100, v98, *(_QWORD *)(v16 + 96), *(_WORD *)(v16 + 160));
        v101 = SOCKADDR_SIZE(v95);
        McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_MISSING_FAILURE,
          (unsigned int)&v190,
          v16,
          v101,
          v102,
          v99,
          v94,
          0);
        v20 = 0LL;
      }
      else
      {
        v20 = 0LL;
      }
    }
    v18 = -1073741251;
  }
LABEL_54:
  if ( a5 )
  {
    v54 = *(_QWORD *)(a4 + 48);
    v153[1] = 0LL;
    v153[0] = a5;
    (*(void (__fastcall **)(_QWORD *))(v54 + 72))(v153);
    v20 = v133;
  }
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a4 + 48) + 128LL))(v20);
  v55 = v152;
  if ( v152 )
  {
    if ( v18 == 259 && v152 != *(_QWORD *)(v16 + 96) )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v16, &LockHandle);
      while ( *(_DWORD *)(v16 + 8) )
        ;
      v127 = *(_QWORD *)(v16 + 96);
      *(_QWORD *)(v16 + 96) = v55;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v55 = v127;
    }
    v74 = *(_QWORD *)(v16 + 104);
    v174 = v55;
    v173 = 0LL;
    v172 = *(_QWORD *)(v74 + 40);
    v75 = *(_QWORD *)(v74 + 48);
    v175 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v75 + 152))(&v172);
  }
  if ( a4 != *(_QWORD *)(v16 + 104) )
  {
    if ( a4 )
    {
      v73 = *(_QWORD *)(a4 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v73
                                        + (unsigned int)(*(_DWORD *)(v73 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v73 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v73 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        InetCleanupAf(a4);
      }
    }
  }
  if ( v18 == 259 )
    return (unsigned int)v18;
  if ( !v19 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 16), 0xFFFFFFFF) == 1 )
    {
      v128 = (_QWORD *)(v16 + 200);
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v128);
      }
      else
      {
        *v128 = 0LL;
        UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v16 + 200));
      }
    }
    return (unsigned int)v18;
  }
  NetioDereferenceNetBufferListChain(v19, 0LL);
  return 259LL;
}
