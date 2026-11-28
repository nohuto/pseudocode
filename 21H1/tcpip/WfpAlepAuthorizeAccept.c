/*
 * XREFs of WfpAlepAuthorizeAccept @ 0x1C0045420
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C0044150 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0006F9C (WfpPoolFree.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0028C74 (WfpGetProfileIdFromPacketInbound.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0046340 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C004EAC0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EB2C (WfpAleDecrementWaitRef.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C006B2D4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C006B3E4 (PplpLazyInitializeLookasideList.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007CF38 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C008BFD4 (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpRestructureHashtable @ 0x1C00907EC (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C009083C (WfpHashtableInsert.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C012B2D8 (IndicateAleSuccessAudit.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C012F7BC (WfpAleTransferAleIpsecContext.c)
 *     AleSetFlowPreclassified @ 0x1C0131634 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C01329F4 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0132C1C (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0132CF8 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C013D878 (WfpAleQueryPeerTokenInformation.c)
 */

unsigned __int64 __fastcall WfpAlepAuthorizeAccept(
        unsigned int *SpinLock,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _OWORD *a5,
        unsigned __int16 a6,
        char a7,
        __int64 a8,
        __int64 a9,
        _OWORD *a10,
        __int16 a11,
        int a12,
        int a13,
        unsigned int **a14,
        int a15,
        char a16,
        char a17,
        __int64 a18,
        __int64 a19,
        _SLIST_ENTRY *a20,
        _SLIST_ENTRY *a21,
        char a22,
        char a23,
        char a24,
        __int64 a25,
        __int64 a26)
{
  unsigned int *v27; // r15
  KIRQL v28; // r12
  _QWORD *v30; // rdx
  _QWORD *v31; // rdi
  PVOID v32; // rcx
  char *v33; // rdx
  _SLIST_ENTRY *v34; // rax
  __int16 v35; // r13
  unsigned int v36; // edi
  int v37; // r12d
  unsigned __int64 v38; // r14
  int v39; // r15d
  unsigned __int64 IsLayerEmpty; // rax
  PSLIST_ENTRY v41; // rdi
  KSPIN_LOCK v42; // rcx
  KSPIN_LOCK v43; // rcx
  void *v44; // rcx
  __int64 v45; // rax
  unsigned int *v46; // r9
  PKSPIN_LOCK v47; // rdx
  __int64 v48; // rax
  int v49; // r8d
  PKSPIN_LOCK v50; // rax
  PKSPIN_LOCK v51; // rax
  int v52; // eax
  int v53; // ecx
  unsigned int ProfileIdFromPacketInbound; // r12d
  _DWORD **v55; // r14
  unsigned int **v56; // r15
  __int64 v57; // r13
  unsigned int v58; // ecx
  int v59; // r13d
  int v60; // eax
  int v61; // edx
  unsigned int ThreadObjectCompartmentId; // r14d
  KIRQL v63; // r15
  _QWORD **v64; // rcx
  _QWORD *v65; // rax
  _QWORD *v66; // rdi
  KIRQL v67; // r15
  _QWORD *v68; // rax
  _QWORD *v69; // r14
  bool v70; // cc
  unsigned int v71; // r14d
  KIRQL v72; // r15
  _QWORD **v73; // rcx
  _QWORD *v74; // rax
  _QWORD *v75; // rdi
  KIRQL v76; // r15
  _QWORD *v77; // rax
  _QWORD *v78; // r14
  __int64 v79; // rax
  PSLIST_ENTRY v80; // rdi
  __int64 *v81; // r15
  KSPIN_LOCK v82; // rcx
  __int64 v83; // rcx
  KSPIN_LOCK v84; // rsi
  __int64 v85; // r14
  char *v86; // rdi
  int v87; // edx
  _DWORD *v88; // rcx
  _SLIST_ENTRY *v89; // rcx
  int v90; // eax
  _SLIST_ENTRY *v91; // rax
  _SLIST_ENTRY *v92; // rax
  __int64 v93; // rsi
  __int64 v94; // rcx
  unsigned int v95; // eax
  __int64 v96; // rdx
  char v97; // bl
  PSLIST_ENTRY *v98; // rbx
  __int64 v100; // r8
  const char *v101; // rdx
  __int64 v102; // rax
  unsigned int *v103; // rax
  unsigned int *v104; // rdx
  __int64 v105; // rcx
  unsigned int v106; // r8d
  __int64 v107; // r9
  __int64 v108; // rax
  __int64 v109; // rbx
  _DWORD *v110; // rcx
  char *v111; // rdx
  _DWORD *v112; // rcx
  __int16 v113; // ax
  __int64 v114; // rcx
  __int64 v115; // rcx
  int v116; // eax
  __int64 v117; // rcx
  int v118; // eax
  __int128 *v119; // rcx
  __int64 v120; // rax
  void (__fastcall *v121)(__int64, _QWORD); // rax
  __int64 v122; // rax
  unsigned int v123; // r8d
  __int64 v124; // r9
  __int64 v125; // rax
  __int64 v126; // rbx
  unsigned int v127; // r8d
  __int64 v128; // r9
  __int64 v129; // rax
  __int64 v130; // rbx
  _DWORD *v131; // rcx
  KIRQL v132; // [rsp+60h] [rbp-A0h]
  char v133; // [rsp+61h] [rbp-9Fh]
  __int16 v134; // [rsp+62h] [rbp-9Eh]
  __int16 v135; // [rsp+62h] [rbp-9Eh]
  unsigned __int16 v136; // [rsp+64h] [rbp-9Ch]
  __int16 v137; // [rsp+64h] [rbp-9Ch]
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v139; // [rsp+70h] [rbp-90h]
  unsigned int v140; // [rsp+74h] [rbp-8Ch]
  int v141; // [rsp+78h] [rbp-88h]
  PSLIST_ENTRY v142[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int *v143; // [rsp+90h] [rbp-70h]
  unsigned int **v144; // [rsp+98h] [rbp-68h]
  unsigned int v145; // [rsp+A0h] [rbp-60h] BYREF
  int v146; // [rsp+A4h] [rbp-5Ch]
  __int64 v147; // [rsp+A8h] [rbp-58h]
  __int128 v148; // [rsp+B0h] [rbp-50h] BYREF
  int v149; // [rsp+C0h] [rbp-40h]
  __int128 v150; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v151; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v152; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v153; // [rsp+F8h] [rbp-8h]
  KSPIN_LOCK v154; // [rsp+100h] [rbp+0h] BYREF
  __int64 v155; // [rsp+108h] [rbp+8h]
  __int64 v156; // [rsp+110h] [rbp+10h] BYREF
  __int64 v157; // [rsp+118h] [rbp+18h] BYREF
  _SLIST_ENTRY *v158; // [rsp+120h] [rbp+20h] BYREF
  __int64 v159; // [rsp+128h] [rbp+28h]
  __int128 v160; // [rsp+130h] [rbp+30h] BYREF
  __int128 v161; // [rsp+140h] [rbp+40h] BYREF
  __int128 v162; // [rsp+150h] [rbp+50h] BYREF
  __int128 v163; // [rsp+160h] [rbp+60h] BYREF
  __int128 v164; // [rsp+170h] [rbp+70h] BYREF
  __int128 v165; // [rsp+180h] [rbp+80h] BYREF
  __int128 v166; // [rsp+190h] [rbp+90h] BYREF
  __int64 v167; // [rsp+1A0h] [rbp+A0h]
  __int128 v168; // [rsp+1A8h] [rbp+A8h]
  __int128 v169; // [rsp+1B8h] [rbp+B8h]
  __int128 v170; // [rsp+1C8h] [rbp+C8h]
  _SLIST_ENTRY *v171; // [rsp+1D8h] [rbp+D8h]
  struct _KLOCK_QUEUE_HANDLE v172; // [rsp+1E0h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v173; // [rsp+1F8h] [rbp+F8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v174; // [rsp+210h] [rbp+110h] BYREF
  struct _KLOCK_QUEUE_HANDLE v175; // [rsp+228h] [rbp+128h] BYREF
  struct _KLOCK_QUEUE_HANDLE v176; // [rsp+240h] [rbp+140h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+258h] [rbp+158h] BYREF
  _BYTE Source2[80]; // [rsp+270h] [rbp+170h] BYREF

  v155 = a9;
  v144 = a14;
  v27 = 0LL;
  v28 = 0;
  v153 = a26;
  v143 = 0LL;
  ListEntry = 0LL;
  v142[0] = 0LL;
  v158 = 0LL;
  v167 = 0LL;
  v133 = 0;
  v171 = 0LL;
  v159 = a4;
  v139 = a2;
  v147 = a19;
  v166 = 0LL;
  v132 = 0;
  v162 = 0LL;
  v151 = 0LL;
  v163 = 0LL;
  v152 = 0LL;
  v164 = 0LL;
  v165 = 0LL;
  v148 = 0LL;
  v160 = 0LL;
  v168 = 0LL;
  v169 = 0LL;
  v170 = 0LL;
  v30 = (_QWORD *)WfpNblInfoGet(a19);
  if ( !v30 || (v32 = MmBadPointer, v30 == MmBadPointer) )
  {
    v31 = 0LL;
    v32 = MmBadPointer;
    if ( v30 == MmBadPointer )
      v31 = MmBadPointer;
  }
  else
  {
    v31 = (_QWORD *)v30[1];
  }
  if ( a19 && v31 && v31 != v32 )
  {
    memset(Source2, 0, sizeof(Source2));
    v103 = (unsigned int *)v31[39];
    if ( v103 )
    {
      v31[39] = 0LL;
      v27 = v103;
      _InterlockedDecrement(&gAleASyncCount);
      v143 = v103;
    }
    if ( RtlCompareMemory(v31 + 22, Source2, 0x50uLL) != 80 )
    {
      v104 = SpinLock;
      if ( v27 )
        v104 = v27;
      WfpAleTransferAleIpsecContext(v31 + 22, v104 + 34);
      _InterlockedDecrement(&gAleASyncCount);
    }
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    v28 = WfpRaiseIrqlToDispatchLevel();
    v132 = v28;
    v133 = 1;
  }
  LODWORD(v32) = HIDWORD(KeGetPcr()[1].LockArray);
  v33 = (char *)gPerProcessorContext + 72 * (_QWORD)v32;
  if ( !v33[32] )
  {
    v34 = (_SLIST_ENTRY *)*((_QWORD *)v33 + 2);
    ListEntry = (PSLIST_ENTRY)*((_QWORD *)v33 + 3);
    v142[0] = v34;
    v33[32] = 1;
LABEL_10:
    v35 = *((_WORD *)SpinLock + 20);
    if ( v35 == 2 )
    {
      v36 = 82;
      v37 = 85;
    }
    else
    {
      v36 = 86;
      v37 = 89;
    }
    v134 = a11;
    v136 = a6;
    while ( 1 )
    {
      v145 = 0;
      v154 = 0LL;
      memset(&v172, 0, sizeof(v172));
      v38 = 0LL;
      v39 = 0;
      v161 = 0LL;
      v149 = 0;
      IsLayerEmpty = KfdIsLayerEmpty((unsigned __int16)v36);
      if ( !(_DWORD)IsLayerEmpty )
      {
        LOWORD(v161) = v36;
        v150 = 0LL;
        v111 = &aWfpaleplookupp_0[4 * v36];
        DWORD1(v161) = *(unsigned __int16 *)v111;
        *((_QWORD *)&v161 + 1) = &v150;
        IsLayerEmpty = (int)(v36 - 82);
        switch ( v36 )
        {
          case 'R':
          case 'V':
            v112 = a5;
            goto LABEL_189;
          case 'S':
          case 'W':
            v112 = a10;
LABEL_189:
            if ( !v112 )
              goto LABEL_14;
            IsLayerEmpty = 3LL;
            if ( v35 != 2 )
              IsLayerEmpty = 11LL;
            if ( *v112 != (_DWORD)IsLayerEmpty )
              goto LABEL_14;
            *(&v150 + *((unsigned __int16 *)v111 + 1)) = *(_OWORD *)v112;
            break;
          case 'T':
          case 'X':
            v113 = v136;
            goto LABEL_196;
          case 'U':
          case 'Y':
            v113 = v134;
LABEL_196:
            v114 = 2LL * *((unsigned __int16 *)v111 + 1);
            *((_DWORD *)&v150 + 2 * v114) = 2;
            *((_WORD *)&v150 + 4 * v114 + 4) = __ROR2__(v113, 8);
            break;
          default:
            __fastfail(0x25u);
        }
        IsLayerEmpty = KfdPreClassify((unsigned __int16)v36, &v161, &v154);
        if ( (_DWORD)IsLayerEmpty )
        {
          IsLayerEmpty = WfpReportSysErrorAsNtStatus(v115, "KfdPreClassify", (unsigned int)IsLayerEmpty);
          v38 = IsLayerEmpty;
          if ( IsLayerEmpty )
            IsLayerEmpty = WfpReportError(IsLayerEmpty, "WfpAlePreClassifyForLayer");
        }
        else
        {
          v39 = 1;
          v149 = 1;
        }
      }
LABEL_14:
      if ( v38 )
        break;
      if ( v39 )
      {
        AleSetFlowPreclassified(SpinLock, v36);
        KfdGetLayerPreclassifyEpoch((unsigned __int16)v36, &v145);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &v172);
        while ( SpinLock[2] )
          ;
        v116 = (int)(v36 - 82) % 4;
        *(_QWORD *)&SpinLock[2 * v116 + 112] = v154;
        SpinLock[v116 + 96] = v145;
        KeReleaseInStackQueuedSpinLock(&v172);
        v134 = a11;
        IsLayerEmpty = a6;
        v136 = a6;
      }
      if ( (int)++v36 > v37 )
        goto LABEL_17;
    }
    IsLayerEmpty = WfpReportError(v38, "WfpAlePreClassify");
LABEL_17:
    if ( v38 )
      goto LABEL_161;
    v41 = ListEntry;
    memset(ListEntry, 0, 0x270uLL);
    v42 = *((_QWORD *)SpinLock + 61);
    LOWORD(v148) = v139;
    DWORD1(v148) = *a3;
    *((_QWORD *)&v148 + 1) = v41;
    *((_QWORD *)&v162 + 1) = *(_QWORD *)(v42 + 16);
    LODWORD(v162) = *(unsigned __int16 *)(v42 + 10);
    LODWORD(v41[a3[1]].Next) = 12;
    *((_QWORD *)&v41[a3[1]].Next + 1) = &v162;
    v43 = *((_QWORD *)SpinLock + 62);
    *((_QWORD *)&v163 + 1) = v43 + 136;
    LODWORD(v163) = *(_DWORD *)(v43 + 48);
    LODWORD(v41[a3[2]].Next) = 16;
    *((_QWORD *)&v41[a3[2]].Next + 1) = &v163;
    v44 = *(void **)(*((_QWORD *)SpinLock + 62) + 200LL);
    if ( !v44 )
      v44 = &gAleNullSid;
    LODWORD(v41[a3[37]].Next) = 13;
    *((_QWORD *)&v41[a3[37]].Next + 1) = v44;
    v45 = *(_QWORD *)(*((_QWORD *)SpinLock + 62) + 96LL);
    if ( v45 )
    {
      IsLayerEmpty = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v45 + 8) + 32LL), &v151);
      v38 = IsLayerEmpty;
      if ( IsLayerEmpty )
        goto LABEL_161;
    }
    v46 = v143;
    LODWORD(v41[a3[38]].Next) = 12;
    *((_QWORD *)&v41[a3[38]].Next + 1) = &v151;
    v41[a3[3]] = *(PSLIST_ENTRY)a5;
    v41[a3[7]] = *(PSLIST_ENTRY)a10;
    LODWORD(v41[a3[41]].Next) = 20;
    *((_QWORD *)&v41[a3[41]].Next + 1) = SpinLock + 112;
    LODWORD(v41[a3[43]].Next) = 20;
    *((_QWORD *)&v41[a3[43]].Next + 1) = SpinLock + 114;
    if ( v46 )
      *(_QWORD *)&v166 = v46;
    else
      *(_QWORD *)&v166 = SpinLock;
    v47 = (PKSPIN_LOCK)(v46 + 34);
    v48 = a3[6];
    BYTE8(v166) = 0;
    v49 = 0;
    LODWORD(v41[v48].Next) = 1;
    *((_BYTE *)&v41[a3[6]].Next + 8) = *((_BYTE *)SpinLock + 24);
    LODWORD(v41[a3[16]].Next) = 3;
    if ( v46 )
      v50 = (PKSPIN_LOCK)(v46 + 34);
    else
      v50 = (PKSPIN_LOCK)(SpinLock + 34);
    if ( v50 )
    {
      if ( v46 )
        v51 = (PKSPIN_LOCK)(v46 + 34);
      else
        v51 = (PKSPIN_LOCK)(SpinLock + 34);
      if ( (v51[4] & 1) != 0 )
        v49 = 2;
      if ( !v46 )
        v47 = (PKSPIN_LOCK)(SpinLock + 34);
      if ( (v47[4] & 0x800) != 0 )
        v49 |= 0x10000u;
    }
    v52 = v49 | 1;
    if ( !a16 )
      v52 = v49;
    if ( a22 )
      v52 |= 0x400000u;
    v53 = v52 | 0x800000;
    if ( !a23 )
      v53 = v52;
    if ( a24 )
      v53 |= 0x1000000u;
    ProfileIdFromPacketInbound = 0;
    v55 = (_DWORD **)a8;
    v56 = v144;
    v57 = v147;
    *((_DWORD *)&v41[a3[16]].Next + 2) = v53;
    v137 = __ROR2__(v136, 8);
    LODWORD(v41[a3[5]].Next) = 2;
    *((_WORD *)&v41[a3[5]].Next + 4) = v137;
    v135 = __ROR2__(v134, 8);
    LODWORD(v41[a3[8]].Next) = 2;
    *((_WORD *)&v41[a3[8]].Next + 4) = v135;
    LODWORD(v41[a3[42]].Next) = 20;
    *((_QWORD *)&v41[a3[42]].Next + 1) = SpinLock + 116;
    LODWORD(v41[a3[44]].Next) = 20;
    *((_QWORD *)&v41[a3[44]].Next + 1) = SpinLock + 118;
    LODWORD(v41[a3[4]].Next) = 1;
    *((_BYTE *)&v41[a3[4]].Next + 8) = a7;
    LODWORD(v41[a3[12]].Next) = 4;
    *((_QWORD *)&v41[a3[12]].Next + 1) = a8 + 16;
    LODWORD(v41[a3[13]].Next) = 3;
    *((_DWORD *)&v41[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a8 + 48) + 20LL);
    LODWORD(v41[a3[14]].Next) = 3;
    *((_DWORD *)&v41[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a8 + 48) + 24LL);
    LODWORD(v41[a3[19]].Next) = 3;
    v58 = 2 * a3[19];
    *((_DWORD *)&v41[a3[19]].Next + 2) = *(_DWORD *)(a8 + 8);
    if ( v56[6][5] == 131 )
    {
      if ( v57 )
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v56, (__int64)v47, v57);
    }
    else
    {
      if ( v57 )
      {
        v59 = *(_DWORD *)(v57 + 272);
        v58 = 0;
        v60 = 0;
        v140 = 0;
        v61 = 0;
        v146 = 0;
        if ( !v59 )
          goto LABEL_92;
        ThreadObjectCompartmentId = **v56;
        if ( !ThreadObjectCompartmentId )
          ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
        v63 = KfRaiseIrql(2u);
        memset(&v173, 0, sizeof(v173));
        _InterlockedIncrement(&dword_1C01FD780);
        if ( !KeTestSpinLock(&qword_1C01FD778) )
        {
          _InterlockedDecrement(&dword_1C01FD780);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD778, &v173);
          _InterlockedIncrement(&dword_1C01FD780);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v173);
        }
        v64 = (_QWORD **)(qword_1C01FD770 + 16LL * (ThreadObjectCompartmentId & (dword_1C01FD76C - 1)));
        v65 = *v64;
        if ( *v64 == v64 )
        {
LABEL_214:
          v66 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v66 = v65 - 6;
            if ( *((_DWORD *)v65 - 12) == ThreadObjectCompartmentId )
              break;
            v65 = (_QWORD *)*v65;
            if ( v65 == v64 )
              goto LABEL_214;
          }
          _InterlockedIncrement((volatile signed __int32 *)v66 + 8);
        }
        _InterlockedDecrement(&dword_1C01FD780);
        KeLowerIrql(v63);
        if ( v66 )
        {
          v67 = KfRaiseIrql(2u);
          memset(&v174, 0, sizeof(v174));
          _InterlockedIncrement((volatile signed __int32 *)v66 + 38);
          if ( !KeTestSpinLock(v66 + 18) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v66 + 38);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v66 + 18, &v174);
            _InterlockedIncrement((volatile signed __int32 *)v66 + 38);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v174);
          }
          v68 = (_QWORD *)v66[20];
          if ( v68 == v66 + 20 )
          {
LABEL_215:
            v69 = 0LL;
          }
          else
          {
            while ( 1 )
            {
              v69 = v68 - 22;
              if ( *((_DWORD *)v68 - 42) == v59 )
                break;
              v68 = (_QWORD *)*v68;
              if ( v68 == v66 + 20 )
                goto LABEL_215;
            }
            _InterlockedIncrement((volatile signed __int32 *)v69 + 38);
          }
          _InterlockedDecrement((volatile signed __int32 *)v66 + 38);
          KeLowerIrql(v67);
          if ( *((int *)v66 + 8) <= 0 )
            goto LABEL_216;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v66 + 8, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem((PIO_WORKITEM)v66[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v66);
          if ( v69 )
          {
            v70 = *((_DWORD *)v69 + 38) <= 0;
            ProfileIdFromPacketInbound = *((_DWORD *)v69 + 14);
            v146 = 1;
            if ( !v70 )
            {
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v69 + 38, 0xFFFFFFFF) == 1 )
                IoQueueWorkItem(
                  (PIO_WORKITEM)v69[18],
                  (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
                  DelayedWorkQueue,
                  v69);
              goto LABEL_67;
            }
LABEL_216:
            KeBugCheck(0x1Cu);
          }
        }
