/*
 * XREFs of WfpAlepAuthorizeAccept @ 0x1C0069E30
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C00686A0 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     WfpPoolFree @ 0x1C001C9D0 (WfpPoolFree.c)
 *     WfpAleDecrementWaitRef @ 0x1C0025FB4 (WfpAleDecrementWaitRef.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0030548 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0030658 (PplpLazyInitializeLookasideList.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C003B934 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C006B5B0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0076C90 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0097644 (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0098214 (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C012AFD4 (IndicateAleSuccessAudit.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C012F55C (WfpAleTransferAleIpsecContext.c)
 *     AleSetFlowPreclassified @ 0x1C0131474 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132830 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0132A58 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0132B34 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C013D770 (WfpAleQueryPeerTokenInformation.c)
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
  char *v50; // rdx
  _DWORD *v51; // rcx
  __int16 v52; // ax
  __int64 v53; // rcx
  __int64 v54; // rcx
  int v55; // eax
  PSLIST_ENTRY v56; // rdi
  KSPIN_LOCK v57; // rcx
  void *v58; // rdx
  KSPIN_LOCK v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rdx
  unsigned int *v62; // rax
  int v63; // ecx
  unsigned int *v64; // rax
  unsigned int *v65; // rax
  unsigned int v66; // ecx
  unsigned int *v67; // rax
  _DWORD **v68; // rsi
  int v69; // eax
  int v70; // ecx
  int v71; // eax
  int v72; // ecx
  unsigned int **v73; // r9
  unsigned int ProfileIdFromPacketInbound; // r15d
  __int64 v75; // r12
  unsigned int v76; // ecx
  int v77; // r12d
  int v78; // eax
  int v79; // edx
  unsigned int ThreadObjectCompartmentId; // esi
  KIRQL v81; // r13
  _QWORD **v82; // rcx
  _QWORD *v83; // rax
  _QWORD *v84; // rdi
  KIRQL v85; // r13
  _QWORD *v86; // rax
  _QWORD *v87; // rsi
  bool v88; // cc
  int v89; // esi
  KIRQL v90; // r13
  _QWORD **v91; // rcx
  _QWORD *v92; // rax
  _QWORD *v93; // rdi
  KIRQL v94; // r13
  _QWORD *v95; // rax
  _QWORD *v96; // rsi
  __int64 v97; // r15
  __int64 v98; // rax
  __int128 *v99; // rcx
  __int64 v100; // rax
  __int64 v101; // rcx
  int v102; // eax
  PSLIST_ENTRY v103; // rdi
  KSPIN_LOCK v104; // rcx
  __int64 v105; // rcx
  __int64 v106; // rdx
  __int64 EndpointHandle; // rax
  __int64 v108; // rdx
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
  __int64 v153; // [rsp+C0h] [rbp-40h]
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
      v153 = (__int64)v32;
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
        LOWORD(v165) = v38;
        v154 = 0LL;
        v50 = &aWfpaleplookupt_0[4 * v38 + 16];
        DWORD1(v165) = *(unsigned __int16 *)v50;
        *((_QWORD *)&v165 + 1) = &v154;
        IsLayerEmpty = (int)(v38 - 82);
        switch ( v38 )
        {
          case 'R':
          case 'V':
            v51 = a5;
            goto LABEL_41;
          case 'S':
          case 'W':
            v51 = a10;
LABEL_41:
            if ( !v51 )
              goto LABEL_54;
            IsLayerEmpty = 3LL;
            if ( v37 != 2 )
              IsLayerEmpty = 11LL;
            if ( *v51 != (_DWORD)IsLayerEmpty )
              goto LABEL_54;
            *(&v154 + *((unsigned __int16 *)v50 + 1)) = *(_OWORD *)v51;
            break;
          case 'T':
          case 'X':
            v52 = v139;
            goto LABEL_49;
          case 'U':
          case 'Y':
            v52 = v137;
LABEL_49:
            v53 = 2LL * *((unsigned __int16 *)v50 + 1);
            *((_DWORD *)&v154 + 2 * v53) = 2;
            *((_WORD *)&v154 + 4 * v53 + 4) = __ROR2__(v52, 8);
            break;
          default:
            __fastfail(0x25u);
        }
        IsLayerEmpty = KfdPreClassify((unsigned __int16)v38, &v165, &v160);
        if ( (_DWORD)IsLayerEmpty )
        {
          IsLayerEmpty = WfpReportSysErrorAsNtStatus(v54, "KfdPreClassify", (unsigned int)IsLayerEmpty);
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
        AleSetFlowPreclassified(SpinLock, v38);
        KfdGetLayerPreclassifyEpoch((unsigned __int16)v38, &v147);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
        while ( SpinLock[2] )
          ;
        v55 = (int)(v38 - 82) % 4;
        *(_QWORD *)&SpinLock[2 * v55 + 112] = v160;
        SpinLock[v55 + 96] = v147;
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
    v56 = ListEntry;
    memset(ListEntry, 0, 0x270uLL);
    v57 = *((_QWORD *)SpinLock + 61);
    v58 = &gAleNullSid;
    LOWORD(v150) = v143;
    DWORD1(v150) = *a3;
    *((_QWORD *)&v150 + 1) = v56;
    *((_QWORD *)&v166 + 1) = *(_QWORD *)(v57 + 16);
    LODWORD(v166) = *(unsigned __int16 *)(v57 + 10);
    LODWORD(v56[a3[1]].Next) = 12;
    *((_QWORD *)&v56[a3[1]].Next + 1) = &v166;
    v59 = *((_QWORD *)SpinLock + 62);
    *((_QWORD *)&v167 + 1) = v59 + 200;
    LODWORD(v167) = *(_DWORD *)(v59 + 64);
    LODWORD(v56[a3[2]].Next) = 16;
    *((_QWORD *)&v56[a3[2]].Next + 1) = &v167;
    if ( *(_QWORD *)(*((_QWORD *)SpinLock + 62) + 256LL) )
      v58 = *(void **)(*((_QWORD *)SpinLock + 62) + 256LL);
    LODWORD(v56[a3[37]].Next) = 13;
    *((_QWORD *)&v56[a3[37]].Next + 1) = v58;
    v60 = *(_QWORD *)(*((_QWORD *)SpinLock + 62) + 136LL);
    if ( v60 )
    {
      IsLayerEmpty = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v60 + 8) + 32LL), &v156);
      v47 = IsLayerEmpty;
      if ( IsLayerEmpty )
        goto LABEL_221;
    }
    v61 = v153;
    LODWORD(v56[a3[38]].Next) = 12;
    *((_QWORD *)&v56[a3[38]].Next + 1) = &v156;
    v56[a3[3]] = *(PSLIST_ENTRY)a5;
    v56[a3[7]] = *(PSLIST_ENTRY)a10;
    LODWORD(v56[a3[41]].Next) = 20;
    *((_QWORD *)&v56[a3[41]].Next + 1) = SpinLock + 112;
    LODWORD(v56[a3[43]].Next) = 20;
    *((_QWORD *)&v56[a3[43]].Next + 1) = SpinLock + 114;
    v62 = (unsigned int *)v61;
    if ( !v61 )
      v62 = SpinLock;
    BYTE8(v174) = 0;
    *(_QWORD *)&v174 = v62;
    LODWORD(v56[a3[6]].Next) = 1;
    *((_BYTE *)&v56[a3[6]].Next + 8) = *((_BYTE *)SpinLock + 24);
    v63 = 0;
    LODWORD(v56[a3[16]].Next) = 3;
    v64 = (unsigned int *)v61;
    if ( !v61 )
      v64 = SpinLock;
    if ( v64 != (unsigned int *)-136LL )
    {
      v65 = (unsigned int *)v61;
      if ( !v61 )
        v65 = SpinLock;
      v66 = v65[42];
      v67 = (unsigned int *)v61;
      v63 = 2 * (v66 & 1);
      if ( !v61 )
        v67 = SpinLock;
      if ( (v67[42] & 0x800) != 0 )
        v63 |= 0x10000u;
    }
    v68 = (_DWORD **)a8;
    v69 = v63 | 1;
    if ( !a16 )
      v69 = v63;
    v70 = v69 | 0x400000;
    if ( !a21 )
      v70 = v69;
    v71 = v70 | 0x800000;
    if ( !a22 )
      v71 = v70;
    v72 = v71 | 0x1000000;
    if ( !a23 )
      v72 = v71;
    *((_DWORD *)&v56[a3[16]].Next + 2) = v72;
    v140 = __ROR2__(v139, 8);
    LODWORD(v56[a3[5]].Next) = 2;
    *((_WORD *)&v56[a3[5]].Next + 4) = v140;
    v138 = __ROR2__(v137, 8);
    LODWORD(v56[a3[8]].Next) = 2;
    *((_WORD *)&v56[a3[8]].Next + 4) = v138;
    LODWORD(v56[a3[42]].Next) = 20;
    *((_QWORD *)&v56[a3[42]].Next + 1) = SpinLock + 116;
    LODWORD(v56[a3[44]].Next) = 20;
    *((_QWORD *)&v56[a3[44]].Next + 1) = SpinLock + 118;
    LODWORD(v56[a3[4]].Next) = 1;
    *((_BYTE *)&v56[a3[4]].Next + 8) = a7;
    LODWORD(v56[a3[12]].Next) = 4;
    *((_QWORD *)&v56[a3[12]].Next + 1) = a8 + 16;
    LODWORD(v56[a3[13]].Next) = 3;
    *((_DWORD *)&v56[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a8 + 48) + 20LL);
    LODWORD(v56[a3[14]].Next) = 3;
    v73 = (unsigned int **)v149;
    ProfileIdFromPacketInbound = 0;
    v75 = v152;
    *((_DWORD *)&v56[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a8 + 48) + 24LL);
    LODWORD(v56[a3[19]].Next) = 3;
    v76 = 2 * a3[19];
    *((_DWORD *)&v56[a3[19]].Next + 2) = *(_DWORD *)(a8 + 8);
    if ( v73[6][5] == 131 )
    {
      if ( v75 )
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v73, v61, v75);
LABEL_155:
      v135 = ProfileIdFromPacketInbound;
      v97 = v149;
      AlepFillEdgeInterfaceRelatedFields(v76, (_DWORD)a3, v149, v75, 0LL, 0LL, 0LL, a15, 0, v135, 0, (__int64)v56);
      v98 = a3[34];
      v161 = 0LL;
      v162 = 0LL;
      LODWORD(v56[v98].Next) = 0;
      LODWORD(v56[a3[35]].Next) = 4;
      *((_QWORD *)&v56[a3[35]].Next + 1) = v97 + 80;
      if ( *((_QWORD *)SpinLock + 27) )
      {
        WfpAleQueryPeerTokenInformation(SpinLock, &v162, &v161);
        if ( v161 )
        {
          *((_QWORD *)&v155 + 1) = v161 + 200;
          LODWORD(v155) = *(_DWORD *)(v161 + 64);
          LODWORD(v56[a3[9]].Next) = 16;
          *((_QWORD *)&v56[a3[9]].Next + 1) = &v155;
        }
        if ( v162 )
        {
          *((_QWORD *)&v168 + 1) = v162 + 200;
          v99 = &v168;
          LODWORD(v168) = *(_DWORD *)(v162 + 64);
          LODWORD(v56[a3[10]].Next) = 16;
          v100 = a3[10];
LABEL_163:
          *((_QWORD *)&v56[v100].Next + 1) = v99;
        }
      }
      else if ( a16 && a24 )
      {
        v101 = *(_QWORD *)(a24 + 496);
        *((_QWORD *)&v155 + 1) = v101 + 200;
        v102 = *(_DWORD *)(v101 + 64);
        v99 = &v155;
        LODWORD(v155) = v102;
        LODWORD(v56[a3[9]].Next) = 16;
        v100 = a3[9];
        goto LABEL_163;
      }
      if ( (SpinLock[8] & 0x2000) != 0 )
      {
        LODWORD(v56[a3[17]].Next) = 3;
        *((_DWORD *)&v56[a3[17]].Next + 2) = SpinLock[129];
      }
      LODWORD(v56[a3[18]].Next) = 3;
      *((_DWORD *)&v56[a3[18]].Next + 2) = SpinLock[66];
      LODWORD(v56[a3[40]].Next) = 3;
      *((_DWORD *)&v56[a3[40]].Next + 2) = **v68;
      v103 = v146;
      memset(v146, 0, 0x290uLL);
      *((_QWORD *)&v164 + 1) = &v164;
      *(_QWORD *)&v164 = &v164;
      v103[39].Next = (_SLIST_ENTRY *)&v164;
      if ( SpinLock[172] == 1 )
        HIDWORD(v103->Next) |= 0x80000u;
      LODWORD(v103->Next) |= 0x80u;
      *((_QWORD *)&v103->Next + 1) = &v174;
      LODWORD(v103->Next) |= 0x20u;
      v103[4].Next = *(_SLIST_ENTRY **)(*((_QWORD *)SpinLock + 61) + 32LL);
      LODWORD(v103->Next) |= 4u;
      *((_DWORD *)&v103[2].Next + 2) = a12;
      LODWORD(v103->Next) |= 0x400u;
      *((_DWORD *)&v103[2].Next + 3) = a13;
      LODWORD(v103->Next) |= 0x800u;
      LODWORD(v103[5].Next) = **v68;
      v104 = *((_QWORD *)SpinLock + 61);
      *((_QWORD *)&v169 + 1) = *(_QWORD *)(v104 + 16);
      LODWORD(v169) = *(unsigned __int16 *)(v104 + 10);
      LODWORD(v103->Next) |= 8u;
      v103[3].Next = (_SLIST_ENTRY *)&v169;
      LODWORD(v103->Next) |= 0x10u;
      *((_QWORD *)&v103[3].Next + 1) = *(_QWORD *)(*((_QWORD *)SpinLock + 62) + 56LL);
      LODWORD(v103->Next) |= 0x4000u;
      *((_QWORD *)&v103[6].Next + 1) = a18;
      v105 = v143;
      *((_WORD *)SpinLock + 200) = v143;
      KfdGetLayerCacheEpoch(v105, SpinLock + 94);
      EndpointHandle = WfpAleQueryEndpointHandle(SpinLock, v106);
      v109 = *((_QWORD *)SpinLock + 69);
      v110 = (_SLIST_ENTRY *)EndpointHandle;
      *(_QWORD *)&v170 = EndpointHandle;
      if ( v109 )
        v111 = WfpAleQueryEndpointHandle(v109, v108);
      else
        v111 = 0LL;
      LODWORD(v103->Next) |= 0x8000u;
      v173 = v111;
      v103[7].Next = v110;
      if ( v111 )
      {
        LODWORD(v103->Next) |= 0x4000000u;
        v103[12].Next = (_SLIST_ENTRY *)v111;
      }
      v112 = DWORD2(v170);
      if ( DWORD2(v170) )
      {
        LODWORD(v103->Next) |= 0x20000u;
        *((_DWORD *)&v103[7].Next + 2) = v112;
      }
      v113 = (_SLIST_ENTRY *)v171;
      if ( (_QWORD)v171 )
      {
        LODWORD(v103->Next) |= 0x10000u;
        v103[8].Next = v113;
        *((_DWORD *)&v103[8].Next + 2) = DWORD2(v171);
      }
      v114 = (_SLIST_ENTRY *)v172;
      if ( (_QWORD)v172 )
      {
        LODWORD(v103->Next) |= 0x800000u;
        v103[9].Next = v114;
        *((_DWORD *)&v103[9].Next + 2) = DWORD2(v172);
      }
      v103[17].Next = a20;
      if ( !KfdAleAcquireFlowHandleForFlow(SpinLock, 0LL, &v163) )
      {
        LODWORD(v103->Next) |= 2u;
        v103[2].Next = v163;
        KfdAleReleaseFlowHandleForFlow(SpinLock);
      }
      v47 = 0LL;
      v115 = v157;
      LOBYTE(v103[37].Next) = *(_BYTE *)(*((_QWORD *)SpinLock + 62) + 144LL);
      *(PSLIST_ENTRY)((char *)v103 + 600) = *(PSLIST_ENTRY)(*((_QWORD *)SpinLock + 62) + 152LL);
      v116 = *(_QWORD *)(*((_QWORD *)SpinLock + 62) + 168LL);
      *((_QWORD *)&v103[38].Next + 1) = v116;
      v103[40] = *(PSLIST_ENTRY)(*((_QWORD *)SpinLock + 62) + 184LL);
      if ( a17 )
      {
        *(_DWORD *)v115 = 4097;
      }
      else
      {
        v117 = KfdClassify((unsigned __int16)v150, &v150, v103, v75, 0LL, v115);
        if ( v117 )
        {
          v118 = v117;
          v119 = "KfdClassify";
LABEL_194:
          v121 = WfpReportSysErrorAsNtStatus(v116, v119, v118);
          goto LABEL_195;
        }
        v116 = *((_QWORD *)&v103[6].Next + 1);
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
          v103 = v146;
LABEL_195:
          v47 = v121;
          if ( v121 && (_DWORD)v121 != 259 )
          {
            WfpShimIndicateDiscardGeneral((unsigned __int16)v150, (unsigned int)&v150, (_DWORD)v103, v75, 0, v115);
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
                    (unsigned int)&WPP_e675aa32cfe734063949331e7cbc9d44_Traceguids,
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
                  (unsigned int)&WPP_e675aa32cfe734063949331e7cbc9d44_Traceguids,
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
            if ( v75 )
              v123 = *(_QWORD *)(v75 + 248) & 0x7FFFFFFFFFFFFFFFLL;
            else
              v123 = *((_QWORD *)&v103[31].Next + 1);
            IndicateAleSuccessAudit(
              (unsigned __int16)v150,
              (unsigned int)&v150,
              (_DWORD)v103,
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
    if ( !v75 )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)v73 + 14);
      goto LABEL_155;
    }
    v77 = *(_DWORD *)(v75 + 272);
    v76 = 0;
    v144 = 0;
    v78 = 0;
    v148 = 0;
    v79 = 0;
    if ( !v77 )
      goto LABEL_149;
    ThreadObjectCompartmentId = **v73;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v81 = KfRaiseIrql(2u);
    memset(&v177, 0, sizeof(v177));
    _InterlockedIncrement(&dword_1C01FE7F8);
    if ( !KeTestSpinLock(&qword_1C01FE7F0) )
    {
      _InterlockedDecrement(&dword_1C01FE7F8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FE7F0, &v177);
      _InterlockedIncrement(&dword_1C01FE7F8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v177);
    }
    v82 = (_QWORD **)(qword_1C01FE7E8 + 16LL * (ThreadObjectCompartmentId & (dword_1C01FE7E4 - 1)));
    v83 = *v82;
    if ( *v82 == v82 )
    {
LABEL_99:
      v84 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v84 = v83 - 6;
        if ( *((_DWORD *)v83 - 12) == ThreadObjectCompartmentId )
          break;
        v83 = (_QWORD *)*v83;
        if ( v83 == v82 )
          goto LABEL_99;
      }
      _InterlockedIncrement((volatile signed __int32 *)v84 + 8);
    }
    _InterlockedDecrement(&dword_1C01FE7F8);
    KeLowerIrql(v81);
    if ( v84 )
    {
      v85 = KfRaiseIrql(2u);
      memset(&v178, 0, sizeof(v178));
      _InterlockedIncrement((volatile signed __int32 *)v84 + 38);
      if ( !KeTestSpinLock(v84 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v84 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v84 + 18, &v178);
        _InterlockedIncrement((volatile signed __int32 *)v84 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v178);
      }
      v86 = (_QWORD *)v84[20];
      if ( v86 == v84 + 20 )
      {
LABEL_106:
        v87 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v87 = v86 - 22;
          if ( *((_DWORD *)v86 - 42) == v77 )
            break;
          v86 = (_QWORD *)*v86;
          if ( v86 == v84 + 20 )
            goto LABEL_106;
        }
        _InterlockedIncrement((volatile signed __int32 *)v87 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v84 + 38);
      KeLowerIrql(v85);
      if ( *((int *)v84 + 8) <= 0 )
        goto LABEL_138;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v84 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v84[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v84);
      if ( v87 )
      {
        v88 = *((_DWORD *)v87 + 38) <= 0;
        ProfileIdFromPacketInbound = *((_DWORD *)v87 + 14);
        v148 = 1;
        if ( !v88 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v87 + 38, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              (PIO_WORKITEM)v87[18],
              (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              v87);
          goto LABEL_114;
        }
LABEL_138:
        KeBugCheck(0x1Cu);
      }
    }
LABEL_114:
    v89 = **(_DWORD **)v149;
    if ( !v89 )
      v89 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v90 = KfRaiseIrql(2u);
    memset(&v179, 0, sizeof(v179));
    _InterlockedIncrement(dword_1C01F8D88);
    if ( !KeTestSpinLock(&qword_1C01F8D80) )
    {
      _InterlockedDecrement(dword_1C01F8D88);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F8D80, &v179);
      _InterlockedIncrement(dword_1C01F8D88);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v179);
    }
    v91 = (_QWORD **)(qword_1C01F8D78 + 16LL * (v89 & (unsigned int)(dword_1C01F8D74 - 1)));
    v92 = *v91;
    if ( *v91 == v91 )
    {
LABEL_121:
      v93 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v93 = v92 - 6;
        if ( *((_DWORD *)v92 - 12) == v89 )
          break;
        v92 = (_QWORD *)*v92;
        if ( v92 == v91 )
          goto LABEL_121;
      }
      _InterlockedIncrement((volatile signed __int32 *)v93 + 8);
    }
    _InterlockedDecrement(dword_1C01F8D88);
    KeLowerIrql(v90);
    if ( v93 )
    {
      v94 = KfRaiseIrql(2u);
      memset(&v180, 0, sizeof(v180));
      _InterlockedIncrement((volatile signed __int32 *)v93 + 38);
      if ( !KeTestSpinLock(v93 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v93 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v93 + 18, &v180);
        _InterlockedIncrement((volatile signed __int32 *)v93 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v180);
      }
      v95 = (_QWORD *)v93[20];
      if ( v95 == v93 + 20 )
      {
LABEL_128:
        v96 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v96 = v95 - 22;
          if ( *((_DWORD *)v95 - 42) == v77 )
            break;
          v95 = (_QWORD *)*v95;
          if ( v95 == v93 + 20 )
            goto LABEL_128;
        }
        _InterlockedIncrement((volatile signed __int32 *)v96 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v93 + 38);
      KeLowerIrql(v94);
      if ( *((int *)v93 + 8) <= 0 )
        goto LABEL_141;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v93 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v93[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v93);
      if ( v96 )
      {
        v88 = *((_DWORD *)v96 + 38) <= 0;
        v79 = 1;
        v76 = *((_DWORD *)v96 + 14);
        v145 = 1;
        v144 = v76;
        if ( !v88 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v96 + 38, 0xFFFFFFFF) == 1 )
          {
            IoQueueWorkItem(
              (PIO_WORKITEM)v96[18],
              (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              v96);
            v76 = v144;
            v79 = v145;
          }
LABEL_143:
          v78 = v148;
          if ( v148 )
          {
            if ( !v79 )
            {
              v56 = ListEntry;
              goto LABEL_150;
            }
          }
          else if ( v79 )
          {
            v56 = ListEntry;
            ProfileIdFromPacketInbound = v76;
            goto LABEL_151;
          }
          v56 = ListEntry;
          if ( ProfileIdFromPacketInbound < v76 )
          {
LABEL_150:
            if ( v78 )
            {
LABEL_153:
              v75 = v152;
              v68 = (_DWORD **)a8;
              goto LABEL_155;
            }
LABEL_151:
            if ( !v79 )
              ProfileIdFromPacketInbound = *(_DWORD *)(v149 + 56);
            goto LABEL_153;
          }
LABEL_149:
          ProfileIdFromPacketInbound = v76;
          goto LABEL_150;
        }
LABEL_141:
        KeBugCheck(0x1Cu);
      }
    }
    v76 = v144;
    v79 = v144;
    goto LABEL_143;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v146) )
      goto LABEL_19;
    v41 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v42 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v43 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v41 < *(_DWORD *)gIncomingValuesLookasideList )
      v43 = v41;
    v44 = *(_QWORD *)(v42 + 8 * v43);
    if ( !*(_BYTE *)(v44 + 112) )
      PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v42 + 8 * v43));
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
    IsLayerEmpty = WfpPoolFree((void **)&v156 + 1);
    *((_QWORD *)&v156 + 1) = 0LL;
    LODWORD(v156) = 0;
  }
  if ( v153 )
    IsLayerEmpty = WfpAleDecrementWaitRef(v153 + 104);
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
        PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v126 + 8 * v127));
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
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v130 + 8 * v131));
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
