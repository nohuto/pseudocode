/*
 * XREFs of WfpAlepReauthorizeOutboundConnection @ 0x1C0007800
 * Callers:
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0007268 (WfpAleReauthorizeOutboundConnection.c)
 * Callees:
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0008760 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0008840 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAlepReAuthTelemetry @ 0x1C0008870 (WfpAlepReAuthTelemetry.c)
 *     WfpAleClassify @ 0x1C00096C8 (WfpAleClassify.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0009974 (WfpShimGetStorageForClassifyValues.c)
 *     AleGetTickCount @ 0x1C0009A08 (AleGetTickCount.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0046340 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0090D6C (WfpAleQueryEndpointHandle.c)
 *     Feature_Servicing_2011c_29018266__private_IsEnabled @ 0x1C009B360 (Feature_Servicing_2011c_29018266__private_IsEnabled.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C012FDF0 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleMarshalFqbnValue @ 0x1C01329F4 (WfpAleMarshalFqbnValue.c)
 *     INETADDR_ISLOOPBACK @ 0x1C0136DA8 (INETADDR_ISLOOPBACK.c)
 *     WfpAlepAuthOutboundFlowRestoreDestinationInformation @ 0x1C0137DBC (WfpAlepAuthOutboundFlowRestoreDestinationInformation.c)
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x1C0137E48 (WfpAlepAuthOutboundFlowSwizzleDestinationInformation.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C013D878 (WfpAleQueryPeerTokenInformation.c)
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
  char v30; // di
  __int64 v31; // rbx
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
  __int64 v50; // rax
  void *v51; // rdx
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rcx
  __int128 v62; // xmm6
  void *v63; // rcx
  __int64 v64; // rax
  __int64 v65; // r9
  int v66; // ecx
  __int64 v67; // rax
  __int64 v68; // rax
  int v69; // ecx
  __int64 v70; // rax
  int v71; // r8d
  int v72; // edx
  int v73; // r8d
  int v74; // r12d
  int v75; // ecx
  int v76; // edx
  int v77; // ecx
  unsigned int v78; // eax
  int v79; // ecx
  __int64 v80; // rcx
  int v81; // r8d
  int v82; // r9d
  __int64 v83; // rcx
  __int64 v84; // rcx
  __int64 EndpointHandle; // rax
  __int64 v86; // rax
  __int64 v87; // rcx
  __int64 v88; // rax
  void *v89; // r12
  __int64 v90; // rcx
  __int64 v91; // rax
  __int64 v92; // rax
  char v93; // cl
  __int128 v94; // xmm1
  __int64 v95; // xmm0_8
  __int64 v96; // rax
  void *v97; // rdx
  int v98; // r8d
  __int64 v99; // rax
  int v100; // r9d
  char v101; // al
  int v102; // r8d
  __int64 v103; // rcx
  unsigned __int128 v104; // rax
  char v106; // [rsp+68h] [rbp-A0h]
  __int16 v107; // [rsp+69h] [rbp-9Fh] BYREF
  __int64 v108; // [rsp+6Ch] [rbp-9Ch]
  __int64 v109; // [rsp+78h] [rbp-90h]
  __int128 v110; // [rsp+80h] [rbp-88h] BYREF
  int v111; // [rsp+90h] [rbp-78h]
  int v112; // [rsp+94h] [rbp-74h]
  __int64 v113; // [rsp+98h] [rbp-70h]
  __int128 v114; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v115; // [rsp+B0h] [rbp-58h] BYREF
  void *v116; // [rsp+C0h] [rbp-48h] BYREF
  void *v117; // [rsp+C8h] [rbp-40h] BYREF
  void *v118; // [rsp+D0h] [rbp-38h]
  __int64 v119; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v120; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v121; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v122; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v123; // [rsp+108h] [rbp+0h]
  __int64 v124; // [rsp+118h] [rbp+10h]
  __int64 v125; // [rsp+120h] [rbp+18h]
  __int128 v126; // [rsp+128h] [rbp+20h] BYREF
  __int128 v127; // [rsp+138h] [rbp+30h] BYREF
  __int128 v128; // [rsp+148h] [rbp+40h] BYREF
  __int128 v129; // [rsp+158h] [rbp+50h] BYREF
  __int128 v130; // [rsp+168h] [rbp+60h] BYREF
  __int64 v131; // [rsp+178h] [rbp+70h]
  char v132; // [rsp+1D8h] [rbp+D0h]
  __int64 v135; // [rsp+258h] [rbp+150h]

  v117 = 0LL;
  v116 = 0LL;
  v107 = 0;
  v131 = 0LL;
  v111 = 0;
  v126 = 0LL;
  v30 = 0;
  v119 = 0LL;
  v115 = 0LL;
  v120 = 0LL;
  v31 = 0LL;
  v114 = 0LL;
  v113 = 0LL;
  OriginalRedirectRecordInList = 0LL;
  v129 = 0LL;
  v112 = 0;
  v122 = 0LL;
  v121 = 0LL;
  v130 = 0LL;
  v127 = 0LL;
  v128 = 0LL;
  v110 = 0LL;
  TickCount = AleGetTickCount(dword_1C01FE7B8 != 0);
  v34 = *(_DWORD *)(a1 + 24) == 6;
  v125 = TickCount;
  if ( !v34 || (v35 = *(_DWORD *)(a1 + 32), (v35 & 0x10) != 0) )
  {
    v109 = a15;
    LOBYTE(v36) = *(_BYTE *)(a15 + 35);
  }
  else
  {
    v109 = a1;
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
      goto LABEL_157;
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v39, 0x2000LL);
    v42 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 416));
    v113 = v42;
    v31 = v42;
    if ( v42 )
      OriginalRedirectRecordInList = *(_QWORD *)(v42 + 432);
    v37 = *(_DWORD *)(a1 + 36);
  }
  if ( (v37 & 0x12000) != 0x2000
    || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    || (HIDWORD(v108) = 1, !OriginalRedirectRecordInList) )
  {
    HIDWORD(v108) = 0;
  }
  if ( (v37 & 0x10000) == 0
    || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    || !v31
    || (LODWORD(v108) = 1, !OriginalRedirectRecordInList) )
  {
    LODWORD(v108) = 0;
  }
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues(&v117, &v116, (char *)&v107 + 1, &v107);
  v132 = StorageForClassifyValues;
  v30 = StorageForClassifyValues;
  if ( !(_BYTE)StorageForClassifyValues )
  {
    v40 = 3221225626LL;
    goto LABEL_10;
  }
  LODWORD(StorageForClassifyValues) = HIDWORD(KeGetPcr()[1].LockArray);
  v44 = v117;
  v45 = (void *)*((_QWORD *)gPerProcessorContext + 9 * StorageForClassifyValues + 5);
  memset(v117, 0, 0x290uLL);
  v46 = (char *)v116;
  memset(v116, 0, 0x280uLL);
  *((_QWORD *)&v121 + 1) = &v121;
  *(_QWORD *)&v121 = &v121;
  *((_QWORD *)v46 + 78) = &v121;
  memset(v45, 0, 0x158uLL);
  v48 = *(_QWORD *)(a1 + 488);
  v49 = a17;
  *((_QWORD *)&v122 + 1) = v44;
  if ( !a17 )
    v49 = (__int64)v45;
  v135 = v49;
  LOWORD(v122) = a2;
  DWORD1(v122) = *a3;
  *((_QWORD *)&v126 + 1) = *(_QWORD *)(v48 + 16);
  LODWORD(v126) = *(unsigned __int16 *)(v48 + 10);
  v44[4 * a3[1]] = 12;
  *(_QWORD *)&v44[4 * a3[1] + 2] = &v126;
  if ( (_DWORD)v108 )
  {
    v47 = v113;
    *((_QWORD *)&v114 + 1) = *(_QWORD *)(v113 + 496) + 136LL;
    LODWORD(v114) = *(_DWORD *)(*(_QWORD *)(v113 + 496) + 48LL);
    v50 = *(_QWORD *)(v113 + 496);
    v51 = *(void **)(v50 + 200);
    v52 = *(_QWORD *)(v50 + 96);
    v118 = v51;
    if ( v52 )
    {
      v41 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v52 + 8) + 32LL), &v115);
      if ( v41 )
        goto LABEL_156;
      v47 = v113;
    }
    v53 = *(_QWORD *)(v47 + 728);
    if ( v53 )
      *((_QWORD *)&v110 + 1) = v53 + 104;
    v54 = *(_QWORD *)(v47 + 728);
    if ( v54 )
    {
      v55 = -1LL;
      do
        ++v55;
      while ( *(_WORD *)(v54 + 2 * v55 + 104) );
      LODWORD(v110) = 2 * v55 + 2;
    }
    else
    {
      LODWORD(v110) = 0;
    }
    v56 = *(_QWORD *)(v47 + 496);
    v106 = *(_BYTE *)(v56 + 104);
  }
  else
  {
    v57 = *(_QWORD *)(a1 + 496);
    *((_QWORD *)&v114 + 1) = v57 + 136;
    LODWORD(v114) = *(_DWORD *)(v57 + 48);
    v58 = *(_QWORD *)(v57 + 96);
    v118 = *(void **)(v57 + 200);
    if ( v58 )
    {
      v41 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v58 + 8) + 32LL), &v115);
      if ( v41 )
        goto LABEL_156;
    }
    v59 = *(_QWORD *)(a1 + 728);
    v60 = v59 + 104;
    if ( v59 )
    {
      *((_QWORD *)&v110 + 1) = v59 + 104;
      v61 = -1LL;
      do
        ++v61;
      while ( *(_WORD *)(v60 + 2 * v61) );
      LODWORD(v110) = 2 * v61 + 2;
    }
    else
    {
      LODWORD(v110) = 0;
    }
    v56 = *(_QWORD *)(a1 + 496);
    v106 = *(_BYTE *)(v56 + 104);
  }
  v62 = *(_OWORD *)(v56 + 112);
  v63 = &gAleNullSid;
  v124 = *(_QWORD *)(v56 + 128);
  v123 = v62;
  if ( v118 )
    v63 = v118;
  v44[4 * a3[39]] = 12;
  *(_QWORD *)&v44[4 * a3[39] + 2] = &v110;
  v44[4 * a3[2]] = 16;
  *(_QWORD *)&v44[4 * a3[2] + 2] = &v114;
  v44[4 * a3[37]] = 13;
  *(_QWORD *)&v44[4 * a3[37] + 2] = v63;
  if ( !(unsigned int)Feature_Servicing_2011c_29018266__private_IsEnabled(v63, &v114, v47, 0LL) )
  {
    v64 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 96LL);
    if ( v64 )
    {
      v41 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v64 + 8) + 32LL), &v115);
      if ( v41 )
        goto LABEL_156;
    }
  }
  v65 = v109;
  v44[4 * a3[38]] = 12;
  *(_QWORD *)&v44[4 * a3[38] + 2] = &v115;
  *(_OWORD *)&v44[4 * a3[3]] = *a7;
  v44[4 * a3[41]] = 20;
  *(_QWORD *)&v44[4 * a3[41] + 2] = v65 + 448;
  if ( v108 )
  {
    v112 = v38;
    v38 = INETADDR_ISLOOPBACK(OriginalRedirectRecordInList + 72, 20LL, 2LL);
    v41 = WfpAlepAuthOutboundFlowSwizzleDestinationInformation(a3, OriginalRedirectRecordInList, a4, a11, v44);
    if ( v41 )
      goto LABEL_156;
    v65 = v109;
  }
  else
  {
    *(_OWORD *)&v44[4 * a3[7]] = *a11;
    v44[4 * a3[8]] = 2;
    LOWORD(v44[4 * a3[8] + 2]) = __ROR2__(a12, 8);
    v44[4 * a3[43]] = 20;
    *(_QWORD *)&v44[4 * a3[43] + 2] = v65 + 456;
    v44[4 * a3[44]] = 20;
    *(_QWORD *)&v44[4 * a3[44] + 2] = v65 + 472;
  }
  v44[4 * a3[6]] = 1;
  LOBYTE(v44[4 * a3[6] + 2]) = a5;
  if ( *(_QWORD *)(v65 + 224) )
  {
    v44[4 * a3[33]] = 12;
    *(_QWORD *)&v44[4 * a3[33] + 2] = *(_QWORD *)(*(_QWORD *)(v65 + 224) + 64LL);
    v111 = *(unsigned __int8 *)(*(_QWORD *)(v65 + 224) + 2LL);
  }
  if ( *(_QWORD *)(v65 + 216) )
  {
    WfpAleQueryPeerTokenInformation(v65, &v120, &v119);
    if ( v119 )
    {
      *((_QWORD *)&v127 + 1) = v119 + 136;
      LODWORD(v127) = *(_DWORD *)(v119 + 48);
      v44[4 * a3[9]] = 16;
      *(_QWORD *)&v44[4 * a3[9] + 2] = &v127;
    }
    v65 = v109;
    if ( v120 )
    {
      *((_QWORD *)&v128 + 1) = v120 + 136;
      LODWORD(v128) = *(_DWORD *)(v120 + 48);
      v44[4 * a3[10]] = 16;
      *(_QWORD *)&v44[4 * a3[10] + 2] = &v128;
    }
  }
  v66 = 0;
  v44[4 * a3[16]] = 3;
  v67 = a15;
  if ( !a15 )
    v67 = a1;
  if ( v67 != -136 )
  {
    v68 = a15;
    if ( !a15 )
      v68 = a1;
    v69 = *(_DWORD *)(v68 + 168);
    v70 = a15;
    v66 = 2 * (v69 & 1);
    if ( !a15 )
      v70 = a1;
    if ( (*(_DWORD *)(v70 + 168) & 0x800) != 0 )
      v66 |= 0x10000u;
  }
  v71 = v66 | 1;
  if ( !v38 )
    v71 = v66;
  v72 = v71 | 4;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    v72 = v71 | 0x14;
  v73 = *(_DWORD *)(v65 + 36);
  v74 = v108;
  v75 = v72 | 0x4000;
  if ( !v111 )
    v75 = v72;
  v76 = v75 | 0x100000;
  if ( (v73 & 0x2000) == 0 )
    v76 = v75;
  v77 = v76 | 0x200000;
  if ( (v73 & 0x10000) == 0 )
    v77 = v76;
  v44[4 * a3[16] + 2] = v77;
  if ( HIDWORD(v108) || v74 )
    v44[4 * a3[16] + 2] |= 0x2000000u;
  if ( a4 == 2 && a5 == 1 || a4 == 23 && a5 == 58 )
  {
    v44[4 * a3[5]] = 2;
    LOWORD(v44[4 * a3[5] + 2]) = *(unsigned __int8 *)(a13 + 4);
    v44[4 * a3[8]] = 2;
    LOWORD(v44[4 * a3[8] + 2]) = *(unsigned __int8 *)(a13 + 5);
    v44[4 * a3[34]] = 2;
    LOWORD(v44[4 * a3[34] + 2]) = *(unsigned __int8 *)(a15 + 570);
    v78 = *(unsigned __int8 *)(a13 + 4);
    if ( a4 == 2 )
    {
      if ( (unsigned __int8)v78 > 0x12u )
        goto LABEL_98;
      v79 = 418049;
      if ( !_bittest(&v79, v78) )
        goto LABEL_98;
    }
    else if ( (unsigned __int8)(v78 + 0x80) > 1u )
    {
      goto LABEL_98;
    }
    *(_DWORD *)v46 |= 0x8000000u;
    *((_DWORD *)v46 + 50) = *(_DWORD *)a13;
  }
  else
  {
    v44[4 * a3[5]] = 2;
    LOWORD(v44[4 * a3[5] + 2]) = __ROR2__(a8, 8);
    v44[4 * a3[42]] = 20;
    *(_QWORD *)&v44[4 * a3[42] + 2] = v65 + 464;
    v44[4 * a3[34]] = 0;
  }
LABEL_98:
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
  if ( a23 && (v80 = 0LL, a23 == 1) )
  {
    v81 = a20;
  }
  else
  {
    v80 = a20;
    v81 = 0;
    if ( a23 )
      v80 = 0LL;
  }
  AlepFillEdgeInterfaceRelatedFields(
    v80,
    (_DWORD)a3,
    v81,
    a25,
    v80,
    a6,
    a24,
    a21,
    a21,
    *(_DWORD *)(v65 + 300),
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
  *((_QWORD *)v46 + 1) = &v130;
  *(_DWORD *)v46 |= 0x20u;
  *((_QWORD *)v46 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL);
  *(_DWORD *)v46 |= 0x800u;
  *((_DWORD *)v46 + 20) = **a10;
  *(_DWORD *)v46 |= 4u;
  *((_DWORD *)v46 + 10) = a18;
  *(_DWORD *)v46 |= 0x400u;
  *((_DWORD *)v46 + 11) = a19;
  v83 = *(_QWORD *)(a1 + 488);
  *((_QWORD *)&v129 + 1) = *(_QWORD *)(v83 + 16);
  LODWORD(v129) = *(unsigned __int16 *)(v83 + 10);
  *(_DWORD *)v46 |= 8u;
  *((_QWORD *)v46 + 6) = &v129;
  *(_DWORD *)v46 |= 0x10u;
  *((_QWORD *)v46 + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
  *(_DWORD *)v46 |= 2u;
  *((_QWORD *)v46 + 4) = a14;
  *(_DWORD *)v46 |= 0x4000u;
  *((_QWORD *)v46 + 13) = v135;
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
    *(_QWORD *)&v130 = a15;
  }
  else
  {
    *(_QWORD *)&v130 = a1;
    if ( a26 )
    {
      v84 = *(_QWORD *)(a1 + 552);
      if ( v84 )
        EndpointHandle = WfpAleQueryEndpointHandle(v84, 0LL);
      else
        EndpointHandle = 0LL;
      *(_QWORD *)(a26 + 48) = EndpointHandle;
    }
  }
  BYTE8(v130) = 0;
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
  LOBYTE(v82) = a16;
  v46[592] = v106;
  v86 = v124;
  *(_OWORD *)(v46 + 600) = v62;
  *((_QWORD *)v46 + 77) = v86;
  v41 = WfpAleClassify((unsigned int)&v122, (_DWORD)v46, a25, v82, 0LL, (__int64)a28);
  if ( v41 )
    goto LABEL_156;
  if ( *a28 != 4097 && (HIDWORD(v108) || v74) )
  {
    v41 = 0LL;
    if ( v112 )
      v44[4 * a3[16] + 2] |= 1u;
    v44[4 * a3[16] + 2] &= ~0x2000000u;
    WfpAleFreeMarshaledFqbnValue(&v115);
    v87 = *(_QWORD *)(a1 + 496);
    *((_QWORD *)&v114 + 1) = v87 + 136;
    LODWORD(v114) = *(_DWORD *)(v87 + 48);
    v88 = *(_QWORD *)(v87 + 96);
    v89 = *(void **)(v87 + 200);
    if ( v88 )
    {
      v41 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v88 + 8) + 32LL), &v115);
      if ( v41 )
        goto LABEL_156;
    }
    v90 = *(_QWORD *)(a1 + 728);
    v91 = v90 + 104;
    *((_QWORD *)&v110 + 1) = v90 + 104;
    if ( v90 )
    {
      v103 = -1LL;
      do
        ++v103;
      while ( *(_WORD *)(v91 + 2 * v103) != (_WORD)v41 );
      LODWORD(v110) = 2 * v103 + 2;
    }
    else
    {
      *((_QWORD *)&v110 + 1) = v41;
      LODWORD(v110) = v41;
    }
    v92 = *(_QWORD *)(a1 + 496);
    v93 = *(_BYTE *)(v92 + 104);
    v94 = *(_OWORD *)(v92 + 112);
    v95 = *(_QWORD *)(v92 + 128);
    v96 = 2LL * a3[2];
    v124 = v95;
    v123 = v94;
    v44[2 * v96] = 16;
    *(_QWORD *)&v44[4 * a3[2] + 2] = &v114;
    v97 = &gAleNullSid;
    if ( v89 )
      v97 = v89;
    v44[4 * a3[37]] = 13;
    *(_QWORD *)&v44[4 * a3[37] + 2] = v97;
    v44[4 * a3[39]] = 12;
    *(_QWORD *)&v44[4 * a3[39] + 2] = &v110;
    v44[4 * a3[38]] = 12;
    v98 = v109;
    *(_QWORD *)&v44[4 * a3[38] + 2] = &v115;
    v99 = v124;
    v46[592] = v93;
    *(_OWORD *)(v46 + 600) = v94;
    *((_QWORD *)v46 + 77) = v99;
    WfpAlepAuthOutboundFlowRestoreDestinationInformation(
      (_DWORD)a3,
      (unsigned int)&v115,
      v98,
      (_DWORD)a11,
      a12,
      (__int64)v44);
    LOBYTE(v100) = a16;
    v41 = WfpAleClassify((unsigned int)&v122, (_DWORD)v46, a25, v100, v41, (__int64)a28);
    if ( v41 )
      goto LABEL_156;
  }
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
    goto LABEL_156;
  v101 = *(_BYTE *)(a15 + 500);
  if ( v101 == 1 && *((_DWORD *)v46 + 84) == 3 )
  {
    v102 = *((_DWORD *)v46 + 86);
  }
  else
  {
    if ( (v101 & 2) == 0 || *((_DWORD *)v46 + 88) != 3 )
      goto LABEL_156;
    v102 = *((_DWORD *)v46 + 90);
  }
  v104 = MEMORY[0xFFFFF78000000008] * (unsigned __int128)0x346DC5D63886594BuLL;
  *(_DWORD *)(a15 + 540) = v102;
  _InterlockedExchange64((volatile __int64 *)(a15 + 552), *((_QWORD *)&v104 + 1) >> 11);
LABEL_156:
  v30 = v132;
LABEL_157:
  WfpAlepReAuthTelemetry(v125, (unsigned int)*a28, a4, 0LL);
  WfpAleFreeMarshaledFqbnValue(&v115);
  if ( v113 )
    KfdAleReleaseFlowHandleForFlow();
  if ( v30 )
    WfpShimReturnStorageForClassifyValues(&v117, &v116, (char *)&v107 + 1, &v107);
  if ( v41 )
    WfpReportError(v41, "WfpAlepReauthorizeOutboundConnection");
  return v41;
}