LABEL_67:
        v71 = **v144;
        if ( !v71 )
          v71 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
        v72 = KfRaiseIrql(2u);
        memset(&v175, 0, sizeof(v175));
        _InterlockedIncrement(&dword_1C01F8550);
        if ( !KeTestSpinLock(&qword_1C01F8548) )
        {
          _InterlockedDecrement(&dword_1C01F8550);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F8548, &v175);
          _InterlockedIncrement(&dword_1C01F8550);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v175);
        }
        v73 = (_QWORD **)(qword_1C01F8540 + 16LL * (v71 & (dword_1C01F853C - 1)));
        v74 = *v73;
        if ( *v73 == v73 )
        {
LABEL_218:
          v75 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v75 = v74 - 6;
            if ( *((_DWORD *)v74 - 12) == v71 )
              break;
            v74 = (_QWORD *)*v74;
            if ( v74 == v73 )
              goto LABEL_218;
          }
          _InterlockedIncrement((volatile signed __int32 *)v75 + 8);
        }
        _InterlockedDecrement(&dword_1C01F8550);
        KeLowerIrql(v72);
        if ( v75 )
        {
          v76 = KfRaiseIrql(2u);
          memset(&v176, 0, sizeof(v176));
          _InterlockedIncrement((volatile signed __int32 *)v75 + 38);
          if ( !KeTestSpinLock(v75 + 18) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v75 + 38);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v75 + 18, &v176);
            _InterlockedIncrement((volatile signed __int32 *)v75 + 38);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v176);
          }
          v77 = (_QWORD *)v75[20];
          if ( v77 == v75 + 20 )
          {
LABEL_219:
            v78 = 0LL;
          }
          else
          {
            while ( 1 )
            {
              v78 = v77 - 22;
              if ( *((_DWORD *)v77 - 42) == v59 )
                break;
              v77 = (_QWORD *)*v77;
              if ( v77 == v75 + 20 )
                goto LABEL_219;
            }
            _InterlockedIncrement((volatile signed __int32 *)v78 + 38);
          }
          _InterlockedDecrement((volatile signed __int32 *)v75 + 38);
          KeLowerIrql(v76);
          if ( *((int *)v75 + 8) <= 0 )
            goto LABEL_220;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v75 + 8, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem((PIO_WORKITEM)v75[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v75);
          if ( v78 )
          {
            v70 = *((_DWORD *)v78 + 38) <= 0;
            v61 = 1;
            v58 = *((_DWORD *)v78 + 14);
            v141 = 1;
            v140 = v58;
            if ( !v70 )
            {
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v78 + 38, 0xFFFFFFFF) == 1 )
              {
                IoQueueWorkItem(
                  (PIO_WORKITEM)v78[18],
                  (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
                  DelayedWorkQueue,
                  v78);
                v58 = v140;
                v61 = v141;
              }
              goto LABEL_89;
            }
LABEL_220:
            KeBugCheck(0x1Cu);
          }
        }
        v58 = v140;
        v61 = v140;
