/*
 * XREFs of WfpAlepFlowEstablishedNotification @ 0x1C00474F0
 * Callers:
 *     WfpAleAuthorizeAcceptComplete @ 0x1C0043890 (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C005CBEC (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleConnectCompletionNotification @ 0x1C007B720 (WfpAleConnectCompletionNotification.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0006F9C (WfpPoolFree.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00469E0 (InitializeEndpointContextFromParentContext.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C004EAC0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007CF38 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     WfpRestructureHashtable @ 0x1C00907EC (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C009083C (WfpHashtableInsert.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C012B2D8 (IndicateAleSuccessAudit.c)
 *     AleGetOriginalAppId @ 0x1C012FE60 (AleGetOriginalAppId.c)
 *     WfpAleMarshalFqbnValue @ 0x1C01329F4 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0132C1C (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0132CF8 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C013D878 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepFlowEstablishedNotification(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        int a4,
        __int64 a5,
        _OWORD *a6,
        unsigned __int16 a7,
        char a8,
        char a9,
        __int64 a10,
        _OWORD *a11,
        unsigned __int16 a12,
        char a13,
        __int64 a14,
        __int64 a15,
        int a16,
        int a17,
        __int64 a18,
        char a19,
        _BYTE *a20,
        __int64 a21)
{
  __int64 v21; // r14
  char v22; // r13
  __int64 v26; // rsi
  bool v27; // zf
  __int64 v28; // r15
  __int64 v29; // rax
  __int64 v30; // r13
  __int64 v31; // rsi
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rax
  void *v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  __int16 v39; // dx
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rax
  unsigned __int16 v46; // r12
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // r8
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rax
  int v57; // edx
  __int64 v58; // r8
  int v59; // eax
  char v60; // r13
  int v61; // ecx
  int v62; // edx
  int v63; // eax
  int v64; // r8d
  __int64 v65; // rax
  __int64 v66; // rcx
  int v67; // edx
  __int64 v68; // rax
  __int64 v69; // rsi
  char *v70; // rdi
  int v71; // edx
  _DWORD *v72; // rcx
  __int64 v73; // rsi
  __int64 v74; // rax
  __int64 v75; // r15
  __int64 v76; // r14
  char *v77; // rdi
  int v78; // edx
  _DWORD *v79; // rcx
  int v80; // ecx
  __int64 v81; // rcx
  __int64 v82; // rdi
  __int64 v83; // r14
  unsigned int v84; // eax
  __int64 v85; // rcx
  __int64 v86; // rdx
  __int64 v87; // rdi
  __int64 v88; // r14
  char IsFilterPresent; // al
  __int64 v91; // rax
  __int64 v92; // rcx
  unsigned int v93; // r8d
  char v94; // al
  int v95; // ecx
  int v96; // eax
  __int64 OriginalAppId; // rax
  __int64 v98; // rcx
  __int64 v99; // rax
  __int64 v100; // rax
  __int64 v101; // r8
  const char *v102; // rdx
  void (__fastcall *v103)(__int64, _QWORD); // rax
  __int64 v104; // rax
  __int64 v105; // rax
  int v106; // [rsp+30h] [rbp-D0h]
  char v107; // [rsp+50h] [rbp-B0h]
  char v108; // [rsp+51h] [rbp-AFh]
  __int64 v109; // [rsp+60h] [rbp-A0h]
  __int64 v111; // [rsp+70h] [rbp-90h]
  _WORD v112[2]; // [rsp+78h] [rbp-88h] BYREF
  int v113; // [rsp+7Ch] [rbp-84h]
  _QWORD *v114; // [rsp+80h] [rbp-80h]
  __int64 v115; // [rsp+88h] [rbp-78h] BYREF
  __int128 v116; // [rsp+90h] [rbp-70h] BYREF
  __int64 v117; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v118; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE *v119; // [rsp+B0h] [rbp-50h]
  __int64 v120; // [rsp+B8h] [rbp-48h]
  __int64 v121; // [rsp+C0h] [rbp-40h]
  __int64 v122; // [rsp+C8h] [rbp-38h]
  _DWORD v123[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v124; // [rsp+D8h] [rbp-28h]
  _DWORD v125[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v126; // [rsp+E8h] [rbp-18h]
  __int128 v127; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v128; // [rsp+100h] [rbp+0h] BYREF
  __int128 v129; // [rsp+110h] [rbp+10h] BYREF
  __int128 v130; // [rsp+120h] [rbp+20h] BYREF
  __int128 v131; // [rsp+130h] [rbp+30h] BYREF
  __int64 v132; // [rsp+140h] [rbp+40h]
  __int128 v133; // [rsp+148h] [rbp+48h]
  __int128 v134; // [rsp+158h] [rbp+58h]
  __int128 v135; // [rsp+168h] [rbp+68h]
  __int64 v136; // [rsp+178h] [rbp+78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v138; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v139[80]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v140[48]; // [rsp+430h] [rbp+330h] BYREF

  v21 = a15;
  v22 = 0;
  v109 = a10;
  v111 = a14;
  v26 = 0LL;
  v122 = a18;
  v119 = a20;
  v121 = a21;
  v27 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
  v115 = 0LL;
  v108 = 0;
  v117 = 0LL;
  v118 = 0LL;
  v133 = 0LL;
  v136 = 0LL;
  v134 = 0LL;
  v135 = 0LL;
  v116 = 0LL;
  if ( !v27 || (v26 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0) && !v21 )
      goto LABEL_6;
    v26 = KfdAleAcquireFlowHandleForFlow(a1, v21, &v115);
    if ( v26 )
      goto LABEL_75;
    v108 = 1;
    if ( v21 )
    {
      v28 = v21;
      v107 = *(_BYTE *)(v21 + 35) & 1;
      v29 = v21;
    }
    else
    {
LABEL_6:
      v28 = a1;
      v29 = a1;
      v107 = (*(_DWORD *)(a1 + 32) & 0x1000000) != 0;
    }
    v30 = v29 + 136;
    if ( a19 )
    {
      v60 = v107;
      goto LABEL_70;
    }
    v123[1] = 0;
    v125[1] = 0;
    v31 = 0LL;
    v112[1] = 0;
    v120 = 0LL;
    v132 = 0LL;
    v127 = 0LL;
    v128 = 0LL;
    v129 = 0LL;
    v130 = 0LL;
    v131 = 0LL;
    memset(v140, 0, sizeof(v140));
    memset(v139, 0, sizeof(v139));
    v32 = *(_QWORD *)(a1 + 488);
    v33 = *(_QWORD *)(a1 + 496);
    v112[0] = a2;
    v113 = *a3;
    v114 = v140;
    v124 = *(_QWORD *)(v32 + 16);
    v123[0] = *(unsigned __int16 *)(v32 + 10);
    v34 = 2LL * a3[1];
    LODWORD(v140[v34]) = 12;
    v140[v34 + 1] = v123;
    v126 = v33 + 136;
    v125[0] = *(_DWORD *)(v33 + 48);
    v35 = 2LL * a3[2];
    LODWORD(v140[v35]) = 16;
    v140[v35 + 1] = v125;
    v36 = *(void **)(v33 + 200);
    if ( !v36 )
      v36 = &gAleNullSid;
    v37 = 2LL * a3[37];
    LODWORD(v140[v37]) = 13;
    v140[v37 + 1] = v36;
    v38 = *(_QWORD *)(v33 + 96);
    if ( v38 )
    {
      v26 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v38 + 8) + 32LL), &v116);
      if ( v26 )
        goto LABEL_74;
      v31 = v120;
    }
    v39 = *(_WORD *)(a1 + 40);
    v40 = 2LL * a3[38];
    LODWORD(v140[v40]) = 12;
    v140[v40 + 1] = &v116;
    v41 = 16LL * a3[7];
    *(_OWORD *)&v140[2 * a3[3]] = *a6;
    *(_OWORD *)((char *)v140 + v41) = *a11;
    v42 = 2LL * a3[41];
    LODWORD(v140[v42]) = 20;
    v140[v42 + 1] = v28 + 448;
    v43 = 2LL * a3[43];
    LODWORD(v140[v43]) = 20;
    v140[v43 + 1] = v28 + 456;
    LOBYTE(v41) = a13;
    v44 = 2LL * a3[11];
    LODWORD(v140[v44]) = 1;
    LOBYTE(v140[v44 + 1]) = v41;
    v45 = 2LL * a3[6];
    LODWORD(v140[v45]) = 1;
    LOBYTE(v140[v45 + 1]) = a4;
    if ( (a4 != 1 || v39 != 2) && (v39 != 23 || a4 != 58) )
    {
      v46 = a12;
      v47 = 2LL * a3[5];
      LODWORD(v140[v47]) = 2;
      LOWORD(v140[v47 + 1]) = __ROR2__(a7, 8);
      v48 = 2LL * a3[8];
      LODWORD(v140[v48]) = 2;
      LOWORD(v140[v48 + 1]) = __ROR2__(v46, 8);
      v49 = 2LL * a3[42];
      LODWORD(v140[v49]) = 20;
      v140[v49 + 1] = v28 + 464;
      v50 = 2LL * a3[44];
      LODWORD(v140[v50]) = 20;
      v140[v50 + 1] = v28 + 472;
LABEL_14:
      v51 = 2LL * a3[4];
      v52 = 2LL * a3[13];
      v53 = *(_QWORD *)(a5 + 8);
      LODWORD(v140[v51]) = 1;
      LOBYTE(v140[v51 + 1]) = a8;
      v54 = 2LL * a3[12];
      LODWORD(v140[v54]) = 4;
      v140[v54 + 1] = &a9;
      LODWORD(v140[v52]) = 3;
      LODWORD(v140[v52 + 1]) = *(_DWORD *)(*(_QWORD *)(v53 + 48) + 20LL);
      v55 = 2LL * a3[14];
      LODWORD(v140[v55]) = 3;
      v56 = 2LL * a3[15];
      LODWORD(v140[v55 + 1]) = *(_DWORD *)(*(_QWORD *)(v53 + 48) + 24LL);
      v27 = *(_DWORD *)(a1 + 24) == 6;
      LODWORD(v51) = a16;
      LODWORD(v140[v56]) = 3;
      LODWORD(v140[v56 + 1]) = v51;
      if ( !v27 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
      {
        v94 = *(_BYTE *)(v21 + 501);
        if ( v94 == 1 )
          HIDWORD(v139[0]) |= 0x40u;
        if ( v94 == 2 )
          HIDWORD(v139[0]) |= 0x80u;
      }
      else
      {
        v21 = a1;
      }
      if ( *(_QWORD *)(v21 + 432)
        && (*(_DWORD *)(v21 + 36) & 0x10000) != 0
        && (OriginalAppId = AleGetOriginalAppId(), (v31 = OriginalAppId) != 0) )
      {
        *((_QWORD *)&v127 + 1) = *(_QWORD *)(OriginalAppId + 8);
        LODWORD(v127) = *(unsigned __int16 *)(OriginalAppId + 2);
        v98 = 2LL * a3[36];
        LODWORD(v140[v98]) = 12;
        v140[v98 + 1] = &v127;
      }
      else
      {
        LODWORD(v140[2 * a3[36]]) = 0;
      }
      v57 = 0;
      v58 = 2LL * a3[16];
      LODWORD(v140[2 * a3[16]]) = 3;
      if ( v30 )
      {
        v59 = *(_DWORD *)(v30 + 32);
        if ( (v59 & 1) != 0 )
          v57 = 2;
        if ( (v59 & 0x800) != 0 )
          v57 |= 0x10000u;
      }
      v60 = v107;
      v61 = v57 | 1;
      if ( !v107 )
        v61 = v57;
      v62 = v61 | 0x10;
      if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
        v62 = v61;
      v63 = v62 | 0x200000;
      if ( !v31 )
        v63 = v62;
      v27 = *(_QWORD *)(v21 + 216) == 0LL;
      LODWORD(v140[v58 + 1]) = v63;
      if ( !v27 )
      {
        WfpAleQueryPeerTokenInformation(v21, &v118, &v117);
        if ( v117 )
        {
          *((_QWORD *)&v128 + 1) = v117 + 136;
          LODWORD(v128) = *(_DWORD *)(v117 + 48);
          v99 = 2LL * a3[9];
          LODWORD(v140[v99]) = 16;
          v140[v99 + 1] = &v128;
        }
        if ( v118 )
        {
          *((_QWORD *)&v129 + 1) = v118 + 136;
          LODWORD(v129) = *(_DWORD *)(v118 + 48);
          v100 = 2LL * a3[10];
          LODWORD(v140[v100]) = 16;
          v140[v100 + 1] = &v129;
        }
      }
      v64 = *(_DWORD *)(a1 + 620);
      v65 = 2LL * a3[40];
      v27 = *(_DWORD *)(a1 + 688) == 1;
      *(_QWORD *)&v131 = a1;
      BYTE8(v131) = 0;
      LODWORD(v140[v65]) = 3;
      LODWORD(v140[v65 + 1]) = v64;
      v139[70] = a1;
      if ( v27 )
        HIDWORD(v139[0]) |= 0x80000u;
      v66 = *(_QWORD *)(a1 + 488);
      v67 = LODWORD(v139[0]) | 0x80;
      v139[1] = &v131;
      LODWORD(v139[0]) |= 0xA0u;
      v139[8] = *(_QWORD *)(v66 + 32);
      *((_QWORD *)&v130 + 1) = *(_QWORD *)(v66 + 16);
      LODWORD(v130) = *(unsigned __int16 *)(v66 + 10);
      v139[6] = &v130;
      LODWORD(v139[0]) = v67 | 0x38;
      v68 = *(_QWORD *)(a1 + 496);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v139[7] = *(_QWORD *)(v68 + 40);
      v139[4] = v115;
      LODWORD(v139[0]) = v67 | 0x83A;
      LODWORD(v139[35]) = a17;
      LODWORD(v139[10]) = v64;
      v69 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
      v70 = (char *)endpointHandleTable + v69;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v69 + 64), &LockHandle);
      v71 = 0;
      if ( *((int *)v70 + 18) >= 0 )
      {
        v72 = v70 + 128;
        do
        {
          while ( *v72 )
            ;
          ++v71;
          v72 += 16;
        }
        while ( v71 <= *((_DWORD *)v70 + 18) );
      }
      if ( !_InterlockedCompareExchange64(
              (volatile signed __int64 *)(a1 + 544),
              *(_QWORD *)((char *)endpointHandleTable + v69 + 424),
              0LL) )
      {
        *(_QWORD *)((char *)endpointHandleTable + v69 + 424) += *(unsigned int *)endpointHandleTable;
        *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
        WfpHashtableInsert((char *)endpointHandleTable + v69 + 384, a1 + 520);
        WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v69 + 384));
        WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v73 = *(_QWORD *)(a1 + 552);
      v74 = 0LL;
      v75 = *(_QWORD *)(a1 + 544);
      if ( v73 )
      {
        memset(&v138, 0, sizeof(v138));
        v76 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
        v77 = (char *)endpointHandleTable + v76;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v76 + 64), &v138);
        v78 = 0;
        if ( *((int *)v77 + 18) >= 0 )
        {
          v79 = v77 + 128;
          do
          {
            while ( *v79 )
              ;
            ++v78;
            v79 += 16;
          }
          while ( v78 <= *((_DWORD *)v77 + 18) );
        }
        if ( !_InterlockedCompareExchange64(
                (volatile signed __int64 *)(v73 + 544),
                *(_QWORD *)((char *)endpointHandleTable + v76 + 424),
                0LL) )
        {
          *(_QWORD *)((char *)endpointHandleTable + v76 + 424) += *(unsigned int *)endpointHandleTable;
          *(_QWORD *)(v73 + 536) = *(_QWORD *)(v73 + 544);
          WfpHashtableInsert((char *)endpointHandleTable + v76 + 384, v73 + 520);
          WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v76 + 384));
          WfpAleIncrementWaitRefEx(v73 + 104, 1LL);
        }
        KeReleaseInStackQueuedSpinLock(&v138);
        v74 = *(_QWORD *)(v73 + 544);
      }
      v80 = LODWORD(v139[0]) | 0x8000;
      v136 = v74;
      LODWORD(v139[0]) |= 0x8000u;
      v139[14] = v75;
      if ( v74 )
      {
        v80 |= 0x4000000u;
        v139[24] = v74;
        LODWORD(v139[0]) = v80;
      }
      if ( DWORD2(v133) )
      {
        v80 |= 0x20000u;
        LODWORD(v139[15]) = DWORD2(v133);
        LODWORD(v139[0]) = v80;
      }
      if ( (_QWORD)v134 )
      {
        v80 |= 0x10000u;
        v139[16] = v134;
        LODWORD(v139[0]) = v80;
        LODWORD(v139[17]) = DWORD2(v134);
      }
      if ( (_QWORD)v135 )
      {
        v80 |= 0x800000u;
        v139[18] = v135;
        LODWORD(v139[0]) = v80;
        LODWORD(v139[19]) = DWORD2(v135);
      }
      if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
        v139[63] = *(_QWORD *)(a1 + 320);
      if ( *(_QWORD *)(a1 + 704) )
      {
        v139[33] = *(_QWORD *)(a1 + 704);
        LODWORD(v139[0]) = v80 | 0x80000000;
      }
      v81 = *(_QWORD *)(a1 + 496);
      v82 = v121;
      v83 = v122;
      v26 = 0LL;
      v139[71] = *(_QWORD *)(v81 + 88);
      v139[73] = *(_QWORD *)(a1 + 712);
      LOBYTE(v139[74]) = *(_BYTE *)(v81 + 104);
      *(_OWORD *)&v139[75] = *(_OWORD *)(v81 + 112);
      v139[77] = *(_QWORD *)(v81 + 128);
      v84 = KfdClassify(v112[0], v112, v139, v122, 0LL, v121);
      if ( v84 )
      {
        v101 = v84;
        v102 = "KfdClassify";
      }
      else
      {
        v85 = v139[13];
        if ( v139[13] && *(_BYTE *)(v139[13] + 81LL) )
        {
          if ( !*(_DWORD *)(v139[13] + 8LL) )
            v85 = *(_QWORD *)(v139[13] + 336LL);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v85 + 84), 0xFFFFFFFF) == 1 )
          {
            v103 = *(void (__fastcall **)(__int64, _QWORD))(v85 + 24);
            *(_BYTE *)(v85 + 81) = 0;
            v103(v85, 0LL);
          }
          v101 = 259LL;
        }
        else
        {
          if ( *(_DWORD *)v82 != 4097 )
            goto LABEL_63;
          v101 = 3221225506LL;
        }
        v102 = "WfpAleClassify";
      }
      v104 = WfpReportSysErrorAsNtStatus(v85, v102, v101);
      v26 = v104;
      if ( v104 && (_DWORD)v104 != 259 )
      {
        WfpShimIndicateDiscardGeneral(v112[0], (unsigned int)v112, (unsigned int)v139, v83, 0, v82);
LABEL_66:
        if ( !v26 )
        {
          if ( *(_WORD *)(a1 + 40) == 2 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
            {
              v87 = a5;
              v88 = v109;
              if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                WPP_SF_S_IPV4_d_IPV4_dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  19,
                  (unsigned int)&WPP_c08b457e054d3a0da2052f3fd42dd46b_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
                  **(_QWORD **)(a5 + 16),
                  __ROR2__(a7, 8),
                  v109,
                  __ROR2__(v46, 8),
                  *(_DWORD *)(a1 + 24));
              goto LABEL_71;
            }
          }
          else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
          {
            v87 = a5;
            v88 = v109;
            if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
              WPP_SF_S_IPV6_d_IPV6_dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                20,
                (unsigned int)&WPP_c08b457e054d3a0da2052f3fd42dd46b_Traceguids,
                *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
                **(_QWORD **)(a5 + 16),
                __ROR2__(a7, 8),
                v109,
                __ROR2__(v46, 8),
                *(_DWORD *)(a1 + 24));
            goto LABEL_71;
          }
LABEL_70:
          v87 = a5;
          v88 = v109;
LABEL_71:
          if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
          {
            *v119 = 0;
          }
          else
          {
            LOBYTE(v106) = v60;
            IsFilterPresent = WfpStreamIsFilterPresent(
                                *(unsigned __int16 *)(a1 + 40),
                                a7,
                                a12,
                                v87,
                                v88,
                                a16,
                                v106,
                                &v115);
            *v119 = IsFilterPresent;
          }
          goto LABEL_74;
        }
        WfpReportError(v26, "WfpAleClassify");
LABEL_74:
        v22 = v108;
        goto LABEL_75;
      }
LABEL_63:
      v86 = 0LL;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
        v86 = 16LL;
      if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v86) )
      {
        if ( v83 )
          v105 = *(_QWORD *)(v83 + 248) & 0x7FFFFFFFFFFFFFFFLL;
        else
          v105 = v139[63];
        IndicateAleSuccessAudit(v112[0], (unsigned int)v112, (unsigned int)v139, *(_QWORD *)(v82 + 16), v105);
      }
      goto LABEL_66;
    }
    v91 = 2LL * a3[5];
    v92 = 2LL * a3[8];
    v93 = *(unsigned __int8 *)(v111 + 4);
    LODWORD(v140[v91]) = 2;
    LOWORD(v140[v91 + 1]) = v93;
    LOWORD(v91) = *(unsigned __int8 *)(v111 + 5);
    LODWORD(v140[v92]) = 2;
    LOWORD(v140[v92 + 1]) = v91;
    if ( v39 == 2 )
    {
      if ( (unsigned __int8)v93 > 0x12u )
        goto LABEL_85;
      v95 = 418049;
      if ( !_bittest(&v95, v93) )
      {
        v46 = a12;
        goto LABEL_14;
      }
    }
    else if ( (unsigned __int8)(v93 + 0x80) > 1u )
    {
LABEL_85:
      v46 = a12;
      goto LABEL_14;
    }
    v96 = *(_DWORD *)v111;
    LODWORD(v139[0]) |= 0x8000000u;
    LODWORD(v139[25]) = v96;
    goto LABEL_85;
  }
LABEL_75:
  if ( *((_QWORD *)&v116 + 1) )
  {
    WfpPoolFree((void **)&v116 + 1);
    *((_QWORD *)&v116 + 1) = 0LL;
    LODWORD(v116) = 0;
  }
  if ( v22 )
    KfdAleReleaseFlowHandleForFlow(a1);
  if ( v26 )
    WfpReportError(v26, "WfpAlepFlowEstablishedNotification");
  return v26;
}
