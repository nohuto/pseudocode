/*
 * XREFs of WfpAlepAuthorizeAccept @ 0x1C00158E0
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C0014150 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0017060 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0022630 (WfpShimIndicateDiscardGeneral.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C002AA84 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpPoolFree @ 0x1C00498F0 (WfpPoolFree.c)
 *     WfpAleDecrementWaitRef @ 0x1C0052C34 (WfpAleDecrementWaitRef.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C005C5A4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005C6B4 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0095794 (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0096364 (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C0129824 (IndicateAleSuccessAudit.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C012DCFC (WfpAleTransferAleIpsecContext.c)
 *     AleSetFlowPreclassified @ 0x1C012FB74 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0130F30 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0131158 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0131234 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C013BD70 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepAuthorizeAccept(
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
        __int64 a14,
        int a15,
        char a16,
        char a17,
        __int64 a18,
        __int64 a19,
        _SLIST_ENTRY *a20,
        char a21,
        char a22,
        char a23,
        __int64 a24,
        __int64 a25)
{
  KIRQL v26; // r15
  unsigned int *v28; // rsi
  _QWORD *v29; // rdx
  PVOID v30; // rcx
  _QWORD *v31; // rax
  unsigned int *v32; // rcx
  char *v33; // rdi
  unsigned int *v34; // rdx
  char *v35; // rdx
  _SLIST_ENTRY *v36; // rax
  __int16 v37; // r13
  unsigned int v38; // edi
  int v39; // r12d
  __int64 v40; // rcx
  unsigned int v41; // r8d
  __int64 v42; // r9
  __int64 v43; // rax
  __int64 v44; // rbx
  _DWORD *v45; // rcx
  __int64 IsLayerEmpty; // rax
  __int64 v47; // rsi
  char v48; // bl
  int v49; // r15d
  unsigned __int64 v50; // r8
  __int64 v51; // r9
  char *v52; // rdx
  _DWORD *v53; // rcx
  __int16 v54; // ax
  __int64 v55; // rcx
  __int64 v56; // rcx
  int v57; // eax
  PSLIST_ENTRY v58; // rdi
  KSPIN_LOCK v59; // rcx
  void *v60; // rdx
  KSPIN_LOCK v61; // rcx
  __int64 v62; // rax
  unsigned int *v63; // rdx
  unsigned int *v64; // rax
  int v65; // ecx
  unsigned int *v66; // rax
  unsigned int *v67; // rax
  unsigned int v68; // ecx
  unsigned int *v69; // rax
  _DWORD **v70; // rsi
  int v71; // eax
  int v72; // ecx
  int v73; // eax
  int v74; // ecx
  __int64 v75; // r9
  unsigned int ProfileIdFromPacketInbound; // r15d
  __int64 v77; // r12
  unsigned int v78; // ecx
  int v79; // r12d
  int v80; // eax
  int v81; // edx
  int ThreadObjectCompartmentId; // esi
  KIRQL v83; // r13
  _QWORD **v84; // rcx
  _QWORD *v85; // rax
  _QWORD *v86; // rdi
  KIRQL v87; // r13
  _QWORD *v88; // rax
  _QWORD *v89; // rsi
  bool v90; // cc
  int v91; // esi
  KIRQL v92; // r13
  _QWORD **v93; // rcx
  _QWORD *v94; // rax
  _QWORD *v95; // rdi
  KIRQL v96; // r13
  _QWORD *v97; // rax
  _QWORD *v98; // rsi
  __int64 v99; // r15
  __int64 v100; // rax
  __int128 *v101; // rcx
  __int64 v102; // rax
  __int64 v103; // rcx
  int v104; // eax
  PSLIST_ENTRY v105; // rdi
  KSPIN_LOCK v106; // rcx
  __int64 v107; // rcx
  __int64 EndpointHandle; // rax
  KSPIN_LOCK v109; // rcx
  _SLIST_ENTRY *v110; // rsi
  __int64 v111; // rax
  int v112; // eax
  _SLIST_ENTRY *v113; // rax
  _SLIST_ENTRY *v114; // rax
  __int64 v115; // r14
  __int64 v116; // rcx
  unsigned int v117; // eax
  __int64 v118; // r8
  const char *v119; // rdx
  void (__fastcall *v120)(__int64, _QWORD); // rax
  __int64 v121; // rax
  __int64 v122; // rdx
  __int64 v123; // rax
  PSLIST_ENTRY *v124; // rbx
  unsigned int v125; // r8d
  __int64 v126; // r9
  __int64 v127; // rax
  __int64 v128; // rbx
  unsigned int v129; // r8d
  __int64 v130; // r9
  __int64 v131; // rax
  __int64 v132; // rbx
  _DWORD *v133; // rcx
  unsigned int v135; // [rsp+48h] [rbp-B8h]
  char v136; // [rsp+60h] [rbp-A0h]
  __int16 v137; // [rsp+62h] [rbp-9Eh]
  __int16 v138; // [rsp+62h] [rbp-9Eh]
  unsigned __int16 v139; // [rsp+64h] [rbp-9Ch]
  __int16 v140; // [rsp+64h] [rbp-9Ch]
  KIRQL v141; // [rsp+66h] [rbp-9Ah]
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v143; // [rsp+70h] [rbp-90h]
  unsigned int v144; // [rsp+74h] [rbp-8Ch]
  int v145; // [rsp+78h] [rbp-88h]
  PSLIST_ENTRY v146; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v147; // [rsp+8Ch] [rbp-74h] BYREF
  int v148; // [rsp+90h] [rbp-70h]
  __int64 v149; // [rsp+98h] [rbp-68h]
  __int128 v150; // [rsp+A0h] [rbp-60h] BYREF
  int v151; // [rsp+B0h] [rbp-50h]
  __int64 v152; // [rsp+B8h] [rbp-48h]
  unsigned int *v153; // [rsp+C0h] [rbp-40h]
  __int128 v154; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v155; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v156; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v157; // [rsp+F8h] [rbp-8h]
  __int64 v158; // [rsp+100h] [rbp+0h]
  __int64 v159; // [rsp+108h] [rbp+8h]
  KSPIN_LOCK v160; // [rsp+110h] [rbp+10h] BYREF
  __int64 v161; // [rsp+118h] [rbp+18h] BYREF
  __int64 v162; // [rsp+120h] [rbp+20h] BYREF
  _SLIST_ENTRY *v163; // [rsp+128h] [rbp+28h] BYREF
  __int128 v164; // [rsp+130h] [rbp+30h] BYREF
  __int128 v165; // [rsp+140h] [rbp+40h] BYREF
  __int128 v166; // [rsp+150h] [rbp+50h] BYREF
  __int128 v167; // [rsp+160h] [rbp+60h] BYREF
  __int128 v168; // [rsp+170h] [rbp+70h] BYREF
  __int128 v169; // [rsp+180h] [rbp+80h] BYREF
  __int128 v170; // [rsp+190h] [rbp+90h]
  __int128 v171; // [rsp+1A0h] [rbp+A0h]
  __int128 v172; // [rsp+1B0h] [rbp+B0h]
  __int64 v173; // [rsp+1C0h] [rbp+C0h]
  __int128 v174; // [rsp+1C8h] [rbp+C8h] BYREF
  __int64 v175; // [rsp+1D8h] [rbp+D8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1E0h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v177; // [rsp+1F8h] [rbp+F8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v178; // [rsp+210h] [rbp+110h] BYREF
  struct _KLOCK_QUEUE_HANDLE v179; // [rsp+228h] [rbp+128h] BYREF
  struct _KLOCK_QUEUE_HANDLE v180; // [rsp+240h] [rbp+140h] BYREF
  _OWORD Source2[5]; // [rsp+260h] [rbp+160h] BYREF

  v159 = a9;
  v149 = a14;
  v26 = 0;
  v157 = a25;
  v158 = a4;
  v175 = 0LL;
  v28 = 0LL;
  v136 = 0;
  v173 = 0LL;
  v143 = a2;
  v152 = a19;
  v153 = 0LL;
  v174 = 0LL;
  ListEntry = 0LL;
  v166 = 0LL;
  v146 = 0LL;
  v156 = 0LL;
  v141 = 0;
  v167 = 0LL;
  v163 = 0LL;
  v155 = 0LL;
  v168 = 0LL;
  v169 = 0LL;
  v150 = 0LL;
  v164 = 0LL;
  v170 = 0LL;
  v171 = 0LL;
  v172 = 0LL;
  v29 = (_QWORD *)WfpNblInfoGet(a19);
  if ( !v29 || (v30 = MmBadPointer, v29 == MmBadPointer) )
  {
    v30 = MmBadPointer;
    v31 = 0LL;
    if ( v29 == MmBadPointer )
      v31 = MmBadPointer;
  }
  else
  {
    v31 = (_QWORD *)v29[1];
  }
  if ( a19 && v31 && v31 != v30 )
  {
    v32 = (unsigned int *)v31[39];
    memset(Source2, 0, sizeof(Source2));
    if ( v32 )
    {
      v31[39] = 0LL;
      v28 = v32;
      _InterlockedDecrement(&gAleASyncCount);
      v153 = v32;
    }
    v33 = (char *)(v31 + 22);
    if ( RtlCompareMemory(v31 + 22, Source2, 0x50uLL) != 80 )
    {
      v34 = SpinLock;
      if ( v28 )
        v34 = v28;
      WfpAleTransferAleIpsecContext(v33, v34 + 34);
      _InterlockedDecrement(&gAleASyncCount);
    }
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    v26 = WfpRaiseIrqlToDispatchLevel();
    v141 = v26;
    v136 = 1;
  }
  LODWORD(v30) = HIDWORD(KeGetPcr()[1].LockArray);
  v35 = (char *)gPerProcessorContext + 72 * (_QWORD)v30;
  if ( !v35[32] )
  {
    v36 = (_SLIST_ENTRY *)*((_QWORD *)v35 + 2);
    ListEntry = (PSLIST_ENTRY)*((_QWORD *)v35 + 3);
    v146 = v36;
    v35[32] = 1;
LABEL_19:
    v37 = *((_WORD *)SpinLock + 20);
    if ( v37 == 2 )
    {
      v38 = 82;
      v39 = 85;
    }
    else
    {
      v38 = 86;
      v39 = 89;
    }
    v137 = a11;
    v139 = a6;
    while ( 1 )
    {
      v147 = 0;
      v47 = 0LL;
      v160 = 0LL;
      v49 = 0;
      v151 = 0;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v165 = 0LL;
      IsLayerEmpty = KfdIsLayerEmpty((unsigned __int16)v38);
      if ( !(_DWORD)IsLayerEmpty )
      {
        v50 = 0x1C0000000uLL;
        LOWORD(v165) = v38;
        v154 = 0LL;
        v52 = &aWfpaleinsertto[4 * v38];
        DWORD1(v165) = *(unsigned __int16 *)v52;
        *((_QWORD *)&v165 + 1) = &v154;
        IsLayerEmpty = (int)(v38 - 82);
        switch ( v38 )
        {
          case 'R':
          case 'V':
            v53 = a5;
            goto LABEL_41;
          case 'S':
          case 'W':
            v53 = a10;
LABEL_41:
            if ( !v53 )
              goto LABEL_54;
            IsLayerEmpty = 3LL;
            v50 = 11LL;
            if ( v37 != 2 )
              IsLayerEmpty = 11LL;
            if ( *v53 != (_DWORD)IsLayerEmpty )
              goto LABEL_54;
            *(&v154 + *((unsigned __int16 *)v52 + 1)) = *(_OWORD *)v53;
            break;
          case 'T':
          case 'X':
            v54 = v139;
            goto LABEL_49;
          case 'U':
          case 'Y':
            v54 = v137;
LABEL_49:
            v55 = 2LL * *((unsigned __int16 *)v52 + 1);
            *((_DWORD *)&v154 + 2 * v55) = 2;
            *((_WORD *)&v154 + 4 * v55 + 4) = __ROR2__(v54, 8);
            break;
          default:
            __fastfail(0x25u);
        }
        IsLayerEmpty = KfdPreClassify((unsigned __int16)v38, &v165, &v160, v51);
        if ( (_DWORD)IsLayerEmpty )
        {
          IsLayerEmpty = WfpReportSysErrorAsNtStatus(v56, "KfdPreClassify", (unsigned int)IsLayerEmpty);
          v47 = IsLayerEmpty;
          if ( IsLayerEmpty )
            IsLayerEmpty = (__int64)WfpReportError(IsLayerEmpty, (int)"WfpAlePreClassifyForLayer");
        }
        else
        {
          v49 = 1;
          v151 = 1;
        }
      }
LABEL_54:
      if ( v47 )
        break;
      if ( v49 )
      {
        AleSetFlowPreclassified(SpinLock, v38, v50, v51);
        KfdGetLayerPreclassifyEpoch((unsigned __int16)v38, &v147);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
        while ( SpinLock[2] )
          ;
        v57 = (int)(v38 - 82) % 4;
        *(_QWORD *)&SpinLock[2 * v57 + 112] = v160;
        SpinLock[v57 + 96] = v147;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v137 = a11;
        IsLayerEmpty = a6;
        v139 = a6;
      }
      if ( (int)++v38 > v39 )
        goto LABEL_63;
    }
    IsLayerEmpty = (__int64)WfpReportError(v47, (int)"WfpAlePreClassify");
LABEL_63:
    if ( v47 )
      goto LABEL_221;
    v58 = ListEntry;
    memset(ListEntry, 0, 0x270uLL);
    v59 = *((_QWORD *)SpinLock + 61);
    v60 = &gAleNullSid;
    LOWORD(v150) = v143;
    DWORD1(v150) = *a3;
    *((_QWORD *)&v150 + 1) = v58;
    *((_QWORD *)&v166 + 1) = *(_QWORD *)(v59 + 16);
    LODWORD(v166) = *(unsigned __int16 *)(v59 + 10);
    LODWORD(v58[a3[1]].Next) = 12;
    *((_QWORD *)&v58[a3[1]].Next + 1) = &v166;
    v61 = *((_QWORD *)SpinLock + 62);
    *((_QWORD *)&v167 + 1) = v61 + 200;
    LODWORD(v167) = *(_DWORD *)(v61 + 64);
    LODWORD(v58[a3[2]].Next) = 16;
    *((_QWORD *)&v58[a3[2]].Next + 1) = &v167;
    if ( *(_QWORD *)(*((_QWORD *)SpinLock + 62) + 256LL) )
      v60 = *(void **)(*((_QWORD *)SpinLock + 62) + 256LL);
    LODWORD(v58[a3[37]].Next) = 13;
    *((_QWORD *)&v58[a3[37]].Next + 1) = v60;
    v62 = *(_QWORD *)(*((_QWORD *)SpinLock + 62) + 136LL);
    if ( v62 )
    {
      IsLayerEmpty = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v62 + 8) + 32LL), &v156);
      v47 = IsLayerEmpty;
      if ( IsLayerEmpty )
        goto LABEL_221;
    }
    v63 = v153;
    LODWORD(v58[a3[38]].Next) = 12;
    *((_QWORD *)&v58[a3[38]].Next + 1) = &v156;
    v58[a3[3]] = *(PSLIST_ENTRY)a5;
    v58[a3[7]] = *(PSLIST_ENTRY)a10;
    LODWORD(v58[a3[41]].Next) = 20;
    *((_QWORD *)&v58[a3[41]].Next + 1) = SpinLock + 112;
    LODWORD(v58[a3[43]].Next) = 20;
    *((_QWORD *)&v58[a3[43]].Next + 1) = SpinLock + 114;
    v64 = v63;
    if ( !v63 )
      v64 = SpinLock;
    BYTE8(v174) = 0;
    *(_QWORD *)&v174 = v64;
    LODWORD(v58[a3[6]].Next) = 1;
    *((_BYTE *)&v58[a3[6]].Next + 8) = *((_BYTE *)SpinLock + 24);
    v65 = 0;
    LODWORD(v58[a3[16]].Next) = 3;
    v66 = v63;
    if ( !v63 )
      v66 = SpinLock;
    if ( v66 != (unsigned int *)-136LL )
    {
      v67 = v63;
      if ( !v63 )
        v67 = SpinLock;
      v68 = v67[42];
      v69 = v63;
      v65 = 2 * (v68 & 1);
      if ( !v63 )
        v69 = SpinLock;
      if ( (v69[42] & 0x800) != 0 )
        v65 |= 0x10000u;
    }
    v70 = (_DWORD **)a8;
    v71 = v65 | 1;
    if ( !a16 )
      v71 = v65;
    v72 = v71 | 0x400000;
    if ( !a21 )
      v72 = v71;
    v73 = v72 | 0x800000;
    if ( !a22 )
      v73 = v72;
    v74 = v73 | 0x1000000;
    if ( !a23 )
      v74 = v73;
    *((_DWORD *)&v58[a3[16]].Next + 2) = v74;
    v140 = __ROR2__(v139, 8);
    LODWORD(v58[a3[5]].Next) = 2;
    *((_WORD *)&v58[a3[5]].Next + 4) = v140;
    v138 = __ROR2__(v137, 8);
    LODWORD(v58[a3[8]].Next) = 2;
    *((_WORD *)&v58[a3[8]].Next + 4) = v138;
    LODWORD(v58[a3[42]].Next) = 20;
    *((_QWORD *)&v58[a3[42]].Next + 1) = SpinLock + 116;
    LODWORD(v58[a3[44]].Next) = 20;
    *((_QWORD *)&v58[a3[44]].Next + 1) = SpinLock + 118;
    LODWORD(v58[a3[4]].Next) = 1;
    *((_BYTE *)&v58[a3[4]].Next + 8) = a7;
    LODWORD(v58[a3[12]].Next) = 4;
    *((_QWORD *)&v58[a3[12]].Next + 1) = a8 + 16;
    LODWORD(v58[a3[13]].Next) = 3;
    *((_DWORD *)&v58[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a8 + 48) + 20LL);
    LODWORD(v58[a3[14]].Next) = 3;
    v75 = v149;
    ProfileIdFromPacketInbound = 0;
    v77 = v152;
    *((_DWORD *)&v58[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a8 + 48) + 24LL);
    LODWORD(v58[a3[19]].Next) = 3;
    v78 = 2 * a3[19];
    *((_DWORD *)&v58[a3[19]].Next + 2) = *(_DWORD *)(a8 + 8);
    if ( *(_DWORD *)(*(_QWORD *)(v75 + 48) + 20LL) == 131 )
    {
      if ( v77 )
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v75);
LABEL_155:
      v135 = ProfileIdFromPacketInbound;
      v99 = v149;
      AlepFillEdgeInterfaceRelatedFields(v78, (_DWORD)a3, v149, v77, 0LL, 0LL, 0LL, a15, 0, v135, 0, (__int64)v58);
      v100 = a3[34];
      v161 = 0LL;
      v162 = 0LL;
      LODWORD(v58[v100].Next) = 0;
      LODWORD(v58[a3[35]].Next) = 4;
      *((_QWORD *)&v58[a3[35]].Next + 1) = v99 + 80;
      if ( *((_QWORD *)SpinLock + 27) )
      {
        WfpAleQueryPeerTokenInformation(SpinLock, &v162, &v161);
        if ( v161 )
        {
          *((_QWORD *)&v155 + 1) = v161 + 200;
          LODWORD(v155) = *(_DWORD *)(v161 + 64);
          LODWORD(v58[a3[9]].Next) = 16;
          *((_QWORD *)&v58[a3[9]].Next + 1) = &v155;
        }
        if ( v162 )
        {
          *((_QWORD *)&v168 + 1) = v162 + 200;
          v101 = &v168;
          LODWORD(v168) = *(_DWORD *)(v162 + 64);
          LODWORD(v58[a3[10]].Next) = 16;
          v102 = a3[10];
LABEL_163:
          *((_QWORD *)&v58[v102].Next + 1) = v101;
        }
      }
      else if ( a16 && a24 )
      {
        v103 = *(_QWORD *)(a24 + 496);
        *((_QWORD *)&v155 + 1) = v103 + 200;
        v104 = *(_DWORD *)(v103 + 64);
        v101 = &v155;
        LODWORD(v155) = v104;
        LODWORD(v58[a3[9]].Next) = 16;
        v102 = a3[9];
        goto LABEL_163;
      }
      if ( (SpinLock[8] & 0x2000) != 0 )
      {
        LODWORD(v58[a3[17]].Next) = 3;
        *((_DWORD *)&v58[a3[17]].Next + 2) = SpinLock[129];
      }
      LODWORD(v58[a3[18]].Next) = 3;
      *((_DWORD *)&v58[a3[18]].Next + 2) = SpinLock[66];
      LODWORD(v58[a3[40]].Next) = 3;
      *((_DWORD *)&v58[a3[40]].Next + 2) = **v70;
      v105 = v146;
      memset(v146, 0, 0x290uLL);
      *((_QWORD *)&v164 + 1) = &v164;
      *(_QWORD *)&v164 = &v164;
      v105[39].Next = (_SLIST_ENTRY *)&v164;
      if ( SpinLock[172] == 1 )
        HIDWORD(v105->Next) |= 0x80000u;
      LODWORD(v105->Next) |= 0x80u;
      *((_QWORD *)&v105->Next + 1) = &v174;
      LODWORD(v105->Next) |= 0x20u;
      v105[4].Next = *(_SLIST_ENTRY **)(*((_QWORD *)SpinLock + 61) + 32LL);
      LODWORD(v105->Next) |= 4u;
      *((_DWORD *)&v105[2].Next + 2) = a12;
      LODWORD(v105->Next) |= 0x400u;
      *((_DWORD *)&v105[2].Next + 3) = a13;
      LODWORD(v105->Next) |= 0x800u;
      LODWORD(v105[5].Next) = **v70;
      v106 = *((_QWORD *)SpinLock + 61);
      *((_QWORD *)&v169 + 1) = *(_QWORD *)(v106 + 16);
      LODWORD(v169) = *(unsigned __int16 *)(v106 + 10);
      LODWORD(v105->Next) |= 8u;
      v105[3].Next = (_SLIST_ENTRY *)&v169;
      LODWORD(v105->Next) |= 0x10u;
      *((_QWORD *)&v105[3].Next + 1) = *(_QWORD *)(*((_QWORD *)SpinLock + 62) + 56LL);
      LODWORD(v105->Next) |= 0x4000u;
      *((_QWORD *)&v105[6].Next + 1) = a18;
      v107 = v143;
      *((_WORD *)SpinLock + 200) = v143;
      KfdGetLayerCacheEpoch(v107, SpinLock + 94);
      EndpointHandle = WfpAleQueryEndpointHandle(SpinLock);
      v109 = *((_QWORD *)SpinLock + 69);
      v110 = (_SLIST_ENTRY *)EndpointHandle;
      *(_QWORD *)&v170 = EndpointHandle;
      if ( v109 )
        v111 = WfpAleQueryEndpointHandle(v109);
      else
        v111 = 0LL;
      LODWORD(v105->Next) |= 0x8000u;
      v173 = v111;
      v105[7].Next = v110;
      if ( v111 )
      {
        LODWORD(v105->Next) |= 0x4000000u;
        v105[12].Next = (_SLIST_ENTRY *)v111;
      }
      v112 = DWORD2(v170);
      if ( DWORD2(v170) )
      {
        LODWORD(v105->Next) |= 0x20000u;
        *((_DWORD *)&v105[7].Next + 2) = v112;
      }
      v113 = (_SLIST_ENTRY *)v171;
      if ( (_QWORD)v171 )
      {
        LODWORD(v105->Next) |= 0x10000u;
        v105[8].Next = v113;
        *((_DWORD *)&v105[8].Next + 2) = DWORD2(v171);
      }
      v114 = (_SLIST_ENTRY *)v172;
      if ( (_QWORD)v172 )
      {
        LODWORD(v105->Next) |= 0x800000u;
        v105[9].Next = v114;
        *((_DWORD *)&v105[9].Next + 2) = DWORD2(v172);
      }
      v105[17].Next = a20;
      if ( !KfdAleAcquireFlowHandleForFlow(SpinLock, 0LL, &v163) )
      {
        LODWORD(v105->Next) |= 2u;
        v105[2].Next = v163;
        KfdAleReleaseFlowHandleForFlow(SpinLock);
      }
      v47 = 0LL;
      v115 = v157;
      LOBYTE(v105[37].Next) = *(_BYTE *)(*((_QWORD *)SpinLock + 62) + 144LL);
      *(PSLIST_ENTRY)((char *)v105 + 600) = *(PSLIST_ENTRY)(*((_QWORD *)SpinLock + 62) + 152LL);
      v116 = *(_QWORD *)(*((_QWORD *)SpinLock + 62) + 168LL);
      *((_QWORD *)&v105[38].Next + 1) = v116;
      v105[40] = *(PSLIST_ENTRY)(*((_QWORD *)SpinLock + 62) + 184LL);
      if ( a17 )
      {
        *(_DWORD *)v115 = 4097;
      }
      else
      {
        v117 = KfdClassify((unsigned __int16)v150, &v150, v105, v77, 0LL, v115);
        if ( v117 )
        {
          v118 = v117;
          v119 = "KfdClassify";
LABEL_194:
          v121 = WfpReportSysErrorAsNtStatus(v116, v119, v118);
          goto LABEL_195;
        }
        v116 = *((_QWORD *)&v105[6].Next + 1);
        if ( v116 && *(_BYTE *)(v116 + 81) )
        {
          if ( !*(_DWORD *)(v116 + 8) )
            v116 = *(_QWORD *)(v116 + 336);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v116 + 84), 0xFFFFFFFF) == 1 )
          {
            v120 = *(void (__fastcall **)(__int64, _QWORD))(v116 + 24);
            *(_BYTE *)(v116 + 81) = 0;
            v120(v116, 0LL);
          }
          v121 = WfpReportSysErrorAsNtStatus(v116, "WfpAleClassify", 259LL);
          v105 = v146;
LABEL_195:
          v47 = v121;
          if ( v121 && (_DWORD)v121 != 259 )
          {
            WfpShimIndicateDiscardGeneral((unsigned __int16)v150, (unsigned int)&v150, (_DWORD)v105, v77, 0, v115);
LABEL_206:
            if ( v47 )
            {
              IsLayerEmpty = (__int64)WfpReportError(v47, (int)"WfpAleClassify");
            }
            else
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
                    (unsigned int)&WPP_5200fc10e7c33fa426e3ef71e3d59168_Traceguids,
                    *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
                    **(_QWORD **)(v158 + 16),
                    v140,
                    v159,
                    v138,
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
                  (unsigned int)&WPP_5200fc10e7c33fa426e3ef71e3d59168_Traceguids,
                  *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
                  **(_QWORD **)(v158 + 16),
                  v140,
                  v159,
                  v138,
                  SpinLock[6]);
              }
              IsLayerEmpty = SpinLock[8];
              if ( (IsLayerEmpty & 0x40) == 0 )
                _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x40u);
            }
LABEL_221:
            v48 = 1;
            goto LABEL_222;
          }
LABEL_198:
          v122 = 0LL;
          if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
            v122 = 16LL;
          if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v122) )
          {
            if ( v77 )
              v123 = *(_QWORD *)(v77 + 248) & 0x7FFFFFFFFFFFFFFFLL;
            else
              v123 = *((_QWORD *)&v105[31].Next + 1);
            IndicateAleSuccessAudit(
              (unsigned __int16)v150,
              (unsigned int)&v150,
              (_DWORD)v105,
              *(_QWORD *)(v115 + 16),
              v123);
          }
          goto LABEL_206;
        }
        if ( *(_DWORD *)v115 != 4097 )
          goto LABEL_198;
      }
      v118 = 3221225506LL;
      v119 = "WfpAleClassify";
      goto LABEL_194;
    }
    if ( !v77 )
    {
      ProfileIdFromPacketInbound = *(_DWORD *)(v75 + 56);
      goto LABEL_155;
    }
    v79 = *(_DWORD *)(v77 + 272);
    v78 = 0;
    v144 = 0;
    v80 = 0;
    v148 = 0;
    v81 = 0;
    if ( !v79 )
      goto LABEL_149;
    ThreadObjectCompartmentId = **(_DWORD **)v75;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v83 = KfRaiseIrql(2u);
    memset(&v177, 0, sizeof(v177));
    _InterlockedIncrement(&dword_1C01FD7F8);
    if ( !KeTestSpinLock(&qword_1C01FD7F0) )
    {
      _InterlockedDecrement(&dword_1C01FD7F8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD7F0, &v177);
      _InterlockedIncrement(&dword_1C01FD7F8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v177);
    }
    v84 = (_QWORD **)(qword_1C01FD7E8 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FD7E4 - 1)));
    v85 = *v84;
    if ( *v84 == v84 )
    {
LABEL_99:
      v86 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v86 = v85 - 6;
        if ( *((_DWORD *)v85 - 12) == ThreadObjectCompartmentId )
          break;
        v85 = (_QWORD *)*v85;
        if ( v85 == v84 )
          goto LABEL_99;
      }
      _InterlockedIncrement((volatile signed __int32 *)v86 + 8);
    }
    _InterlockedDecrement(&dword_1C01FD7F8);
    KeLowerIrql(v83);
    if ( v86 )
    {
      v87 = KfRaiseIrql(2u);
      memset(&v178, 0, sizeof(v178));
      _InterlockedIncrement((volatile signed __int32 *)v86 + 38);
      if ( !KeTestSpinLock(v86 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v86 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v86 + 18, &v178);
        _InterlockedIncrement((volatile signed __int32 *)v86 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v178);
      }
      v88 = (_QWORD *)v86[20];
      if ( v88 == v86 + 20 )
      {
LABEL_106:
        v89 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v89 = v88 - 22;
          if ( *((_DWORD *)v88 - 42) == v79 )
            break;
          v88 = (_QWORD *)*v88;
          if ( v88 == v86 + 20 )
            goto LABEL_106;
        }
        _InterlockedIncrement((volatile signed __int32 *)v89 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v86 + 38);
      KeLowerIrql(v87);
      if ( *((int *)v86 + 8) <= 0 )
        goto LABEL_138;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v86 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v86[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v86);
      if ( v89 )
      {
        v90 = *((_DWORD *)v89 + 38) <= 0;
        ProfileIdFromPacketInbound = *((_DWORD *)v89 + 14);
        v148 = 1;
        if ( !v90 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v89 + 38, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              (PIO_WORKITEM)v89[18],
              (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              v89);
          goto LABEL_114;
        }
LABEL_138:
        KeBugCheck(0x1Cu);
      }
    }
LABEL_114:
    v91 = **(_DWORD **)v149;
    if ( !v91 )
      v91 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v92 = KfRaiseIrql(2u);
    memset(&v179, 0, sizeof(v179));
    _InterlockedIncrement(dword_1C01F7D88);
    if ( !KeTestSpinLock(&qword_1C01F7D80) )
    {
      _InterlockedDecrement(dword_1C01F7D88);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F7D80, &v179);
      _InterlockedIncrement(dword_1C01F7D88);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v179);
    }
    v93 = (_QWORD **)(qword_1C01F7D78 + 16LL * (v91 & (unsigned int)(dword_1C01F7D74 - 1)));
    v94 = *v93;
    if ( *v93 == v93 )
    {
LABEL_121:
      v95 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v95 = v94 - 6;
        if ( *((_DWORD *)v94 - 12) == v91 )
          break;
        v94 = (_QWORD *)*v94;
        if ( v94 == v93 )
          goto LABEL_121;
      }
      _InterlockedIncrement((volatile signed __int32 *)v95 + 8);
    }
    _InterlockedDecrement(dword_1C01F7D88);
    KeLowerIrql(v92);
    if ( v95 )
    {
      v96 = KfRaiseIrql(2u);
      memset(&v180, 0, sizeof(v180));
      _InterlockedIncrement((volatile signed __int32 *)v95 + 38);
      if ( !KeTestSpinLock(v95 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v95 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v95 + 18, &v180);
        _InterlockedIncrement((volatile signed __int32 *)v95 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v180);
      }
      v97 = (_QWORD *)v95[20];
      if ( v97 == v95 + 20 )
      {
LABEL_128:
        v98 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v98 = v97 - 22;
          if ( *((_DWORD *)v97 - 42) == v79 )
            break;
          v97 = (_QWORD *)*v97;
          if ( v97 == v95 + 20 )
            goto LABEL_128;
        }
        _InterlockedIncrement((volatile signed __int32 *)v98 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v95 + 38);
      KeLowerIrql(v96);
      if ( *((int *)v95 + 8) <= 0 )
        goto LABEL_141;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v95 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v95[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v95);
      if ( v98 )
      {
        v90 = *((_DWORD *)v98 + 38) <= 0;
        v81 = 1;
        v78 = *((_DWORD *)v98 + 14);
        v145 = 1;
        v144 = v78;
        if ( !v90 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v98 + 38, 0xFFFFFFFF) == 1 )
          {
            IoQueueWorkItem(
              (PIO_WORKITEM)v98[18],
              (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              v98);
            v78 = v144;
            v81 = v145;
          }
LABEL_143:
          v80 = v148;
          if ( v148 )
          {
            if ( !v81 )
            {
              v58 = ListEntry;
              goto LABEL_150;
            }
          }
          else if ( v81 )
          {
            v58 = ListEntry;
            ProfileIdFromPacketInbound = v78;
            goto LABEL_151;
          }
          v58 = ListEntry;
          if ( ProfileIdFromPacketInbound < v78 )
          {
LABEL_150:
            if ( v80 )
            {
LABEL_153:
              v77 = v152;
              v70 = (_DWORD **)a8;
              goto LABEL_155;
            }
LABEL_151:
            if ( !v81 )
              ProfileIdFromPacketInbound = *(_DWORD *)(v149 + 56);
            goto LABEL_153;
          }
LABEL_149:
          ProfileIdFromPacketInbound = v78;
          goto LABEL_150;
        }
LABEL_141:
        KeBugCheck(0x1Cu);
      }
    }
    v78 = v144;
    v81 = v144;
    goto LABEL_143;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v146) )
      goto LABEL_19;
    v41 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v42 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v43 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v41 < *(_DWORD *)gIncomingValuesLookasideList )
      v43 = v41;
    v44 = *(_QWORD *)(v42 + 8 * v43);
    if ( !*(_BYTE *)(v44 + 112) )
      PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v42 + 8 * v43));
    ++*(_DWORD *)(v44 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v44) < *(_WORD *)(v44 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v44, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v44 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v44 + 56))(ListEntry, v44);
    }
  }
  ListEntry = 0LL;
  v146 = 0LL;
  if ( v136 )
  {
    if ( gWfpPerProContext )
    {
      v45 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( (unsigned int)(*v45 - 4) <= 1 )
        *v45 = 0;
    }
    KeLowerIrql(v26);
  }
  IsLayerEmpty = WfpReportSysErrorAsNtStatus(v40, "WfpAlepAuthorizeAccept", 3221225626LL);
  v47 = IsLayerEmpty;
  v48 = 0;
LABEL_222:
  if ( *((_QWORD *)&v156 + 1) )
  {
    IsLayerEmpty = WfpPoolFree((char *)&v156 + 8);
    *((_QWORD *)&v156 + 1) = 0LL;
    LODWORD(v156) = 0;
  }
  if ( v153 )
    IsLayerEmpty = WfpAleDecrementWaitRef(v153 + 26);
  if ( v48 )
  {
    LODWORD(IsLayerEmpty) = HIDWORD(KeGetPcr()[1].LockArray);
    v124 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * IsLayerEmpty);
    KfdReleaseTerminatingFilters(v146[39].Next);
    if ( ListEntry == v124[3] )
    {
      *((_BYTE *)v124 + 32) = 0;
    }
    else
    {
      v125 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v126 = *((_QWORD *)gMetadataLookasideList + 4);
      v127 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v125 < *(_DWORD *)gMetadataLookasideList )
        v127 = v125;
      v128 = *(_QWORD *)(v126 + 8 * v127);
      if ( !*(_BYTE *)(v128 + 112) )
        PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v126 + 8 * v127));
      ++*(_DWORD *)(v128 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v128) < *(_WORD *)(v128 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v128, v146);
      }
      else
      {
        ++*(_DWORD *)(v128 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v128 + 56))(v146, v128);
      }
      v129 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v130 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v131 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v129 < *(_DWORD *)gIncomingValuesLookasideList )
        v131 = v129;
      v132 = *(_QWORD *)(v130 + 8 * v131);
      if ( !*(_BYTE *)(v132 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v130 + 8 * v131));
      ++*(_DWORD *)(v132 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v132) < *(_WORD *)(v132 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v132, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v132 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v132 + 56))(ListEntry, v132);
      }
    }
    if ( v136 )
    {
      if ( gWfpPerProContext )
      {
        v133 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v133 - 4) <= 1 )
          *v133 = 0;
      }
      KeLowerIrql(v141);
    }
  }
  if ( v47 )
    WfpReportError(v47, (int)"WfpAlepAuthorizeAccept");
  return v47;
}