LABEL_89:
        v60 = v146;
        if ( v146 )
        {
          if ( !v61 )
          {
            v41 = ListEntry;
            v55 = (_DWORD **)a8;
            v56 = v144;
LABEL_93:
            if ( v60 )
            {
LABEL_94:
              v57 = v147;
              goto LABEL_95;
            }
LABEL_225:
            if ( !v61 )
              ProfileIdFromPacketInbound = *((_DWORD *)v56 + 14);
            goto LABEL_94;
          }
        }
        else if ( v61 )
        {
          v41 = ListEntry;
          ProfileIdFromPacketInbound = v58;
          v55 = (_DWORD **)a8;
          v56 = v144;
          goto LABEL_225;
        }
        v41 = ListEntry;
        v55 = (_DWORD **)a8;
        v56 = v144;
        if ( ProfileIdFromPacketInbound < v58 )
          goto LABEL_93;
LABEL_92:
        ProfileIdFromPacketInbound = v58;
        goto LABEL_93;
      }
      ProfileIdFromPacketInbound = *((_DWORD *)v56 + 14);
    }
LABEL_95:
    AlepFillEdgeInterfaceRelatedFields(
      v58,
      (_DWORD)a3,
      (_DWORD)v56,
      v57,
      0LL,
      0LL,
      0LL,
      a15,
      0,
      ProfileIdFromPacketInbound,
      0,
      (__int64)v41);
    v79 = a3[34];
    v156 = 0LL;
    v157 = 0LL;
    LODWORD(v41[v79].Next) = 0;
    LODWORD(v41[a3[35]].Next) = 4;
    *((_QWORD *)&v41[a3[35]].Next + 1) = v56 + 10;
    if ( *((_QWORD *)SpinLock + 27) )
    {
      WfpAleQueryPeerTokenInformation(SpinLock, &v157, &v156);
      if ( v156 )
      {
        *((_QWORD *)&v152 + 1) = v156 + 136;
        LODWORD(v152) = *(_DWORD *)(v156 + 48);
        LODWORD(v41[a3[9]].Next) = 16;
        *((_QWORD *)&v41[a3[9]].Next + 1) = &v152;
      }
      if ( v157 )
      {
        *((_QWORD *)&v164 + 1) = v157 + 136;
        v119 = &v164;
        LODWORD(v164) = *(_DWORD *)(v157 + 48);
        LODWORD(v41[a3[10]].Next) = 16;
        v120 = a3[10];
        goto LABEL_232;
      }
    }
    else if ( a16 && a25 )
    {
      v117 = *(_QWORD *)(a25 + 496);
      *((_QWORD *)&v152 + 1) = v117 + 136;
      v118 = *(_DWORD *)(v117 + 48);
      v119 = &v152;
      LODWORD(v152) = v118;
      LODWORD(v41[a3[9]].Next) = 16;
      v120 = a3[9];
LABEL_232:
      *((_QWORD *)&v41[v120].Next + 1) = v119;
    }
    if ( (SpinLock[8] & 0x2000) != 0 )
    {
      LODWORD(v41[a3[17]].Next) = 3;
      *((_DWORD *)&v41[a3[17]].Next + 2) = SpinLock[129];
    }
    LODWORD(v41[a3[18]].Next) = 3;
    *((_DWORD *)&v41[a3[18]].Next + 2) = SpinLock[66];
    LODWORD(v41[a3[40]].Next) = 3;
    *((_DWORD *)&v41[a3[40]].Next + 2) = **v55;
    v80 = v142[0];
    memset(v142[0], 0, 0x280uLL);
    *((_QWORD *)&v160 + 1) = &v160;
    *(_QWORD *)&v160 = &v160;
    v80[39].Next = (_SLIST_ENTRY *)&v160;
    if ( SpinLock[172] == 1 )
      HIDWORD(v80->Next) |= 0x80000u;
    LODWORD(v80->Next) |= 0x80u;
    *((_QWORD *)&v80->Next + 1) = &v166;
    v81 = (__int64 *)(&v80[6].Next + 1);
    LODWORD(v80->Next) |= 0x20u;
    v80[4].Next = *(_SLIST_ENTRY **)(*((_QWORD *)SpinLock + 61) + 32LL);
    LODWORD(v80->Next) |= 4u;
    *((_DWORD *)&v80[2].Next + 2) = a12;
    LODWORD(v80->Next) |= 0x400u;
    *((_DWORD *)&v80[2].Next + 3) = a13;
    LODWORD(v80->Next) |= 0x800u;
    LODWORD(v80[5].Next) = **v55;
    v82 = *((_QWORD *)SpinLock + 61);
    *((_QWORD *)&v165 + 1) = *(_QWORD *)(v82 + 16);
    LODWORD(v165) = *(unsigned __int16 *)(v82 + 10);
    LODWORD(v80->Next) |= 8u;
    v80[3].Next = (_SLIST_ENTRY *)&v165;
    LODWORD(v80->Next) |= 0x10u;
    *((_QWORD *)&v80[3].Next + 1) = *(_QWORD *)(*((_QWORD *)SpinLock + 62) + 40LL);
    LODWORD(v80->Next) |= 0x4000u;
    *((_QWORD *)&v80[6].Next + 1) = a18;
    v83 = v139;
    *((_WORD *)SpinLock + 200) = v139;
    KfdGetLayerCacheEpoch(v83, SpinLock + 94);
    v84 = *((_QWORD *)SpinLock + 69);
    if ( v84 )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v85 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
      v86 = (char *)endpointHandleTable + v85;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v85 + 64), &LockHandle);
      v87 = 0;
      if ( *((int *)v86 + 18) >= 0 )
      {
        v88 = v86 + 128;
        do
        {
          while ( *v88 )
            ;
          ++v87;
          v88 += 16;
        }
        while ( v87 <= *((_DWORD *)v86 + 18) );
      }
      if ( !_InterlockedCompareExchange64(
              (volatile signed __int64 *)(v84 + 544),
              *(_QWORD *)((char *)endpointHandleTable + v85 + 424),
              0LL) )
      {
        *(_QWORD *)((char *)endpointHandleTable + v85 + 424) += *(unsigned int *)endpointHandleTable;
        *(_QWORD *)(v84 + 536) = *(_QWORD *)(v84 + 544);
        WfpHashtableInsert((char *)endpointHandleTable + v85 + 384, v84 + 520);
        WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v85 + 384));
        v147 = v84 + 104;
        WfpAleIncrementWaitRefEx(v84 + 104, 1LL);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v89 = *(_SLIST_ENTRY **)(v84 + 544);
      v80 = v142[0];
    }
    else
    {
      v89 = 0LL;
    }
    LODWORD(v80->Next) |= 0x8000u;
    v171 = v89;
    v80[7].Next = a20;
    if ( v89 )
    {
      LODWORD(v80->Next) |= 0x4000000u;
      v80[12].Next = v89;
    }
    v90 = DWORD2(v168);
    if ( DWORD2(v168) )
    {
      LODWORD(v80->Next) |= 0x20000u;
      *((_DWORD *)&v80[7].Next + 2) = v90;
    }
    v91 = (_SLIST_ENTRY *)v169;
    if ( (_QWORD)v169 )
    {
      LODWORD(v80->Next) |= 0x10000u;
      v80[8].Next = v91;
      *((_DWORD *)&v80[8].Next + 2) = DWORD2(v169);
    }
    v92 = (_SLIST_ENTRY *)v170;
    if ( (_QWORD)v170 )
    {
      LODWORD(v80->Next) |= 0x800000u;
      v80[9].Next = v92;
      *((_DWORD *)&v80[9].Next + 2) = DWORD2(v170);
    }
    v80[17].Next = a21;
    if ( !KfdAleAcquireFlowHandleForFlow(SpinLock, 0LL, &v158) )
    {
      LODWORD(v80->Next) |= 2u;
      v80[2].Next = v158;
      KfdAleReleaseFlowHandleForFlow(SpinLock);
    }
    v38 = 0LL;
    v93 = v153;
    LOBYTE(v80[37].Next) = *(_BYTE *)(*((_QWORD *)SpinLock + 62) + 104LL);
    *(PSLIST_ENTRY)((char *)v80 + 600) = *(PSLIST_ENTRY)(*((_QWORD *)SpinLock + 62) + 112LL);
    v94 = *(_QWORD *)(*((_QWORD *)SpinLock + 62) + 128LL);
    *((_QWORD *)&v80[38].Next + 1) = v94;
    if ( a17 )
    {
      *(_DWORD *)v93 = 4097;
    }
    else
    {
      v95 = KfdClassify((unsigned __int16)v148, &v148, v80, v57, 0LL, v93);
      if ( v95 )
      {
        v100 = v95;
        v101 = "KfdClassify";
        goto LABEL_156;
      }
      v94 = *v81;
      if ( *v81 && *(_BYTE *)(v94 + 81) )
      {
        if ( !*(_DWORD *)(v94 + 8) )
          v94 = *(_QWORD *)(v94 + 336);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v94 + 84), 0xFFFFFFFF) == 1 )
        {
          v121 = *(void (__fastcall **)(__int64, _QWORD))(v94 + 24);
          *(_BYTE *)(v94 + 81) = 0;
          v121(v94, 0LL);
        }
        v102 = WfpReportSysErrorAsNtStatus(v94, "WfpAleClassify", 259LL);
        v80 = v142[0];
