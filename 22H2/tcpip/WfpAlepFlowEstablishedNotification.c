/*
 * XREFs of WfpAlepFlowEstablishedNotification @ 0x1C001B580
 * Callers:
 *     WfpAleAuthorizeAcceptComplete @ 0x1C001B2E8 (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C004CAB4 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleConnectCompletionNotification @ 0x1C0084230 (WfpAleConnectCompletionNotification.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0017700 (InitializeEndpointContextFromParentContext.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0022630 (WfpShimIndicateDiscardGeneral.c)
 *     WfpPoolFree @ 0x1C00498F0 (WfpPoolFree.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00801EC (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     WfpRestructureHashtable @ 0x1C0096314 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C0096390 (WfpHashtableInsert.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C0129824 (IndicateAleSuccessAudit.c)
 *     AleGetOriginalAppId @ 0x1C012E3A8 (AleGetOriginalAppId.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0130F30 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0131158 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0131234 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C013BD70 (WfpAleQueryPeerTokenInformation.c)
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
  __int64 v57; // rcx
  int v58; // edx
  __int64 v59; // r8
  int v60; // eax
  char v61; // r13
  int v62; // ecx
  int v63; // edx
  int v64; // eax
  int v65; // r8d
  __int64 v66; // rax
  __int64 v67; // rcx
  int v68; // edx
  __int64 v69; // rax
  __int64 v70; // rsi
  char *v71; // rdi
  int v72; // edx
  _DWORD *v73; // rcx
  __int64 v74; // rsi
  __int64 v75; // rax
  __int64 v76; // r15
  __int64 v77; // r14
  char *v78; // rdi
  int v79; // edx
  _DWORD *v80; // rcx
  int v81; // ecx
  __int64 v82; // rcx
  __int64 v83; // rdi
  __int64 v84; // r14
  unsigned int v85; // eax
  __int64 v86; // rcx
  __int64 v87; // rdx
  __int64 v88; // rdi
  __int64 v89; // r14
  char IsFilterPresent; // al
  __int64 v92; // rax
  __int64 v93; // rcx
  unsigned int v94; // r8d
  char v95; // al
  int v96; // ecx
  int v97; // eax
  __int64 OriginalAppId; // rax
  __int64 v99; // rcx
  __int64 v100; // rax
  __int64 v101; // rax
  __int64 v102; // r8
  const char *v103; // rdx
  void (__fastcall *v104)(__int64, _QWORD); // rax
  __int64 v105; // rax
  __int64 v106; // rax
  int v107; // [rsp+30h] [rbp-D0h]
  char v108; // [rsp+50h] [rbp-B0h]
  char v109; // [rsp+51h] [rbp-AFh]
  __int64 v110; // [rsp+60h] [rbp-A0h]
  __int64 v112; // [rsp+70h] [rbp-90h]
  _WORD v113[2]; // [rsp+78h] [rbp-88h] BYREF
  int v114; // [rsp+7Ch] [rbp-84h]
  _QWORD *v115; // [rsp+80h] [rbp-80h]
  __int64 v116; // [rsp+88h] [rbp-78h] BYREF
  __int128 v117; // [rsp+90h] [rbp-70h] BYREF
  __int64 v118; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v119; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE *v120; // [rsp+B0h] [rbp-50h]
  __int64 v121; // [rsp+B8h] [rbp-48h]
  __int64 v122; // [rsp+C0h] [rbp-40h]
  __int64 v123; // [rsp+C8h] [rbp-38h]
  _DWORD v124[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v125; // [rsp+D8h] [rbp-28h]
  _DWORD v126[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v127; // [rsp+E8h] [rbp-18h]
  __int128 v128; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v129; // [rsp+100h] [rbp+0h] BYREF
  __int128 v130; // [rsp+110h] [rbp+10h] BYREF
  __int128 v131; // [rsp+120h] [rbp+20h] BYREF
  __int128 v132; // [rsp+130h] [rbp+30h] BYREF
  __int64 v133; // [rsp+140h] [rbp+40h]
  __int128 v134; // [rsp+148h] [rbp+48h]
  __int128 v135; // [rsp+158h] [rbp+58h]
  __int128 v136; // [rsp+168h] [rbp+68h]
  __int64 v137; // [rsp+178h] [rbp+78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v139; // [rsp+198h] [rbp+98h] BYREF
  _OWORD v140[41]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v141[48]; // [rsp+440h] [rbp+340h] BYREF

  v21 = a15;
  v22 = 0;
  v110 = a10;
  v112 = a14;
  v26 = 0LL;
  v123 = a18;
  v120 = a20;
  v122 = a21;
  v27 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
  v116 = 0LL;
  v109 = 0;
  v118 = 0LL;
  v119 = 0LL;
  v134 = 0LL;
  v137 = 0LL;
  v135 = 0LL;
  v136 = 0LL;
  v117 = 0LL;
  if ( !v27 || (v26 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0) && !v21 )
      goto LABEL_6;
    v26 = KfdAleAcquireFlowHandleForFlow(a1, v21, &v116);
    if ( v26 )
      goto LABEL_75;
    v109 = 1;
    if ( v21 )
    {
      v28 = v21;
      v108 = *(_BYTE *)(v21 + 35) & 1;
      v29 = v21;
    }
    else
    {
LABEL_6:
      v28 = a1;
      v29 = a1;
      v108 = (*(_DWORD *)(a1 + 32) & 0x1000000) != 0;
    }
    v30 = v29 + 136;
    if ( a19 )
    {
      v61 = v108;
      goto LABEL_70;
    }
    v124[1] = 0;
    v126[1] = 0;
    v31 = 0LL;
    v113[1] = 0;
    v121 = 0LL;
    v133 = 0LL;
    v128 = 0LL;
    v129 = 0LL;
    v130 = 0LL;
    v131 = 0LL;
    v132 = 0LL;
    memset(v141, 0, sizeof(v141));
    memset(v140, 0, sizeof(v140));
    v32 = *(_QWORD *)(a1 + 488);
    v33 = *(_QWORD *)(a1 + 496);
    v113[0] = a2;
    v114 = *a3;
    v115 = v141;
    v125 = *(_QWORD *)(v32 + 16);
    v124[0] = *(unsigned __int16 *)(v32 + 10);
    v34 = 2LL * a3[1];
    LODWORD(v141[v34]) = 12;
    v141[v34 + 1] = v124;
    v127 = v33 + 200;
    v126[0] = *(_DWORD *)(v33 + 64);
    v35 = 2LL * a3[2];
    LODWORD(v141[v35]) = 16;
    v141[v35 + 1] = v126;
    v36 = *(void **)(v33 + 256);
    if ( !v36 )
      v36 = &gAleNullSid;
    v37 = 2LL * a3[37];
    LODWORD(v141[v37]) = 13;
    v141[v37 + 1] = v36;
    v38 = *(_QWORD *)(v33 + 136);
    if ( v38 )
    {
      v26 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v38 + 8) + 32LL), &v117);
      if ( v26 )
        goto LABEL_74;
      v31 = v121;
    }
    v39 = *(_WORD *)(a1 + 40);
    v40 = 2LL * a3[38];
    LODWORD(v141[v40]) = 12;
    v141[v40 + 1] = &v117;
    v41 = 16LL * a3[7];
    *(_OWORD *)&v141[2 * a3[3]] = *a6;
    *(_OWORD *)((char *)v141 + v41) = *a11;
    v42 = 2LL * a3[41];
    LODWORD(v141[v42]) = 20;
    v141[v42 + 1] = v28 + 448;
    v43 = 2LL * a3[43];
    LODWORD(v141[v43]) = 20;
    v141[v43 + 1] = v28 + 456;
    LOBYTE(v41) = a13;
    v44 = 2LL * a3[11];
    LODWORD(v141[v44]) = 1;
    LOBYTE(v141[v44 + 1]) = v41;
    v45 = 2LL * a3[6];
    LODWORD(v141[v45]) = 1;
    LOBYTE(v141[v45 + 1]) = a4;
    if ( (a4 != 1 || v39 != 2) && (v39 != 23 || a4 != 58) )
    {
      v46 = a12;
      v47 = 2LL * a3[5];
      LODWORD(v141[v47]) = 2;
      LOWORD(v141[v47 + 1]) = __ROR2__(a7, 8);
      v48 = 2LL * a3[8];
      LODWORD(v141[v48]) = 2;
      LOWORD(v141[v48 + 1]) = __ROR2__(v46, 8);
      v49 = 2LL * a3[42];
      LODWORD(v141[v49]) = 20;
      v141[v49 + 1] = v28 + 464;
      v50 = 2LL * a3[44];
      LODWORD(v141[v50]) = 20;
      v141[v50 + 1] = v28 + 472;
LABEL_14:
      v51 = 2LL * a3[4];
      v52 = 2LL * a3[13];
      v53 = *(_QWORD *)(a5 + 8);
      LODWORD(v141[v51]) = 1;
      LOBYTE(v141[v51 + 1]) = a8;
      v54 = 2LL * a3[12];
      LODWORD(v141[v54]) = 4;
      v141[v54 + 1] = &a9;
      LODWORD(v141[v52]) = 3;
      LODWORD(v141[v52 + 1]) = *(_DWORD *)(*(_QWORD *)(v53 + 48) + 20LL);
      v55 = 2LL * a3[14];
      LODWORD(v141[v55]) = 3;
      v56 = 2LL * a3[15];
      LODWORD(v141[v55 + 1]) = *(_DWORD *)(*(_QWORD *)(v53 + 48) + 24LL);
      v27 = *(_DWORD *)(a1 + 24) == 6;
      LODWORD(v51) = a16;
      LODWORD(v141[v56]) = 3;
      LODWORD(v141[v56 + 1]) = v51;
      if ( !v27 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
      {
        v95 = *(_BYTE *)(v21 + 501);
        if ( v95 == 1 )
          DWORD1(v140[0]) |= 0x40u;
        if ( v95 == 2 )
          DWORD1(v140[0]) |= 0x80u;
      }
      else
      {
        v21 = a1;
      }
      v57 = *(_QWORD *)(v21 + 432);
      if ( v57
        && (*(_DWORD *)(v21 + 36) & 0x10000) != 0
        && (OriginalAppId = AleGetOriginalAppId(v57, v55, v53), (v31 = OriginalAppId) != 0) )
      {
        *((_QWORD *)&v128 + 1) = *(_QWORD *)(OriginalAppId + 8);
        LODWORD(v128) = *(unsigned __int16 *)(OriginalAppId + 2);
        v99 = 2LL * a3[36];
        LODWORD(v141[v99]) = 12;
        v141[v99 + 1] = &v128;
      }
      else
      {
        LODWORD(v141[2 * a3[36]]) = 0;
      }
      v58 = 0;
      v59 = 2LL * a3[16];
      LODWORD(v141[2 * a3[16]]) = 3;
      if ( v30 )
      {
        v60 = *(_DWORD *)(v30 + 32);
        if ( (v60 & 1) != 0 )
          v58 = 2;
        if ( (v60 & 0x800) != 0 )
          v58 |= 0x10000u;
      }
      v61 = v108;
      v62 = v58 | 1;
      if ( !v108 )
        v62 = v58;
      v63 = v62 | 0x10;
      if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
        v63 = v62;
      v64 = v63 | 0x200000;
      if ( !v31 )
        v64 = v63;
      v27 = *(_QWORD *)(v21 + 216) == 0LL;
      LODWORD(v141[v59 + 1]) = v64;
      if ( !v27 )
      {
        WfpAleQueryPeerTokenInformation(v21, &v119, &v118);
        if ( v118 )
        {
          *((_QWORD *)&v129 + 1) = v118 + 200;
          LODWORD(v129) = *(_DWORD *)(v118 + 64);
          v100 = 2LL * a3[9];
          LODWORD(v141[v100]) = 16;
          v141[v100 + 1] = &v129;
        }
        if ( v119 )
        {
          *((_QWORD *)&v130 + 1) = v119 + 200;
          LODWORD(v130) = *(_DWORD *)(v119 + 64);
          v101 = 2LL * a3[10];
          LODWORD(v141[v101]) = 16;
          v141[v101 + 1] = &v130;
        }
      }
      v65 = *(_DWORD *)(a1 + 620);
      v66 = 2LL * a3[40];
      v27 = *(_DWORD *)(a1 + 688) == 1;
      *(_QWORD *)&v132 = a1;
      BYTE8(v132) = 0;
      LODWORD(v141[v66]) = 3;
      LODWORD(v141[v66 + 1]) = v65;
      *(_QWORD *)&v140[35] = a1;
      if ( v27 )
        DWORD1(v140[0]) |= 0x80000u;
      v67 = *(_QWORD *)(a1 + 488);
      v68 = LODWORD(v140[0]) | 0x80;
      *((_QWORD *)&v140[0] + 1) = &v132;
      LODWORD(v140[0]) |= 0xA0u;
      *(_QWORD *)&v140[4] = *(_QWORD *)(v67 + 32);
      *((_QWORD *)&v131 + 1) = *(_QWORD *)(v67 + 16);
      LODWORD(v131) = *(unsigned __int16 *)(v67 + 10);
      *(_QWORD *)&v140[3] = &v131;
      LODWORD(v140[0]) = v68 | 0x38;
      v69 = *(_QWORD *)(a1 + 496);
      memset(&LockHandle, 0, sizeof(LockHandle));
      *((_QWORD *)&v140[3] + 1) = *(_QWORD *)(v69 + 56);
      *(_QWORD *)&v140[2] = v116;
      LODWORD(v140[0]) = v68 | 0x83A;
      DWORD2(v140[17]) = a17;
      LODWORD(v140[5]) = v65;
      v70 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
      v71 = (char *)endpointHandleTable + v70;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v70 + 64), &LockHandle);
      v72 = 0;
      if ( *((int *)v71 + 18) >= 0 )
      {
        v73 = v71 + 128;
        do
        {
          while ( *v73 )
            ;
          ++v72;
          v73 += 16;
        }
        while ( v72 <= *((_DWORD *)v71 + 18) );
      }
      if ( !_InterlockedCompareExchange64(
              (volatile signed __int64 *)(a1 + 544),
              *(_QWORD *)((char *)endpointHandleTable + v70 + 424),
              0LL) )
      {
        *(_QWORD *)((char *)endpointHandleTable + v70 + 424) += *(unsigned int *)endpointHandleTable;
        *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
        WfpHashtableInsert((char *)endpointHandleTable + v70 + 384, a1 + 520);
        WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v70 + 384));
        WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v74 = *(_QWORD *)(a1 + 552);
      v75 = 0LL;
      v76 = *(_QWORD *)(a1 + 544);
      if ( v74 )
      {
        memset(&v139, 0, sizeof(v139));
        v77 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
        v78 = (char *)endpointHandleTable + v77;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v77 + 64), &v139);
        v79 = 0;
        if ( *((int *)v78 + 18) >= 0 )
        {
          v80 = v78 + 128;
          do
          {
            while ( *v80 )
              ;
            ++v79;
            v80 += 16;
          }
          while ( v79 <= *((_DWORD *)v78 + 18) );
        }
        if ( !_InterlockedCompareExchange64(
                (volatile signed __int64 *)(v74 + 544),
                *(_QWORD *)((char *)endpointHandleTable + v77 + 424),
                0LL) )
        {
          *(_QWORD *)((char *)endpointHandleTable + v77 + 424) += *(unsigned int *)endpointHandleTable;
          *(_QWORD *)(v74 + 536) = *(_QWORD *)(v74 + 544);
          WfpHashtableInsert((char *)endpointHandleTable + v77 + 384, v74 + 520);
          WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v77 + 384));
          WfpAleIncrementWaitRefEx(v74 + 104, 1LL);
        }
        KeReleaseInStackQueuedSpinLock(&v139);
        v75 = *(_QWORD *)(v74 + 544);
      }
      v81 = LODWORD(v140[0]) | 0x8000;
      v137 = v75;
      LODWORD(v140[0]) |= 0x8000u;
      *(_QWORD *)&v140[7] = v76;
      if ( v75 )
      {
        v81 |= 0x4000000u;
        *(_QWORD *)&v140[12] = v75;
        LODWORD(v140[0]) = v81;
      }
      if ( DWORD2(v134) )
      {
        v81 |= 0x20000u;
        DWORD2(v140[7]) = DWORD2(v134);
        LODWORD(v140[0]) = v81;
      }
      if ( (_QWORD)v135 )
      {
        v81 |= 0x10000u;
        *(_QWORD *)&v140[8] = v135;
        LODWORD(v140[0]) = v81;
        DWORD2(v140[8]) = DWORD2(v135);
      }
      if ( (_QWORD)v136 )
      {
        v81 |= 0x800000u;
        *(_QWORD *)&v140[9] = v136;
        LODWORD(v140[0]) = v81;
        DWORD2(v140[9]) = DWORD2(v136);
      }
      if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
        *((_QWORD *)&v140[31] + 1) = *(_QWORD *)(a1 + 320);
      if ( *(_QWORD *)(a1 + 704) )
      {
        *((_QWORD *)&v140[16] + 1) = *(_QWORD *)(a1 + 704);
        LODWORD(v140[0]) = v81 | 0x80000000;
      }
      v82 = *(_QWORD *)(a1 + 496);
      v83 = v122;
      v84 = v123;
      v26 = 0LL;
      *((_QWORD *)&v140[35] + 1) = *(_QWORD *)(v82 + 128);
      *((_QWORD *)&v140[36] + 1) = *(_QWORD *)(a1 + 712);
      LOBYTE(v140[37]) = *(_BYTE *)(v82 + 144);
      *(_OWORD *)((char *)&v140[37] + 8) = *(_OWORD *)(v82 + 152);
      *((_QWORD *)&v140[38] + 1) = *(_QWORD *)(v82 + 168);
      v140[40] = *(_OWORD *)(v82 + 184);
      v85 = KfdClassify(v113[0], v113, v140, v123, 0LL, v122);
      if ( v85 )
      {
        v102 = v85;
        v103 = "KfdClassify";
      }
      else
      {
        v86 = *((_QWORD *)&v140[6] + 1);
        if ( *((_QWORD *)&v140[6] + 1) && *(_BYTE *)(*((_QWORD *)&v140[6] + 1) + 81LL) )
        {
          if ( !*(_DWORD *)(*((_QWORD *)&v140[6] + 1) + 8LL) )
            v86 = *(_QWORD *)(*((_QWORD *)&v140[6] + 1) + 336LL);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v86 + 84), 0xFFFFFFFF) == 1 )
          {
            v104 = *(void (__fastcall **)(__int64, _QWORD))(v86 + 24);
            *(_BYTE *)(v86 + 81) = 0;
            v104(v86, 0LL);
          }
          v102 = 259LL;
        }
        else
        {
          if ( *(_DWORD *)v83 != 4097 )
            goto LABEL_63;
          v102 = 3221225506LL;
        }
        v103 = "WfpAleClassify";
      }
      v105 = WfpReportSysErrorAsNtStatus(v86, v103, v102);
      v26 = v105;
      if ( v105 && (_DWORD)v105 != 259 )
      {
        WfpShimIndicateDiscardGeneral(v113[0], (unsigned int)v113, (unsigned int)v140, v84, 0, v83);
LABEL_66:
        if ( !v26 )
        {
          if ( *(_WORD *)(a1 + 40) == 2 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
            {
              v88 = a5;
              v89 = v110;
              if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                WPP_SF_S_IPV4_d_IPV4_dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  19,
                  (unsigned int)&WPP_5200fc10e7c33fa426e3ef71e3d59168_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
                  **(_QWORD **)(a5 + 16),
                  __ROR2__(a7, 8),
                  v110,
                  __ROR2__(v46, 8),
                  *(_DWORD *)(a1 + 24));
              goto LABEL_71;
            }
          }
          else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
          {
            v88 = a5;
            v89 = v110;
            if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
              WPP_SF_S_IPV6_d_IPV6_dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                20,
                (unsigned int)&WPP_5200fc10e7c33fa426e3ef71e3d59168_Traceguids,
                *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
                **(_QWORD **)(a5 + 16),
                __ROR2__(a7, 8),
                v110,
                __ROR2__(v46, 8),
                *(_DWORD *)(a1 + 24));
            goto LABEL_71;
          }
LABEL_70:
          v88 = a5;
          v89 = v110;
LABEL_71:
          if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
          {
            *v120 = 0;
          }
          else
          {
            LOBYTE(v107) = v61;
            IsFilterPresent = WfpStreamIsFilterPresent(
                                *(unsigned __int16 *)(a1 + 40),
                                a7,
                                a12,
                                v88,
                                v89,
                                a16,
                                v107,
                                &v116);
            *v120 = IsFilterPresent;
          }
          goto LABEL_74;
        }
        WfpReportError(v26, (int)"WfpAleClassify");
LABEL_74:
        v22 = v109;
        goto LABEL_75;
      }
LABEL_63:
      v87 = 0LL;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
        v87 = 16LL;
      if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v87) )
      {
        if ( v84 )
          v106 = *(_QWORD *)(v84 + 248) & 0x7FFFFFFFFFFFFFFFLL;
        else
          v106 = *((_QWORD *)&v140[31] + 1);
        IndicateAleSuccessAudit(v113[0], (unsigned int)v113, (unsigned int)v140, *(_QWORD *)(v83 + 16), v106);
      }
      goto LABEL_66;
    }
    v92 = 2LL * a3[5];
    v93 = 2LL * a3[8];
    v94 = *(unsigned __int8 *)(v112 + 4);
    LODWORD(v141[v92]) = 2;
    LOWORD(v141[v92 + 1]) = v94;
    LOWORD(v92) = *(unsigned __int8 *)(v112 + 5);
    LODWORD(v141[v93]) = 2;
    LOWORD(v141[v93 + 1]) = v92;
    if ( v39 == 2 )
    {
      if ( (unsigned __int8)v94 > 0x12u )
        goto LABEL_85;
      v96 = 418049;
      if ( !_bittest(&v96, v94) )
      {
        v46 = a12;
        goto LABEL_14;
      }
    }
    else if ( (unsigned __int8)(v94 + 0x80) > 1u )
    {
LABEL_85:
      v46 = a12;
      goto LABEL_14;
    }
    v97 = *(_DWORD *)v112;
    LODWORD(v140[0]) |= 0x8000000u;
    DWORD2(v140[12]) = v97;
    goto LABEL_85;
  }
LABEL_75:
  if ( *((_QWORD *)&v117 + 1) )
  {
    WfpPoolFree((char *)&v117 + 8);
    *((_QWORD *)&v117 + 1) = 0LL;
    LODWORD(v117) = 0;
  }
  if ( v22 )
    KfdAleReleaseFlowHandleForFlow(a1);
  if ( v26 )
    WfpReportError(v26, (int)"WfpAlepFlowEstablishedNotification");
  return v26;
}
