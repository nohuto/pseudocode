/*
 * XREFs of WfpAlepReauthorizeOutboundConnection @ 0x1C001D254
 * Callers:
 *     WfpAleReauthorizeOutboundConnection @ 0x1C001CCBC (WfpAleReauthorizeOutboundConnection.c)
 * Callees:
 *     WfpShimReturnStorageForClassifyValues @ 0x1C001E1D4 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C001E2B4 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAlepReAuthTelemetry @ 0x1C001E2E4 (WfpAlepReAuthTelemetry.c)
 *     WfpAleClassify @ 0x1C001F240 (WfpAleClassify.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C001F4F8 (WfpShimGetStorageForClassifyValues.c)
 *     AleGetTickCount @ 0x1C001F58C (AleGetTickCount.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C006B5B0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0098214 (WfpAleQueryEndpointHandle.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C012FB98 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132830 (WfpAleMarshalFqbnValue.c)
 *     INETADDR_ISLOOPBACK @ 0x1C0136AF8 (INETADDR_ISLOOPBACK.c)
 *     WfpAlepAuthOutboundFlowRestoreDestinationInformation @ 0x1C0137BAC (WfpAlepAuthOutboundFlowRestoreDestinationInformation.c)
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x1C0137C38 (WfpAlepAuthOutboundFlowSwizzleDestinationInformation.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C013D770 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepReauthorizeOutboundConnection(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        int a5,
        __int64 a6,
        _OWORD *a7,
        __int16 a8,
        char a9,
        _DWORD **a10,
        _OWORD *a11,
        __int16 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        char a16,
        __int64 a17,
        int a18,
        int a19,
        __int64 a20,
        int a21,
        int a22,
        int a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        _DWORD *a28)
{
  __int64 v29; // rbx
  char v31; // di
  __int64 OriginalRedirectRecordInList; // r13
  __int64 TickCount; // rax
  bool v34; // zf
  unsigned int v35; // r12d
  unsigned int v36; // r12d
  int v37; // ecx
  unsigned __int8 v38; // r12
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rbx
  __int64 v42; // rax
  __int64 StorageForClassifyValues; // rax
  _DWORD *v44; // rsi
  void *v45; // rbx
  char *v46; // rdi
  __int64 v47; // rcx
  __int64 v48; // rax
  int v49; // r9d
  __int64 v50; // r8
  __int64 v51; // rax
  void *v52; // rdx
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rcx
  __int128 v63; // xmm7
  __int64 v64; // r10
  void *v65; // rcx
  __int128 v66; // xmm6
  __int64 v67; // rax
  int v68; // ecx
  __int64 v69; // rax
  __int64 v70; // rax
  int v71; // ecx
  __int64 v72; // rax
  int v73; // r8d
  int v74; // edx
  int v75; // r8d
  int v76; // r12d
  int v77; // ecx
  int v78; // edx
  int v79; // ecx
  unsigned int v80; // eax
  int v81; // ecx
  __int64 v82; // rcx
  int v83; // r8d
  int v84; // r9d
  __int64 v85; // rcx
  __int64 v86; // rcx
  __int64 EndpointHandle; // rax
  __int64 v88; // rax
  __int64 v89; // rcx
  __int64 v90; // rax
  void *v91; // r12
  __int64 v92; // rcx
  __int64 v93; // rax
  __int64 v94; // rax
  char v95; // cl
  __int128 v96; // xmm2
  __int64 v97; // xmm0_8
  __int128 v98; // xmm1
  __int64 v99; // rax
  void *v100; // rdx
  int v101; // r8d
  __int64 v102; // rax
  int v103; // r9d
  char v104; // al
  int v105; // r8d
  __int64 v106; // rcx
  unsigned __int128 v107; // rax
  char v109; // [rsp+68h] [rbp-A0h]
  __int16 v110; // [rsp+69h] [rbp-9Fh] BYREF
  int v111; // [rsp+6Ch] [rbp-9Ch]
  __int64 v112; // [rsp+70h] [rbp-98h]
  __int64 v113; // [rsp+78h] [rbp-90h]
  __int128 v114; // [rsp+80h] [rbp-88h] BYREF
  int v115; // [rsp+90h] [rbp-78h]
  int v116; // [rsp+94h] [rbp-74h]
  __int64 v117; // [rsp+98h] [rbp-70h]
  __int128 v118; // [rsp+A0h] [rbp-68h] BYREF
  void *v119; // [rsp+B0h] [rbp-58h] BYREF
  void *v120; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v121; // [rsp+C0h] [rbp-48h] BYREF
  void *v122; // [rsp+D0h] [rbp-38h]
  __int64 v123; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v124; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v125; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v126; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v127; // [rsp+108h] [rbp+0h]
  __int64 v128; // [rsp+118h] [rbp+10h]
  __int64 v129; // [rsp+120h] [rbp+18h]
  __int128 v130; // [rsp+128h] [rbp+20h] BYREF
  __int128 v131; // [rsp+138h] [rbp+30h] BYREF
  __int128 v132; // [rsp+148h] [rbp+40h] BYREF
  __int128 v133; // [rsp+158h] [rbp+50h] BYREF
  __int128 v134; // [rsp+168h] [rbp+60h] BYREF
  __int64 v135; // [rsp+178h] [rbp+70h]
  __int128 v136; // [rsp+180h] [rbp+78h]
  char v137; // [rsp+1F8h] [rbp+F0h]
  __int64 v140; // [rsp+278h] [rbp+170h]

  v120 = 0LL;
  v119 = 0LL;
  v110 = 0;
  v29 = 0LL;
  v135 = 0LL;
  v115 = 0;
  v130 = 0LL;
  v31 = 0;
  v123 = 0LL;
  v121 = 0LL;
  v124 = 0LL;
  OriginalRedirectRecordInList = 0LL;
  v118 = 0LL;
  v117 = 0LL;
  v133 = 0LL;
  v116 = 0;
  v126 = 0LL;
  v125 = 0LL;
  v134 = 0LL;
  v131 = 0LL;
  v132 = 0LL;
  v114 = 0LL;
  TickCount = AleGetTickCount(dword_1C01FF888 != 0);
  v34 = *(_DWORD *)(a1 + 24) == 6;
  v129 = TickCount;
  if ( !v34 || (v35 = *(_DWORD *)(a1 + 32), (v35 & 0x10) != 0) )
  {
    v113 = a15;
    LOBYTE(v36) = *(_BYTE *)(a15 + 35);
  }
  else
  {
    v113 = a1;
    v36 = HIBYTE(v35);
  }
  v37 = *(_DWORD *)(a1 + 36);
  v38 = v36 & 1;
  if ( (v37 & 0x10000) == 0 || (v37 & 0x2000) != 0 && (*(_DWORD *)(a1 + 32) & 0x1000000) != 0 )
  {
    if ( (v37 & 0x12000) == 0x2000 )
      OriginalRedirectRecordInList = *(_QWORD *)(a1 + 432);
  }
  else
  {
    v39 = *(_QWORD *)(a1 + 432);
    if ( !v39 )
    {
      v40 = 3221225506LL;
      *a28 = 4097;
LABEL_10:
      v41 = WfpReportSysErrorAsNtStatus(v39, "WfpAlepReauthorizeOutboundConnection", v40);
      goto LABEL_156;
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v39, 0x1000000LL, 0x2000LL);
    v42 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 416));
    v117 = v42;
    v29 = v42;
    if ( v42 )
      OriginalRedirectRecordInList = *(_QWORD *)(v42 + 432);
    v37 = *(_DWORD *)(a1 + 36);
  }
  if ( (v37 & 0x12000) != 0x2000
    || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    || (LODWORD(v112) = 1, !OriginalRedirectRecordInList) )
  {
    LODWORD(v112) = 0;
  }
  if ( (v37 & 0x10000) == 0
    || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    || !v29
    || (v111 = 1, !OriginalRedirectRecordInList) )
  {
    v111 = 0;
  }
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues(&v120, &v119, (char *)&v110 + 1, &v110);
  v137 = StorageForClassifyValues;
  v31 = StorageForClassifyValues;
  if ( !(_BYTE)StorageForClassifyValues )
  {
    v40 = 3221225626LL;
    goto LABEL_10;
  }
  LODWORD(StorageForClassifyValues) = HIDWORD(KeGetPcr()[1].LockArray);
  v44 = v120;
  v45 = (void *)*((_QWORD *)gPerProcessorContext + 9 * StorageForClassifyValues + 5);
  memset(v120, 0, 0x290uLL);
  v46 = (char *)v119;
  memset(v119, 0, 0x290uLL);
  *((_QWORD *)&v125 + 1) = &v125;
  *(_QWORD *)&v125 = &v125;
  *((_QWORD *)v46 + 78) = &v125;
  memset(v45, 0, 0x158uLL);
  v47 = *(_QWORD *)(a1 + 488);
  v48 = a17;
  v49 = v111;
  *((_QWORD *)&v126 + 1) = v44;
  if ( !a17 )
    v48 = (__int64)v45;
  v140 = v48;
  LOWORD(v126) = a2;
  DWORD1(v126) = *a3;
  *((_QWORD *)&v130 + 1) = *(_QWORD *)(v47 + 16);
  LODWORD(v130) = *(unsigned __int16 *)(v47 + 10);
  v44[4 * a3[1]] = 12;
  *(_QWORD *)&v44[4 * a3[1] + 2] = &v130;
  if ( v49 )
  {
    v50 = v117;
    *((_QWORD *)&v118 + 1) = *(_QWORD *)(v117 + 496) + 200LL;
    LODWORD(v118) = *(_DWORD *)(*(_QWORD *)(v117 + 496) + 64LL);
    v51 = *(_QWORD *)(v117 + 496);
    v52 = *(void **)(v51 + 256);
    v53 = *(_QWORD *)(v51 + 136);
    v122 = v52;
    if ( v53 )
    {
      v41 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v53 + 8) + 32LL), &v121);
      if ( v41 )
        goto LABEL_155;
      v50 = v117;
      v49 = v111;
    }
    v54 = *(_QWORD *)(v50 + 728);
    if ( v54 )
      *((_QWORD *)&v114 + 1) = v54 + 104;
    v55 = *(_QWORD *)(v50 + 728);
    if ( v55 )
    {
      v56 = -1LL;
      do
        ++v56;
      while ( *(_WORD *)(v55 + 2 * v56 + 104) );
      LODWORD(v114) = 2 * v56 + 2;
    }
    else
    {
      LODWORD(v114) = 0;
    }
    v57 = *(_QWORD *)(v50 + 496);
    v109 = *(_BYTE *)(v57 + 144);
  }
  else
  {
    v58 = *(_QWORD *)(a1 + 496);
    *((_QWORD *)&v118 + 1) = v58 + 200;
    LODWORD(v118) = *(_DWORD *)(v58 + 64);
    v59 = *(_QWORD *)(v58 + 136);
    v122 = *(void **)(v58 + 256);
    if ( v59 )
    {
      v41 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v59 + 8) + 32LL), &v121);
      if ( v41 )
        goto LABEL_155;
      v49 = v111;
    }
    v60 = *(_QWORD *)(a1 + 728);
    v61 = v60 + 104;
    if ( v60 )
    {
      *((_QWORD *)&v114 + 1) = v60 + 104;
      v62 = -1LL;
      do
        ++v62;
      while ( *(_WORD *)(v61 + 2 * v62) );
      LODWORD(v114) = 2 * v62 + 2;
    }
    else
    {
      LODWORD(v114) = 0;
    }
    v57 = *(_QWORD *)(a1 + 496);
    v109 = *(_BYTE *)(v57 + 144);
  }
  v63 = *(_OWORD *)(v57 + 184);
  v64 = v113;
  v65 = &gAleNullSid;
  v66 = *(_OWORD *)(v57 + 152);
  v128 = *(_QWORD *)(v57 + 168);
  v136 = v63;
  if ( v122 )
    v65 = v122;
  v67 = 2LL * a3[39];
  v127 = v66;
  v44[2 * v67] = 12;
  *(_QWORD *)&v44[4 * a3[39] + 2] = &v114;
  v44[4 * a3[2]] = 16;
  *(_QWORD *)&v44[4 * a3[2] + 2] = &v118;
  v44[4 * a3[37]] = 13;
  *(_QWORD *)&v44[4 * a3[37] + 2] = v65;
  v44[4 * a3[38]] = 12;
  *(_QWORD *)&v44[4 * a3[38] + 2] = &v121;
  *(_OWORD *)&v44[4 * a3[3]] = *a7;
  v44[4 * a3[41]] = 20;
  *(_QWORD *)&v44[4 * a3[41] + 2] = v64 + 448;
  if ( (_DWORD)v112 || v49 )
  {
    v116 = v38;
    v38 = INETADDR_ISLOOPBACK(OriginalRedirectRecordInList + 72);
    v41 = WfpAlepAuthOutboundFlowSwizzleDestinationInformation(a3, OriginalRedirectRecordInList, a4, a11, v44);
    if ( v41 )
      goto LABEL_155;
    v64 = v113;
  }
  else
  {
    *(_OWORD *)&v44[4 * a3[7]] = *a11;
    v44[4 * a3[8]] = 2;
    LOWORD(v44[4 * a3[8] + 2]) = __ROR2__(a12, 8);
    v44[4 * a3[43]] = 20;
    *(_QWORD *)&v44[4 * a3[43] + 2] = v64 + 456;
    v44[4 * a3[44]] = 20;
    *(_QWORD *)&v44[4 * a3[44] + 2] = v64 + 472;
  }
  v44[4 * a3[6]] = 1;
  LOBYTE(v44[4 * a3[6] + 2]) = a5;
  if ( *(_QWORD *)(v64 + 224) )
  {
    v44[4 * a3[33]] = 12;
    *(_QWORD *)&v44[4 * a3[33] + 2] = *(_QWORD *)(*(_QWORD *)(v64 + 224) + 64LL);
    v115 = *(unsigned __int8 *)(*(_QWORD *)(v64 + 224) + 2LL);
  }
  if ( *(_QWORD *)(v64 + 216) )
  {
    WfpAleQueryPeerTokenInformation(v64, &v124, &v123);
    if ( v123 )
    {
      *((_QWORD *)&v131 + 1) = v123 + 200;
      LODWORD(v131) = *(_DWORD *)(v123 + 64);
      v44[4 * a3[9]] = 16;
      *(_QWORD *)&v44[4 * a3[9] + 2] = &v131;
    }
    v64 = v113;
    if ( v124 )
    {
      *((_QWORD *)&v132 + 1) = v124 + 200;
      LODWORD(v132) = *(_DWORD *)(v124 + 64);
      v44[4 * a3[10]] = 16;
      *(_QWORD *)&v44[4 * a3[10] + 2] = &v132;
    }
  }
  v68 = 0;
  v44[4 * a3[16]] = 3;
  v69 = a15;
  if ( !a15 )
    v69 = a1;
  if ( v69 != -136 )
  {
    v70 = a15;
    if ( !a15 )
      v70 = a1;
    v71 = *(_DWORD *)(v70 + 168);
    v72 = a15;
    v68 = 2 * (v71 & 1);
    if ( !a15 )
      v72 = a1;
    if ( (*(_DWORD *)(v72 + 168) & 0x800) != 0 )
      v68 |= 0x10000u;
  }
  v73 = v68 | 1;
  if ( !v38 )
    v73 = v68;
  v74 = v73 | 4;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    v74 = v73 | 0x14;
  v75 = *(_DWORD *)(v64 + 36);
  v76 = v111;
  v77 = v74 | 0x4000;
  if ( !v115 )
    v77 = v74;
  v78 = v77 | 0x100000;
  if ( (v75 & 0x2000) == 0 )
    v78 = v77;
  v79 = v78 | 0x200000;
  if ( (v75 & 0x10000) == 0 )
    v79 = v78;
  v44[4 * a3[16] + 2] = v79;
  if ( (_DWORD)v112 || v76 )
    v44[4 * a3[16] + 2] |= 0x2000000u;
  if ( a4 == 2 && a5 == 1 || a4 == 23 && a5 == 58 )
  {
    v44[4 * a3[5]] = 2;
    LOWORD(v44[4 * a3[5] + 2]) = *(unsigned __int8 *)(a13 + 4);
    v44[4 * a3[8]] = 2;
    LOWORD(v44[4 * a3[8] + 2]) = *(unsigned __int8 *)(a13 + 5);
    v44[4 * a3[34]] = 2;
    LOWORD(v44[4 * a3[34] + 2]) = *(unsigned __int8 *)(a15 + 578);
    v80 = *(unsigned __int8 *)(a13 + 4);
    if ( a4 == 2 )
    {
      if ( (unsigned __int8)v80 > 0x12u )
        goto LABEL_97;
      v81 = 418049;
      if ( !_bittest(&v81, v80) )
        goto LABEL_97;
    }
    else if ( (unsigned __int8)(v80 + 0x80) > 1u )
    {
      goto LABEL_97;
    }
    *(_DWORD *)v46 |= 0x8000000u;
    *((_DWORD *)v46 + 50) = *(_DWORD *)a13;
  }
  else
  {
    v44[4 * a3[5]] = 2;
    LOWORD(v44[4 * a3[5] + 2]) = __ROR2__(a8, 8);
    v44[4 * a3[42]] = 20;
    *(_QWORD *)&v44[4 * a3[42] + 2] = v64 + 464;
    v44[4 * a3[34]] = 0;
  }
LABEL_97:
  v44[4 * a3[4]] = 1;
  LOBYTE(v44[4 * a3[4] + 2]) = a9;
  v44[4 * a3[12]] = 4;
  *(_QWORD *)&v44[4 * a3[12] + 2] = a10 + 2;
  v44[4 * a3[13]] = 3;
  v44[4 * a3[13] + 2] = a10[6][5];
  v44[4 * a3[14]] = 3;
  v44[4 * a3[14] + 2] = a10[6][6];
  v44[4 * a3[19]] = 3;
  v44[4 * a3[19] + 2] = *((_DWORD *)a10 + 2);
  if ( a23 && (v82 = 0LL, a23 == 1) )
  {
    v83 = a20;
  }
  else
  {
    v82 = a20;
    v83 = 0;
    if ( a23 )
      v82 = 0LL;
  }
  AlepFillEdgeInterfaceRelatedFields(
    v82,
    (_DWORD)a3,
    v83,
    a25,
    v82,
    a6,
    a24,
    a21,
    a21,
    *(_DWORD *)(v64 + 300),
    a22,
    (__int64)v44);
  if ( a20 )
  {
    v44[4 * a3[35]] = 4;
    *(_QWORD *)&v44[4 * a3[35] + 2] = a20 + 80;
  }
  else
  {
    v44[4 * a3[35]] = 0;
  }
  v44[4 * a3[40]] = 3;
  v44[4 * a3[40] + 2] = **a10;
  if ( *(_DWORD *)(a1 + 688) == 1 )
    *((_DWORD *)v46 + 1) |= 0x80000u;
  *(_DWORD *)v46 |= 0x80u;
  *((_QWORD *)v46 + 1) = &v134;
  *(_DWORD *)v46 |= 0x20u;
  *((_QWORD *)v46 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL);
  *(_DWORD *)v46 |= 0x800u;
  *((_DWORD *)v46 + 20) = **a10;
  *(_DWORD *)v46 |= 4u;
  *((_DWORD *)v46 + 10) = a18;
  *(_DWORD *)v46 |= 0x400u;
  *((_DWORD *)v46 + 11) = a19;
  v85 = *(_QWORD *)(a1 + 488);
  *((_QWORD *)&v133 + 1) = *(_QWORD *)(v85 + 16);
  LODWORD(v133) = *(unsigned __int16 *)(v85 + 10);
  *(_DWORD *)v46 |= 8u;
  *((_QWORD *)v46 + 6) = &v133;
  *(_DWORD *)v46 |= 0x10u;
  *((_QWORD *)v46 + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 56LL);
  *(_DWORD *)v46 |= 2u;
  *((_QWORD *)v46 + 4) = a14;
  *(_DWORD *)v46 |= 0x4000u;
  *((_QWORD *)v46 + 13) = v140;
  *(_DWORD *)v46 |= 0x40000u;
  *((_DWORD *)v46 + 35) = a23;
  if ( a27 )
  {
    *(_DWORD *)v46 |= 0x20000000u;
    *((_QWORD *)v46 + 26) = a27 + 72;
    if ( *(_DWORD *)(a27 + 328) )
    {
      *(_DWORD *)v46 |= 0x10000000u;
      *((_DWORD *)v46 + 51) = *(_DWORD *)(a27 + 328);
    }
    *(_DWORD *)v46 |= 0x40000000u;
    *((_QWORD *)v46 + 27) = a27;
  }
  if ( a15 )
  {
    *(_QWORD *)&v134 = a15;
  }
  else
  {
    *(_QWORD *)&v134 = a1;
    if ( a26 )
    {
      v86 = *(_QWORD *)(a1 + 552);
      if ( v86 )
        EndpointHandle = WfpAleQueryEndpointHandle(v86, 0LL);
      else
        EndpointHandle = 0LL;
      *(_QWORD *)(a26 + 48) = EndpointHandle;
    }
  }
  BYTE8(v134) = 0;
  if ( a26 )
  {
    *(_DWORD *)v46 |= 0x8000u;
    *((_QWORD *)v46 + 14) = *(_QWORD *)a26;
    if ( *(_QWORD *)(a26 + 48) )
    {
      *(_DWORD *)v46 |= 0x4000000u;
      *((_QWORD *)v46 + 24) = *(_QWORD *)(a26 + 48);
    }
    if ( *(_DWORD *)(a26 + 8) )
    {
      *(_DWORD *)v46 |= 0x20000u;
      *((_DWORD *)v46 + 30) = *(_DWORD *)(a26 + 8);
    }
    if ( *(_QWORD *)(a26 + 16) )
    {
      *(_DWORD *)v46 |= 0x10000u;
      *((_QWORD *)v46 + 16) = *(_QWORD *)(a26 + 16);
      *((_DWORD *)v46 + 34) = *(_DWORD *)(a26 + 24);
    }
    if ( *(_QWORD *)(a26 + 32) )
    {
      *(_DWORD *)v46 |= 0x800000u;
      *((_QWORD *)v46 + 18) = *(_QWORD *)(a26 + 32);
      *((_DWORD *)v46 + 38) = *(_DWORD *)(a26 + 40);
    }
  }
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
    *((_QWORD *)v46 + 63) = *(_QWORD *)(a1 + 320);
  LOBYTE(v84) = a16;
  v46[592] = v109;
  v88 = v128;
  *(_OWORD *)(v46 + 600) = v66;
  *((_QWORD *)v46 + 77) = v88;
  *((_OWORD *)v46 + 40) = v63;
  v41 = WfpAleClassify((unsigned int)&v126, (_DWORD)v46, a25, v84, 0LL, (__int64)a28);
  if ( v41 )
    goto LABEL_155;
  if ( *a28 != 4097 && ((_DWORD)v112 || v76) )
  {
    v41 = 0LL;
    if ( v116 )
      v44[4 * a3[16] + 2] |= 1u;
    v44[4 * a3[16] + 2] &= ~0x2000000u;
    WfpAleFreeMarshaledFqbnValue(&v121);
    v89 = *(_QWORD *)(a1 + 496);
    *((_QWORD *)&v118 + 1) = v89 + 200;
    LODWORD(v118) = *(_DWORD *)(v89 + 64);
    v90 = *(_QWORD *)(v89 + 136);
    v91 = *(void **)(v89 + 256);
    if ( v90 )
    {
      v41 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v90 + 8) + 32LL), &v121);
      if ( v41 )
        goto LABEL_155;
    }
    v92 = *(_QWORD *)(a1 + 728);
    v93 = v92 + 104;
    *((_QWORD *)&v114 + 1) = v92 + 104;
    if ( v92 )
    {
      v106 = -1LL;
      do
        ++v106;
      while ( *(_WORD *)(v93 + 2 * v106) != (_WORD)v41 );
      LODWORD(v114) = 2 * v106 + 2;
    }
    else
    {
      *((_QWORD *)&v114 + 1) = v41;
      LODWORD(v114) = v41;
    }
    v94 = *(_QWORD *)(a1 + 496);
    v95 = *(_BYTE *)(v94 + 144);
    v96 = *(_OWORD *)(v94 + 152);
    v97 = *(_QWORD *)(v94 + 168);
    v98 = *(_OWORD *)(v94 + 184);
    v99 = 2LL * a3[2];
    v128 = v97;
    v127 = v96;
    v136 = v98;
    v44[2 * v99] = 16;
    *(_QWORD *)&v44[4 * a3[2] + 2] = &v118;
    v100 = &gAleNullSid;
    if ( v91 )
      v100 = v91;
    v44[4 * a3[37]] = 13;
    *(_QWORD *)&v44[4 * a3[37] + 2] = v100;
    v44[4 * a3[39]] = 12;
    *(_QWORD *)&v44[4 * a3[39] + 2] = &v114;
    v44[4 * a3[38]] = 12;
    v101 = v113;
    *(_QWORD *)&v44[4 * a3[38] + 2] = &v121;
    v102 = v128;
    v46[592] = v95;
    *(_OWORD *)(v46 + 600) = v96;
    *((_QWORD *)v46 + 77) = v102;
    *((_OWORD *)v46 + 40) = v98;
    WfpAlepAuthOutboundFlowRestoreDestinationInformation(
      (_DWORD)a3,
      (unsigned int)&v121,
      v101,
      (_DWORD)a11,
      a12,
      (__int64)v44);
    LOBYTE(v103) = a16;
    v41 = WfpAleClassify((unsigned int)&v126, (_DWORD)v46, a25, v103, 0LL, (__int64)a28);
    if ( v41 )
      goto LABEL_155;
  }
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
    goto LABEL_155;
  v104 = *(_BYTE *)(a15 + 500);
  if ( v104 == 1 && *((_DWORD *)v46 + 84) == 3 )
  {
    v105 = *((_DWORD *)v46 + 86);
  }
  else
  {
    if ( (v104 & 2) == 0 || *((_DWORD *)v46 + 88) != 3 )
      goto LABEL_155;
    v105 = *((_DWORD *)v46 + 90);
  }
  v107 = MEMORY[0xFFFFF78000000008] * (unsigned __int128)0x346DC5D63886594BuLL;
  *(_DWORD *)(a15 + 540) = v105;
  _InterlockedExchange64((volatile __int64 *)(a15 + 552), *((_QWORD *)&v107 + 1) >> 11);
LABEL_155:
  v31 = v137;
LABEL_156:
  WfpAlepReAuthTelemetry(v129, (unsigned int)*a28, a4, 0LL);
  WfpAleFreeMarshaledFqbnValue(&v121);
  if ( v117 )
    KfdAleReleaseFlowHandleForFlow();
  if ( v31 )
    WfpShimReturnStorageForClassifyValues(&v120, &v119, (char *)&v110 + 1, &v110);
  if ( v41 )
    WfpReportError(v41, "WfpAlepReauthorizeOutboundConnection");
  return v41;
}