LABEL_157:
        v38 = v102;
        if ( v102 && (_DWORD)v102 != 259 )
        {
          WfpShimIndicateDiscardGeneral((unsigned __int16)v148, (unsigned int)&v148, (_DWORD)v80, v57, 0, v93);
LABEL_127:
          if ( !v38 )
          {
            if ( (SpinLock[42] & 0x2000) != 0 )
              _InterlockedAnd((volatile signed __int32 *)SpinLock + 42, 0xFFFFEFFF);
            if ( *((_WORD *)SpinLock + 20) == 2 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
              {
                WPP_SF_S_IPV4_d_IPV4_dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  14,
                  (unsigned int)&WPP_c08b457e054d3a0da2052f3fd42dd46b_Traceguids,
                  *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
                  **(_QWORD **)(v159 + 16),
                  v137,
                  v155,
                  v135,
                  SpinLock[6]);
              }
            }
            else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                   && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                   && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_S_IPV6_d_IPV6_dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                15,
                (unsigned int)&WPP_c08b457e054d3a0da2052f3fd42dd46b_Traceguids,
                *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
                **(_QWORD **)(v159 + 16),
                v137,
                v155,
                v135,
                SpinLock[6]);
            }
            IsLayerEmpty = SpinLock[8];
            v27 = v143;
            v28 = v132;
            if ( (IsLayerEmpty & 0x40) == 0 )
              _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x40u);
            goto LABEL_135;
          }
          IsLayerEmpty = WfpReportError(v38, "WfpAleClassify");
