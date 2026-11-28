/*
 * XREFs of WfpAlepReauthorizeOutboundConnection @ 0x1C004A174
 * Callers:
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0049BDC (WfpAleReauthorizeOutboundConnection.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0017060 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C004B0F4 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C004B1D4 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAlepReAuthTelemetry @ 0x1C004B204 (WfpAlepReAuthTelemetry.c)
 *     WfpAleClassify @ 0x1C004C160 (WfpAleClassify.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C004C418 (WfpShimGetStorageForClassifyValues.c)
 *     AleGetTickCount @ 0x1C004C4AC (AleGetTickCount.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0096364 (WfpAleQueryEndpointHandle.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C012E338 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0130F30 (WfpAleMarshalFqbnValue.c)
 *     INETADDR_ISLOOPBACK @ 0x1C0135198 (INETADDR_ISLOOPBACK.c)
 *     WfpAlepAuthOutboundFlowRestoreDestinationInformation @ 0x1C01361AC (WfpAlepAuthOutboundFlowRestoreDestinationInformation.c)
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x1C0136238 (WfpAlepAuthOutboundFlowSwizzleDestinationInformation.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C013BD70 (WfpAleQueryPeerTokenInformation.c)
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
        int **a20,
        int a21,
        unsigned int a22,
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
  __int64 v47; // r8
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // r9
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
  unsigned int v76; // r12d
  int v77; // ecx
  int v78; // edx
  int v79; // ecx
  unsigned int v80; // eax
  int v81; // ecx
  __int64 v82; // rcx
  int **v83; // r8
  int v84; // r9d
  __int64 v85; // rcx
  __int64 v86; // rcx
  __int64 EndpointHandle; // rax
  __int64 v88; // rax
  __int64 v89; // rdx
  __int64 v90; // r8
  __int64 v91; // r9
  __int64 v92; // rcx
  __int64 v93; // rax
  void *v94; // r12
  __int64 v95; // rcx
  __int64 v96; // rax
  __int64 v97; // rax
  char v98; // cl
  __int128 v99; // xmm2
  __int64 v100; // xmm0_8
  __int128 v101; // xmm1
  __int64 v102; // rax
  void *v103; // rdx
  int v104; // r8d
  __int64 v105; // rax
  int v106; // r9d
  char v107; // al
  int v108; // r8d
  __int64 v109; // rcx
  unsigned __int128 v110; // rax
  __int64 v111; // rdx
  __int64 v112; // r8
  __int64 v113; // r9
  char v115; // [rsp+68h] [rbp-A0h]
  __int16 v116; // [rsp+69h] [rbp-9Fh] BYREF
  unsigned int v117; // [rsp+6Ch] [rbp-9Ch]
  __int64 v118; // [rsp+70h] [rbp-98h]
  __int64 v119; // [rsp+78h] [rbp-90h]
  __int128 v120; // [rsp+80h] [rbp-88h] BYREF
  int v121; // [rsp+90h] [rbp-78h]
  int v122; // [rsp+94h] [rbp-74h]
  __int64 v123; // [rsp+98h] [rbp-70h]
  __int128 v124; // [rsp+A0h] [rbp-68h] BYREF
  void *v125; // [rsp+B0h] [rbp-58h] BYREF
  void *v126; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v127; // [rsp+C0h] [rbp-48h] BYREF
  void *v128; // [rsp+D0h] [rbp-38h]
  __int64 v129; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v130; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v131; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v132; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v133; // [rsp+108h] [rbp+0h]
  __int64 v134; // [rsp+118h] [rbp+10h]
  __int64 v135; // [rsp+120h] [rbp+18h]
  __int128 v136; // [rsp+128h] [rbp+20h] BYREF
  __int128 v137; // [rsp+138h] [rbp+30h] BYREF
  __int128 v138; // [rsp+148h] [rbp+40h] BYREF
  __int128 v139; // [rsp+158h] [rbp+50h] BYREF
  __int128 v140; // [rsp+168h] [rbp+60h] BYREF
  __int64 v141; // [rsp+178h] [rbp+70h]
  __int128 v142; // [rsp+180h] [rbp+78h]
  char v143; // [rsp+1F8h] [rbp+F0h]
  __int64 v146; // [rsp+278h] [rbp+170h]

  v126 = 0LL;
  v125 = 0LL;
  v116 = 0;
  v29 = 0LL;
  v141 = 0LL;
  v121 = 0;
  v136 = 0LL;
  v31 = 0;
  v129 = 0LL;
  v127 = 0LL;
  v130 = 0LL;
  OriginalRedirectRecordInList = 0LL;
  v124 = 0LL;
  v123 = 0LL;
  v139 = 0LL;
  v122 = 0;
  v132 = 0LL;
  v131 = 0LL;
  v140 = 0LL;
  v137 = 0LL;
  v138 = 0LL;
  v120 = 0LL;
  TickCount = AleGetTickCount(dword_1C01FE880 != 0);
  v34 = *(_DWORD *)(a1 + 24) == 6;
  v135 = TickCount;
  if ( !v34 || (v35 = *(_DWORD *)(a1 + 32), (v35 & 0x10) != 0) )
  {
    v119 = a15;
    LOBYTE(v36) = *(_BYTE *)(a15 + 35);
  }
  else
  {
    v119 = a1;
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
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v39, 0x1000000LL);
    v42 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 416));
    v123 = v42;
    v29 = v42;
    if ( v42 )
      OriginalRedirectRecordInList = *(_QWORD *)(v42 + 432);
    v37 = *(_DWORD *)(a1 + 36);
  }
  if ( (v37 & 0x12000) != 0x2000
    || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    || (LODWORD(v118) = 1, !OriginalRedirectRecordInList) )
  {
    LODWORD(v118) = 0;
  }
  if ( (v37 & 0x10000) == 0
    || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    || !v29
    || (v117 = 1, !OriginalRedirectRecordInList) )
  {
    v117 = 0;
  }
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues(&v126, &v125, (char *)&v116 + 1, &v116);
  v143 = StorageForClassifyValues;
  v31 = StorageForClassifyValues;
  if ( !(_BYTE)StorageForClassifyValues )
  {
    v40 = 3221225626LL;
    goto LABEL_10;
  }
  LODWORD(StorageForClassifyValues) = HIDWORD(KeGetPcr()[1].LockArray);
  v44 = v126;
  v45 = (void *)*((_QWORD *)gPerProcessorContext + 9 * StorageForClassifyValues + 5);
  memset(v126, 0, 0x290uLL);
  v46 = (char *)v125;
  memset(v125, 0, 0x290uLL);
  *((_QWORD *)&v131 + 1) = &v131;
  *(_QWORD *)&v131 = &v131;
  *((_QWORD *)v46 + 78) = &v131;
  memset(v45, 0, 0x158uLL);
  v48 = *(_QWORD *)(a1 + 488);
  v49 = a17;
  v50 = v117;
  *((_QWORD *)&v132 + 1) = v44;
  if ( !a17 )
    v49 = (__int64)v45;
  v146 = v49;
  LOWORD(v132) = a2;
  DWORD1(v132) = *a3;
  *((_QWORD *)&v136 + 1) = *(_QWORD *)(v48 + 16);
  LODWORD(v136) = *(unsigned __int16 *)(v48 + 10);
  v44[4 * a3[1]] = 12;
  *(_QWORD *)&v44[4 * a3[1] + 2] = &v136;
  if ( (_DWORD)v50 )
  {
    v47 = v123;
    *((_QWORD *)&v124 + 1) = *(_QWORD *)(v123 + 496) + 200LL;
    LODWORD(v124) = *(_DWORD *)(*(_QWORD *)(v123 + 496) + 64LL);
    v51 = *(_QWORD *)(v123 + 496);
    v52 = *(void **)(v51 + 256);
    v53 = *(_QWORD *)(v51 + 136);
    v128 = v52;
    if ( v53 )
    {
      v41 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v53 + 8) + 32LL), &v127);
      if ( v41 )
        goto LABEL_155;
      v47 = v123;
      v50 = v117;
    }
    v54 = *(_QWORD *)(v47 + 728);
    if ( v54 )
      *((_QWORD *)&v120 + 1) = v54 + 104;
    v55 = *(_QWORD *)(v47 + 728);
    if ( v55 )
    {
      v56 = -1LL;
      do
        ++v56;
      while ( *(_WORD *)(v55 + 2 * v56 + 104) );
      LODWORD(v120) = 2 * v56 + 2;
    }
    else
    {
      LODWORD(v120) = 0;
    }
    v57 = *(_QWORD *)(v47 + 496);
    v115 = *(_BYTE *)(v57 + 144);
  }
  else
  {
    v58 = *(_QWORD *)(a1 + 496);
    *((_QWORD *)&v124 + 1) = v58 + 200;
    LODWORD(v124) = *(_DWORD *)(v58 + 64);
    v59 = *(_QWORD *)(v58 + 136);
    v128 = *(void **)(v58 + 256);
    if ( v59 )
    {
      v41 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v59 + 8) + 32LL), &v127);
      if ( v41 )
        goto LABEL_155;
      v50 = v117;
    }
    v60 = *(_QWORD *)(a1 + 728);
    v61 = v60 + 104;
    if ( v60 )
    {
      *((_QWORD *)&v120 + 1) = v60 + 104;
      v62 = -1LL;
      do
        ++v62;
      while ( *(_WORD *)(v61 + 2 * v62) );
      LODWORD(v120) = 2 * v62 + 2;
    }
    else
    {
      LODWORD(v120) = 0;
    }
    v57 = *(_QWORD *)(a1 + 496);
    v115 = *(_BYTE *)(v57 + 144);
  }
  v63 = *(_OWORD *)(v57 + 184);
  v64 = v119;
  v65 = &gAleNullSid;
  v66 = *(_OWORD *)(v57 + 152);
  v134 = *(_QWORD *)(v57 + 168);
  v142 = v63;
  if ( v128 )
    v65 = v128;
  v67 = 2LL * a3[39];
  v133 = v66;
  v44[2 * v67] = 12;
  *(_QWORD *)&v44[4 * a3[39] + 2] = &v120;
  v44[4 * a3[2]] = 16;
  *(_QWORD *)&v44[4 * a3[2] + 2] = &v124;
  v44[4 * a3[37]] = 13;
  *(_QWORD *)&v44[4 * a3[37] + 2] = v65;
  v44[4 * a3[38]] = 12;
  *(_QWORD *)&v44[4 * a3[38] + 2] = &v127;
  *(_OWORD *)&v44[4 * a3[3]] = *a7;
  v44[4 * a3[41]] = 20;
  *(_QWORD *)&v44[4 * a3[41] + 2] = v64 + 448;
  if ( (_DWORD)v118 || (_DWORD)v50 )
  {
    v122 = v38;
    v38 = INETADDR_ISLOOPBACK(OriginalRedirectRecordInList + 72, 20LL, v47, v50);
    v41 = WfpAlepAuthOutboundFlowSwizzleDestinationInformation(a3, OriginalRedirectRecordInList, a4, a11, v44);
    if ( v41 )
      goto LABEL_155;
    v64 = v119;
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
    v121 = *(unsigned __int8 *)(*(_QWORD *)(v64 + 224) + 2LL);
  }
  if ( *(_QWORD *)(v64 + 216) )
  {
    WfpAleQueryPeerTokenInformation(v64, &v130, &v129);
    if ( v129 )
    {
      *((_QWORD *)&v137 + 1) = v129 + 200;
      LODWORD(v137) = *(_DWORD *)(v129 + 64);
      v44[4 * a3[9]] = 16;
      *(_QWORD *)&v44[4 * a3[9] + 2] = &v137;
    }
    v64 = v119;
    if ( v130 )
    {
      *((_QWORD *)&v138 + 1) = v130 + 200;
      LODWORD(v138) = *(_DWORD *)(v130 + 64);
      v44[4 * a3[10]] = 16;
      *(_QWORD *)&v44[4 * a3[10] + 2] = &v138;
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
  v76 = v117;
  v77 = v74 | 0x4000;
  if ( !v121 )
    v77 = v74;
  v78 = v77 | 0x100000;
  if ( (v75 & 0x2000) == 0 )
    v78 = v77;
  v79 = v78 | 0x200000;
  if ( (v75 & 0x10000) == 0 )
    v79 = v78;
  v44[4 * a3[16] + 2] = v79;
  if ( (_DWORD)v118 || v76 )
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
    v82 = (__int64)a20;
    v83 = 0LL;
    if ( a23 )
      v82 = 0LL;
  }
  AlepFillEdgeInterfaceRelatedFields(
    v82,
    a3,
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
    *(_QWORD *)&v44[4 * a3[35] + 2] = a20 + 10;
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
  *((_QWORD *)v46 + 1) = &v140;
  *(_DWORD *)v46 |= 0x20u;
  *((_QWORD *)v46 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL);
  *(_DWORD *)v46 |= 0x800u;
  *((_DWORD *)v46 + 20) = **a10;
  *(_DWORD *)v46 |= 4u;
  *((_DWORD *)v46 + 10) = a18;
  *(_DWORD *)v46 |= 0x400u;
  *((_DWORD *)v46 + 11) = a19;
  v85 = *(_QWORD *)(a1 + 488);
  *((_QWORD *)&v139 + 1) = *(_QWORD *)(v85 + 16);
  LODWORD(v139) = *(unsigned __int16 *)(v85 + 10);
  *(_DWORD *)v46 |= 8u;
  *((_QWORD *)v46 + 6) = &v139;
  *(_DWORD *)v46 |= 0x10u;
  *((_QWORD *)v46 + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 56LL);
  *(_DWORD *)v46 |= 2u;
  *((_QWORD *)v46 + 4) = a14;
  *(_DWORD *)v46 |= 0x4000u;
  *((_QWORD *)v46 + 13) = v146;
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
    *(_QWORD *)&v140 = a15;
  }
  else
  {
    *(_QWORD *)&v140 = a1;
    if ( a26 )
    {
      v86 = *(_QWORD *)(a1 + 552);
      if ( v86 )
        EndpointHandle = WfpAleQueryEndpointHandle(v86);
      else
        EndpointHandle = 0LL;
      *(_QWORD *)(a26 + 48) = EndpointHandle;
    }
  }
  BYTE8(v140) = 0;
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
  v46[592] = v115;
  v88 = v134;
  *(_OWORD *)(v46 + 600) = v66;
  *((_QWORD *)v46 + 77) = v88;
  *((_OWORD *)v46 + 40) = v63;
  v41 = WfpAleClassify((unsigned int)&v132, (_DWORD)v46, a25, v84, 0LL, (__int64)a28);
  if ( v41 )
    goto LABEL_155;
  if ( *a28 != 4097 && ((_DWORD)v118 || v76) )
  {
    v41 = 0LL;
    if ( v122 )
      v44[4 * a3[16] + 2] |= 1u;
    v44[4 * a3[16] + 2] &= ~0x2000000u;
    WfpAleFreeMarshaledFqbnValue(&v127, v89, v90, v91);
    v92 = *(_QWORD *)(a1 + 496);
    *((_QWORD *)&v124 + 1) = v92 + 200;
    LODWORD(v124) = *(_DWORD *)(v92 + 64);
    v93 = *(_QWORD *)(v92 + 136);
    v94 = *(void **)(v92 + 256);
    if ( v93 )
    {
      v41 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v93 + 8) + 32LL), &v127);
      if ( v41 )
        goto LABEL_155;
    }
    v95 = *(_QWORD *)(a1 + 728);
    v96 = v95 + 104;
    *((_QWORD *)&v120 + 1) = v95 + 104;
    if ( v95 )
    {
      v109 = -1LL;
      do
        ++v109;
      while ( *(_WORD *)(v96 + 2 * v109) != (_WORD)v41 );
      LODWORD(v120) = 2 * v109 + 2;
    }
    else
    {
      *((_QWORD *)&v120 + 1) = v41;
      LODWORD(v120) = v41;
    }
    v97 = *(_QWORD *)(a1 + 496);
    v98 = *(_BYTE *)(v97 + 144);
    v99 = *(_OWORD *)(v97 + 152);
    v100 = *(_QWORD *)(v97 + 168);
    v101 = *(_OWORD *)(v97 + 184);
    v102 = 2LL * a3[2];
    v134 = v100;
    v133 = v99;
    v142 = v101;
    v44[2 * v102] = 16;
    *(_QWORD *)&v44[4 * a3[2] + 2] = &v124;
    v103 = &gAleNullSid;
    if ( v94 )
      v103 = v94;
    v44[4 * a3[37]] = 13;
    *(_QWORD *)&v44[4 * a3[37] + 2] = v103;
    v44[4 * a3[39]] = 12;
    *(_QWORD *)&v44[4 * a3[39] + 2] = &v120;
    v44[4 * a3[38]] = 12;
    v104 = v119;
    *(_QWORD *)&v44[4 * a3[38] + 2] = &v127;
    v105 = v134;
    v46[592] = v98;
    *(_OWORD *)(v46 + 600) = v99;
    *((_QWORD *)v46 + 77) = v105;
    *((_OWORD *)v46 + 40) = v101;
    WfpAlepAuthOutboundFlowRestoreDestinationInformation(
      (_DWORD)a3,
      (unsigned int)&v127,
      v104,
      (_DWORD)a11,
      a12,
      (__int64)v44);
    LOBYTE(v106) = a16;
    v41 = WfpAleClassify((unsigned int)&v132, (_DWORD)v46, a25, v106, 0LL, (__int64)a28);
    if ( v41 )
      goto LABEL_155;
  }
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
    goto LABEL_155;
  v107 = *(_BYTE *)(a15 + 500);
  if ( v107 == 1 && *((_DWORD *)v46 + 84) == 3 )
  {
    v108 = *((_DWORD *)v46 + 86);
  }
  else
  {
    if ( (v107 & 2) == 0 || *((_DWORD *)v46 + 88) != 3 )
      goto LABEL_155;
    v108 = *((_DWORD *)v46 + 90);
  }
  v110 = MEMORY[0xFFFFF78000000008] * (unsigned __int128)0x346DC5D63886594BuLL;
  *(_DWORD *)(a15 + 540) = v108;
  _InterlockedExchange64((volatile __int64 *)(a15 + 552), *((_QWORD *)&v110 + 1) >> 11);
LABEL_155:
  v31 = v143;
LABEL_156:
  WfpAlepReAuthTelemetry(v135, (unsigned int)*a28, a4, 0LL);
  WfpAleFreeMarshaledFqbnValue(&v127, v111, v112, v113);
  if ( v123 )
    KfdAleReleaseFlowHandleForFlow(v123);
  if ( v31 )
    WfpShimReturnStorageForClassifyValues(&v126, &v125, (char *)&v116 + 1, &v116);
  if ( v41 )
    WfpReportError(v41, (int)"WfpAlepReauthorizeOutboundConnection");
  return v41;
}