LABEL_161:
          v27 = v143;
          v28 = v132;
LABEL_135:
          v97 = 1;
          goto LABEL_136;
        }
LABEL_124:
        v96 = 0LL;
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
          v96 = 16LL;
        if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v96) )
        {
          if ( v57 )
            v122 = *(_QWORD *)(v57 + 248) & 0x7FFFFFFFFFFFFFFFLL;
          else
            v122 = *((_QWORD *)&v80[31].Next + 1);
          IndicateAleSuccessAudit((unsigned __int16)v148, (unsigned int)&v148, (_DWORD)v80, *(_QWORD *)(v93 + 16), v122);
        }
        goto LABEL_127;
      }
      if ( *(_DWORD *)v93 != 4097 )
        goto LABEL_124;
    }
    v100 = 3221225506LL;
    v101 = "WfpAleClassify";
LABEL_156:
    v102 = WfpReportSysErrorAsNtStatus(v94, v101, v100);
    goto LABEL_157;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, v142) )
      goto LABEL_10;
    v106 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v107 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v108 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v106 < *(_DWORD *)gIncomingValuesLookasideList )
      v108 = v106;
    v109 = *(_QWORD *)(v107 + 8 * v108);
    if ( !*(_BYTE *)(v109 + 112) )
      PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v107 + 8 * v108));
    ++*(_DWORD *)(v109 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v109) < *(_WORD *)(v109 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v109, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v109 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v109 + 56))(ListEntry, v109);
    }
  }
  ListEntry = 0LL;
  v142[0] = 0LL;
  if ( v133 )
  {
    if ( gWfpPerProContext )
    {
      v110 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( (unsigned int)(*v110 - 4) <= 1 )
        *v110 = 0;
    }
    KeLowerIrql(v28);
  }
  IsLayerEmpty = WfpReportSysErrorAsNtStatus(v105, "WfpAlepAuthorizeAccept", 3221225626LL);
  v38 = IsLayerEmpty;
  v97 = 0;
LABEL_136:
  if ( *((_QWORD *)&v151 + 1) )
  {
    IsLayerEmpty = WfpPoolFree((void **)&v151 + 1);
    *((_QWORD *)&v151 + 1) = 0LL;
    LODWORD(v151) = 0;
  }
  if ( v27 )
    IsLayerEmpty = WfpAleDecrementWaitRef(v27 + 26);
  if ( v97 )
  {
    LODWORD(IsLayerEmpty) = HIDWORD(KeGetPcr()[1].LockArray);
    v98 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * IsLayerEmpty);
    KfdReleaseTerminatingFilters(v142[0][39].Next);
    if ( ListEntry == v98[3] )
    {
      *((_BYTE *)v98 + 32) = 0;
    }
    else
    {
      v123 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v124 = *((_QWORD *)gMetadataLookasideList + 4);
      v125 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v123 < *(_DWORD *)gMetadataLookasideList )
        v125 = v123;
      v126 = *(_QWORD *)(v124 + 8 * v125);
      if ( !*(_BYTE *)(v126 + 112) )
        PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v124 + 8 * v125));
      ++*(_DWORD *)(v126 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v126) < *(_WORD *)(v126 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v126, v142[0]);
      }
      else
      {
        ++*(_DWORD *)(v126 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v126 + 56))(v142[0], v126);
      }
      v127 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v128 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v129 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v127 < *(_DWORD *)gIncomingValuesLookasideList )
        v129 = v127;
      v130 = *(_QWORD *)(v128 + 8 * v129);
      if ( !*(_BYTE *)(v130 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v128 + 8 * v129));
      ++*(_DWORD *)(v130 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v130) < *(_WORD *)(v130 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v130, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v130 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v130 + 56))(ListEntry, v130);
      }
    }
    if ( v133 )
    {
      if ( gWfpPerProContext )
      {
        v131 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v131 - 4) <= 1 )
          *v131 = 0;
      }
      KeLowerIrql(v28);
    }
  }
  if ( v38 )
    WfpReportError(v38, "WfpAlepAuthorizeAccept");
  return v38;
}
