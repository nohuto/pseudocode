/*
 * XREFs of WfpAlepAuthorizeSend @ 0x1C005ACD8
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C005BBC4 (WfpAleAuthorizeSend.c)
 * Callees:
 *     WfpAleFindPeerInformationForPeerName @ 0x1C000F09C (WfpAleFindPeerInformationForPeerName.c)
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0017060 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0022630 (WfpShimIndicateDiscardGeneral.c)
 *     IppDereferenceInterface @ 0x1C0029FDC (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0036510 (IppResolveNeighbor.c)
 *     WfpPoolAllocNonPaged @ 0x1C0049208 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00498F0 (WfpPoolFree.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0059E74 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C005C5A4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005C6B4 (PplpLazyInitializeLookasideList.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C007BE40 (SetEndpointLocalOnlyFiltering.c)
 *     SetEndpointLooseFiltering @ 0x1C007BE64 (SetEndpointLooseFiltering.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepFreePeerInformation @ 0x1C0087420 (WfpAlepFreePeerInformation.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C00880D0 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0095794 (WfpRaiseIrqlToDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C0129824 (IndicateAleSuccessAudit.c)
 *     AleGetOriginalAppId @ 0x1C012E3A8 (AleGetOriginalAppId.c)
 *     AleSetFlowPreclassified @ 0x1C012FB74 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0130F30 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C01329EC (WfpAleSecureSocketAdd.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C013C244 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleAcquirePeerInformation @ 0x1C013CAE4 (WfpAleAcquirePeerInformation.c)
 *     WfpQueryForSingleProfile @ 0x1C01BF2FC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01BF3AC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpAlepAuthorizeSend(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        int a5,
        __int64 a6,
        _DWORD *a7,
        __int16 a8,
        char a9,
        char a10,
        _SLIST_ENTRY *a11,
        _DWORD *a12,
        __int16 a13,
        _QWORD *a14,
        unsigned int **a15,
        int a16,
        char a17,
        __int64 a18,
        __int64 a19,
        int a20,
        int a21,
        __int64 a22,
        __int64 a23,
        KSPIN_LOCK *a24,
        _DWORD *a25,
        PSLIST_ENTRY *a26,
        _BYTE *a27,
        __int64 a28)
{
  char v28; // r13
  _DWORD *v29; // r12
  PSLIST_ENTRY v32; // rbx
  __int64 v34; // rcx
  __int64 v35; // rcx
  int v36; // eax
  char v37; // si
  _SLIST_ENTRY *v38; // rax
  unsigned int v39; // ebx
  int v40; // r12d
  _DWORD *v41; // r13
  int v42; // esi
  __int64 inserted; // rdi
  __int64 v44; // r8
  unsigned __int16 *v45; // r9
  PSLIST_ENTRY v46; // rsi
  PSLIST_ENTRY v47; // rbx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rax
  void *v51; // rcx
  __int64 v52; // rax
  __int64 v53; // r12
  int v54; // ecx
  __int16 v55; // r13
  __int64 v56; // r10
  __int64 v57; // rax
  int v58; // edi
  char v59; // cl
  unsigned int **v60; // rcx
  __int64 v61; // rdi
  unsigned __int8 *v62; // r8
  ULONG_PTR *v63; // rdx
  int v64; // r9d
  char v65; // r10
  __int64 v66; // r8
  __int64 v67; // r11
  int v68; // ecx
  int v69; // edx
  int v70; // ecx
  int v71; // eax
  int v72; // ecx
  bool v73; // zf
  __int64 v74; // r14
  __int64 *v75; // rsi
  int v76; // eax
  _DWORD **v77; // rax
  __int64 v78; // rcx
  KSPIN_LOCK *v79; // r13
  __int64 v80; // rax
  PSLIST_ENTRY v81; // rbx
  __int64 v82; // r14
  __int64 v83; // r9
  unsigned int v84; // eax
  __int64 v85; // rcx
  __int64 v86; // rdx
  __int64 v87; // r9
  char v88; // al
  char v89; // si
  int v90; // ecx
  unsigned __int16 v91; // r14
  unsigned int v92; // r10d
  PSLIST_ENTRY *v93; // rdi
  PSLIST_ENTRY v94; // rbx
  PSLIST_ENTRY v95; // rsi
  int v96; // eax
  PSLIST_ENTRY *v97; // r8
  __int64 v98; // rcx
  volatile signed __int32 *v99; // rax
  __int64 v100; // rax
  _BYTE *v101; // rsi
  __int64 v102; // rbx
  int Next; // ecx
  _SLIST_ENTRY *v105; // rdx
  int v106; // r11d
  _QWORD *v107; // r8
  unsigned int v108; // eax
  __int64 v109; // rax
  __int64 v110; // rcx
  unsigned int v111; // edx
  __int64 v112; // r8
  __int64 v113; // rax
  __int64 v114; // rbx
  _DWORD *v115; // rcx
  __int16 v116; // ax
  __int64 v117; // rcx
  int v118; // eax
  __int128 v119; // xmm0
  int v120; // eax
  unsigned int v121; // eax
  __int64 v122; // rcx
  int v123; // edx
  int v124; // ecx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v126; // rdx
  __int64 v127; // r8
  __int64 v128; // r9
  int v129; // r12d
  __int64 OriginalAppId; // rax
  __int64 v131; // r8
  const char *v132; // rdx
  void (__fastcall *v133)(__int64, _QWORD); // rax
  __int64 v134; // rax
  __int64 v135; // rax
  __int16 v136; // dx
  _SLIST_ENTRY *v137; // rcx
  __int64 v138; // rdx
  __int64 v139; // rdx
  __int64 v140; // rcx
  _SLIST_ENTRY *v141; // rcx
  ULONG_PTR *v142; // rdx
  __int64 v143; // rax
  int v144; // r8d
  __int64 v145; // rax
  unsigned int v146; // eax
  unsigned int v147; // eax
  __int64 v148; // r14
  _OWORD *v149; // rax
  _OWORD *v150; // rcx
  __int128 v151; // xmm1
  __int64 v152; // rcx
  _BYTE *v153; // rax
  char v154; // al
  __int64 v155; // rcx
  unsigned int v156; // edx
  __int64 v157; // r8
  __int64 v158; // rax
  __int64 v159; // rbx
  unsigned int v160; // r8d
  __int64 v161; // r9
  __int64 v162; // rax
  __int64 v163; // rbx
  unsigned int v164; // r8d
  __int64 v165; // r9
  __int64 v166; // rax
  __int64 v167; // rbx
  _DWORD *v168; // rcx
  __int64 v169; // [rsp+28h] [rbp-118h]
  int v170; // [rsp+48h] [rbp-F8h]
  char v171; // [rsp+C0h] [rbp-80h]
  char v172; // [rsp+C1h] [rbp-7Fh]
  char v173; // [rsp+C2h] [rbp-7Eh]
  __int16 v174; // [rsp+C8h] [rbp-78h]
  char v175; // [rsp+D0h] [rbp-70h]
  KIRQL NewIrql; // [rsp+D1h] [rbp-6Fh]
  PSLIST_ENTRY v179; // [rsp+E0h] [rbp-60h] BYREF
  PSLIST_ENTRY v180; // [rsp+E8h] [rbp-58h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+F0h] [rbp-50h] BYREF
  int v182; // [rsp+F8h] [rbp-48h] BYREF
  int v183; // [rsp+FCh] [rbp-44h]
  PSLIST_ENTRY *v184; // [rsp+100h] [rbp-40h]
  unsigned int **v185; // [rsp+108h] [rbp-38h]
  __int64 v186; // [rsp+110h] [rbp-30h]
  int v187; // [rsp+118h] [rbp-28h] BYREF
  int v188; // [rsp+11Ch] [rbp-24h]
  int v189; // [rsp+120h] [rbp-20h]
  _SLIST_ENTRY *v190; // [rsp+128h] [rbp-18h] BYREF
  _SLIST_ENTRY *v191; // [rsp+130h] [rbp-10h] BYREF
  ULONG_PTR *v192; // [rsp+138h] [rbp-8h] BYREF
  __int64 v193; // [rsp+140h] [rbp+0h]
  __int64 v194; // [rsp+148h] [rbp+8h]
  _QWORD *v195; // [rsp+150h] [rbp+10h]
  __int128 v196; // [rsp+158h] [rbp+18h] BYREF
  __int64 v197; // [rsp+168h] [rbp+28h]
  __int64 v198; // [rsp+170h] [rbp+30h]
  _SLIST_ENTRY *v199; // [rsp+178h] [rbp+38h]
  int v200; // [rsp+180h] [rbp+40h]
  int v201; // [rsp+184h] [rbp+44h] BYREF
  int v202; // [rsp+188h] [rbp+48h] BYREF
  KSPIN_LOCK *v203; // [rsp+190h] [rbp+50h]
  _BYTE *v204; // [rsp+198h] [rbp+58h]
  __int128 v205; // [rsp+1A0h] [rbp+60h] BYREF
  __int128 v206; // [rsp+1B0h] [rbp+70h] BYREF
  KSPIN_LOCK v207; // [rsp+1C0h] [rbp+80h] BYREF
  PVOID Context; // [rsp+1C8h] [rbp+88h] BYREF
  _SLIST_ENTRY *v209; // [rsp+1D0h] [rbp+90h] BYREF
  __int64 v210; // [rsp+1D8h] [rbp+98h] BYREF
  __int128 v211; // [rsp+1E0h] [rbp+A0h] BYREF
  __int128 v212; // [rsp+1F0h] [rbp+B0h] BYREF
  __int64 v213; // [rsp+200h] [rbp+C0h]
  __int64 v214; // [rsp+208h] [rbp+C8h]
  __int128 v215; // [rsp+210h] [rbp+D0h] BYREF
  __int128 v216; // [rsp+220h] [rbp+E0h] BYREF
  __int128 v217; // [rsp+230h] [rbp+F0h] BYREF
  __int128 v218; // [rsp+240h] [rbp+100h] BYREF
  __int128 v219; // [rsp+250h] [rbp+110h] BYREF
  __int64 v220; // [rsp+260h] [rbp+120h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+268h] [rbp+128h] BYREF
  KSPIN_LOCK SpinLock[60]; // [rsp+280h] [rbp+140h] BYREF
  __int128 v223; // [rsp+460h] [rbp+320h] BYREF
  __int128 v224; // [rsp+470h] [rbp+330h] BYREF

  v28 = a17;
  v29 = a25;
  v197 = a6;
  v32 = 0LL;
  v199 = a11;
  v174 = a13;
  v195 = a14;
  v185 = a15;
  v194 = a19;
  v186 = a22;
  v198 = a23;
  v203 = a24;
  v204 = a27;
  v214 = a28;
  v183 = a5;
  v182 = 0;
  v179 = 0LL;
  ListEntry = 0LL;
  v172 = 0;
  v180 = 0LL;
  NewIrql = 0;
  v175 = 0;
  v220 = 0LL;
  v173 = a17;
  v213 = (__int64)a25;
  v184 = a26;
  v219 = 0LL;
  v215 = 0LL;
  v206 = 0LL;
  v217 = 0LL;
  v216 = 0LL;
  v218 = 0LL;
  v196 = 0LL;
  v211 = 0LL;
  memset(SpinLock, 0, sizeof(SpinLock));
  v189 = 0;
  v192 = 0LL;
  v188 = 0;
  v209 = 0LL;
  v190 = 0LL;
  v191 = 0LL;
  v193 = 0LL;
  *a26 = 0LL;
  if ( v28 && a18 && (!*(_DWORD *)(a18 + 328) || !*(_QWORD *)(a18 + 336)) )
  {
    *v29 = 4097;
    inserted = WfpReportSysErrorAsNtStatus(v34, "WfpAlepAuthorizeSend", 3221225506LL);
    v37 = 0;
    goto LABEL_89;
  }
  KeInitializeSpinLock(SpinLock);
  v36 = *(_DWORD *)(a1 + 32);
  LODWORD(SpinLock[1]) = 0;
  if ( (v36 & 0x10) != 0 )
    _InterlockedOr((volatile signed __int32 *)&SpinLock[4], 0x10u);
  v37 = 1;
  v171 = 1;
  if ( KeGetCurrentIrql() < 2u )
  {
    NewIrql = WfpRaiseIrqlToDispatchLevel();
    v175 = 1;
  }
  LODWORD(v35) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *((_BYTE *)gPerProcessorContext + 72 * v35 + 32) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v180) )
        goto LABEL_148;
      v111 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v112 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v113 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v111 < *(_DWORD *)gIncomingValuesLookasideList )
        v113 = v111;
      v114 = *(_QWORD *)(v112 + 8 * v113);
      if ( !*(_BYTE *)(v114 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v112 + 8 * v113));
      ++*(_DWORD *)(v114 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v114) < *(_WORD *)(v114 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v114, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v114 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v114 + 56))(ListEntry, v114);
      }
    }
    v37 = 0;
    ListEntry = 0LL;
    v180 = 0LL;
    v171 = 0;
    if ( v175 )
    {
      if ( gWfpPerProContext )
      {
        v115 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v115 - 4) <= 1 )
          *v115 = 0;
      }
      KeLowerIrql(NewIrql);
      v171 = 0;
    }
LABEL_148:
    if ( !v37 )
    {
      v32 = v179;
      inserted = WfpReportSysErrorAsNtStatus(v110, "WfpAlepAuthorizeSend", 3221225626LL);
      goto LABEL_89;
    }
    goto LABEL_8;
  }
  v38 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * v35 + 2);
  ListEntry = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * v35 + 3);
  v180 = v38;
  *((_BYTE *)gPerProcessorContext + 72 * v35 + 32) = 1;
  v171 = 1;
LABEL_8:
  if ( a4 == 2 )
  {
    v39 = 82;
    v40 = 85;
  }
  else
  {
    v39 = 86;
    v40 = 89;
  }
  v41 = a12;
  while ( 1 )
  {
    v187 = 0;
    v42 = 0;
    v207 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    inserted = 0LL;
    v212 = 0LL;
    v200 = 0;
    if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v39) )
      goto LABEL_12;
    v45 = word_1C01CAC98;
    LOWORD(v212) = v39;
    v205 = 0LL;
    DWORD1(v212) = word_1C01CAC98[2 * v39 - 164];
    *((_QWORD *)&v212 + 1) = &v205;
    switch ( v39 )
    {
      case 'R':
LABEL_165:
        if ( !a7 )
          goto LABEL_12;
        v120 = 3;
        v44 = 11LL;
        if ( a4 != 2 )
          v120 = 11;
        if ( *a7 != v120 )
          goto LABEL_12;
        v119 = *(_OWORD *)a7;
        goto LABEL_170;
      case 'S':
        goto LABEL_160;
      case 'T':
        goto LABEL_158;
      case 'U':
        goto LABEL_157;
      case 'V':
        goto LABEL_165;
      case 'W':
LABEL_160:
        if ( !v41 )
          goto LABEL_12;
        v118 = 3;
        if ( a4 != 2 )
          v118 = 11;
        if ( *v41 != v118 )
          goto LABEL_12;
        v119 = *(_OWORD *)v41;
LABEL_170:
        *(&v205 + word_1C01CAC98[2 * v39 - 163]) = v119;
        goto LABEL_171;
      case 'X':
LABEL_158:
        v116 = a8;
        break;
      default:
LABEL_157:
        v116 = v174;
        break;
    }
    v117 = 2LL * word_1C01CAC98[2 * v39 - 163];
    *((_DWORD *)&v205 + 2 * v117) = 2;
    *((_WORD *)&v205 + 4 * v117 + 4) = __ROR2__(v116, 8);
LABEL_171:
    v121 = KfdPreClassify((unsigned __int16)v39, &v212, &v207, word_1C01CAC98);
    if ( v121 )
    {
      inserted = WfpReportSysErrorAsNtStatus(v122, "KfdPreClassify", v121);
    }
    else
    {
      v42 = 1;
      v200 = 1;
    }
    if ( !inserted )
      goto LABEL_13;
    WfpReportError(inserted, (int)"WfpAlePreClassifyForLayer");
LABEL_12:
    if ( inserted )
      break;
LABEL_13:
    if ( v42 )
    {
      AleSetFlowPreclassified(SpinLock, v39, v44, v45);
      KfdGetLayerPreclassifyEpoch((unsigned __int16)v39, &v187);
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( LODWORD(SpinLock[1]) )
        ;
      v123 = (int)(v39 - 82) % 4;
      SpinLock[v123 + 56] = v207;
      *((_DWORD *)&SpinLock[48] + v123) = v187;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( (int)++v39 > v40 )
      goto LABEL_15;
  }
  WfpReportError(inserted, (int)"WfpAlePreClassify");
LABEL_15:
  if ( inserted )
    goto LABEL_183;
  v46 = ListEntry;
  memset(ListEntry, 0, 0x290uLL);
  v47 = v180;
  memset(v180, 0, 0x290uLL);
  *((_QWORD *)&v211 + 1) = &v211;
  *(_QWORD *)&v211 = &v211;
  v47[39].Next = (_SLIST_ENTRY *)&v211;
  v48 = *(_QWORD *)(a1 + 488);
  LOWORD(v196) = a2;
  DWORD1(v196) = *a3;
  *((_QWORD *)&v196 + 1) = v46;
  *((_QWORD *)&v215 + 1) = *(_QWORD *)(v48 + 16);
  LODWORD(v215) = *(unsigned __int16 *)(v48 + 10);
  LODWORD(v46[a3[1]].Next) = 12;
  *((_QWORD *)&v46[a3[1]].Next + 1) = &v215;
  v49 = *(_QWORD *)(a1 + 496);
  *((_QWORD *)&v216 + 1) = v49 + 200;
  LODWORD(v216) = *(_DWORD *)(v49 + 64);
  LODWORD(v46[a3[2]].Next) = 16;
  *((_QWORD *)&v46[a3[2]].Next + 1) = &v216;
  v50 = *(_QWORD *)(a1 + 496);
  v51 = *(void **)(v50 + 256);
  if ( v51 )
  {
    if ( (*(_DWORD *)(v50 + 244) & 0x4000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&SpinLock[4], 0x2000000u);
      v46 = ListEntry;
      v47 = v180;
    }
  }
  else
  {
    v51 = &gAleNullSid;
  }
  v47[35].Next = (_SLIST_ENTRY *)a1;
  LODWORD(v46[a3[37]].Next) = 13;
  *((_QWORD *)&v46[a3[37]].Next + 1) = v51;
  v52 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 136LL);
  if ( v52 )
  {
    inserted = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v52 + 8) + 32LL), &v206);
    if ( inserted )
    {
LABEL_183:
      v32 = v179;
      goto LABEL_88;
    }
  }
  LODWORD(v46[a3[38]].Next) = 12;
  v53 = 2LL;
  *((_QWORD *)&v46[a3[38]].Next + 1) = &v206;
  v46[a3[3]] = *(PSLIST_ENTRY)a7;
  v46[a3[7]] = *(PSLIST_ENTRY)v41;
  LODWORD(v46[a3[41]].Next) = 20;
  *((_QWORD *)&v46[a3[41]].Next + 1) = &SpinLock[56];
  LODWORD(v46[a3[43]].Next) = 20;
  *((_QWORD *)&v46[a3[43]].Next + 1) = &SpinLock[57];
  v54 = v183;
  LODWORD(v46[a3[6]].Next) = 1;
  *((_BYTE *)&v46[a3[6]].Next + 8) = v54;
  if ( v54 == 1 && a4 == 2 || a4 == 23 && v54 == 58 )
  {
    v107 = v195;
    LODWORD(v46[a3[5]].Next) = 2;
    *((_WORD *)&v46[a3[5]].Next + 4) = *((unsigned __int8 *)v107 + 4);
    LODWORD(v46[a3[8]].Next) = 2;
    *((_WORD *)&v46[a3[8]].Next + 4) = *((unsigned __int8 *)v107 + 5);
    LODWORD(v46[a3[34]].Next) = 2;
    *((_WORD *)&v46[a3[34]].Next + 4) = *((unsigned __int8 *)v107 + 4);
    v108 = *((unsigned __int8 *)v107 + 4);
    if ( a4 == 2 )
    {
      if ( (unsigned __int8)v108 <= 0x12u )
      {
        v124 = 418049;
        if ( _bittest(&v124, v108) )
          goto LABEL_187;
      }
    }
    else
    {
      if ( (unsigned __int8)(v108 + 0x80) > 1u )
        goto LABEL_126;
LABEL_187:
      LODWORD(v47->Next) |= 0x8000000u;
      *((_DWORD *)&v47[12].Next + 2) = *(_DWORD *)v107;
    }
LABEL_126:
    v55 = v174;
  }
  else
  {
    v55 = v174;
    LODWORD(v46[a3[5]].Next) = 2;
    *((_WORD *)&v46[a3[5]].Next + 4) = __ROR2__(a8, 8);
    LODWORD(v46[a3[8]].Next) = 2;
    *((_WORD *)&v46[a3[8]].Next + 4) = __ROR2__(v174, 8);
    LODWORD(v46[a3[42]].Next) = 20;
    *((_QWORD *)&v46[a3[42]].Next + 1) = &SpinLock[58];
    LODWORD(v46[a3[44]].Next) = 20;
    *((_QWORD *)&v46[a3[44]].Next + 1) = &SpinLock[59];
  }
  v56 = v197;
  v57 = a3[4];
  Context = 0LL;
  v58 = 0;
  LODWORD(v46[v57].Next) = 1;
  *((_BYTE *)&v46[a3[4]].Next + 8) = a9;
  LODWORD(v46[a3[12]].Next) = 4;
  *((_QWORD *)&v46[a3[12]].Next + 1) = &a10;
  LODWORD(v46[a3[13]].Next) = 3;
  *((_DWORD *)&v46[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v56 + 8) + 48LL) + 20LL);
  LODWORD(v46[a3[14]].Next) = 3;
  v59 = a20;
  *((_DWORD *)&v46[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v56 + 8) + 48LL) + 24LL);
  LODWORD(v46[a3[11]].Next) = 1;
  *((_BYTE *)&v46[a3[11]].Next + 8) = v59;
  LODWORD(v46[a3[19]].Next) = 3;
  *((_DWORD *)&v46[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v56 + 8) + 8LL);
  v60 = v185;
  if ( v185[6][5] == 131 )
  {
    if ( v186 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             (_DWORD)v185,
                                             v56,
                                             0,
                                             v186,
                                             (__int64)&Context,
                                             0LL);
      v60 = (unsigned int **)Context;
      v129 = OutgoingPhysicalInterfaceForTunnel;
      if ( Context )
      {
        v58 = *((_DWORD *)Context + 14);
        IppDereferenceInterface(Context);
      }
      if ( v129 == -1073741802 || v129 == -1073741267 )
        IppResolveNeighbor(v186, 0LL, 1, 0);
      if ( !v58 && v185[6][6] == 14 )
        v58 = WfpQueryForSingleProfile(v60, v126, v127, v128);
      v53 = 2LL;
    }
  }
  else
  {
    v58 = *((_DWORD *)v185 + 14);
  }
  v170 = v58;
  v61 = v197;
  AlepFillEdgeInterfaceRelatedFields(
    (__int64)v60,
    a3,
    0LL,
    0LL,
    (__int64)v185,
    v197,
    v186,
    0,
    a16,
    v170,
    0,
    (__int64)v46);
  v62 = (unsigned __int8 *)v199;
  LODWORD(v46[a3[35]].Next) = 4;
  *((_QWORD *)&v46[a3[35]].Next + 1) = v185 + 10;
  if ( WfpAleFindPeerInformationForPeerName(a1, a2, v62, v55, &v192) || (v63 = v192) == 0LL )
  {
    v64 = v188;
  }
  else
  {
    LODWORD(v46[a3[33]].Next) = 12;
    *((_QWORD *)&v46[a3[33]].Next + 1) = v63[8];
    v64 = *((unsigned __int8 *)v63 + 2);
  }
  v65 = v173;
  v66 = a18;
  if ( v173 && a18 )
  {
    v109 = a18;
    while ( *(_BYTE *)(v109 + 40) )
    {
      v109 = *(_QWORD *)(v109 + 48);
      if ( !v109 )
        goto LABEL_27;
    }
    OriginalAppId = AleGetOriginalAppId(a18, v63, a18);
    v193 = OriginalAppId;
    v67 = OriginalAppId;
    if ( OriginalAppId )
    {
      *((_QWORD *)&v217 + 1) = *(_QWORD *)(OriginalAppId + 8);
      LODWORD(v217) = *(unsigned __int16 *)(OriginalAppId + 2);
      LODWORD(v46[a3[36]].Next) = 12;
      *((_QWORD *)&v46[a3[36]].Next + 1) = &v217;
      goto LABEL_29;
    }
  }
  else
  {
LABEL_27:
    v67 = v193;
  }
  LODWORD(v46[a3[36]].Next) = 0;
LABEL_29:
  v68 = 0;
  LODWORD(v46[a3[16]].Next) = 3;
  if ( a1 != -136 )
  {
    v68 = 2 * (*(_DWORD *)(a1 + 168) & 1);
    if ( (*(_DWORD *)(a1 + 168) & 0x800) != 0 )
      v68 |= 0x10000u;
  }
  v69 = v68 | 1;
  if ( !v65 )
    v69 = v68;
  v70 = v69 | 0x10;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
    v70 = v69;
  v71 = v70 | 0x4000;
  if ( !v64 )
    v71 = v70;
  v72 = v71 | 0x100000;
  if ( !v66 )
    v72 = v71;
  if ( v67 )
    v72 |= 0x200000u;
  *((_DWORD *)&v46[a3[16]].Next + 2) = v72;
  LODWORD(v46[a3[40]].Next) = 3;
  *((_DWORD *)&v46[a3[40]].Next + 2) = ***(_DWORD ***)(v61 + 8);
  v73 = *(_DWORD *)(a1 + 688) == 1;
  *(_QWORD *)&v219 = SpinLock;
  BYTE8(v219) = 0;
  if ( v73 )
    HIDWORD(v47->Next) |= 0x80000u;
  LODWORD(v47->Next) |= 0x80u;
  v74 = v194;
  v75 = (__int64 *)(&v47[6].Next + 1);
  *((_QWORD *)&v47->Next + 1) = &v219;
  LODWORD(v47->Next) |= 0x20u;
  v76 = a21;
  v47[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 488) + 32LL);
  LODWORD(v47->Next) |= 0x400u;
  *((_DWORD *)&v47[2].Next + 3) = v76;
  LODWORD(v47->Next) |= 0x800u;
  v77 = *(_DWORD ***)(v61 + 8);
  inserted = 0LL;
  LODWORD(v47[5].Next) = **v77;
  LODWORD(v47->Next) |= 0x4000u;
  *((_QWORD *)&v47[6].Next + 1) = v74;
  if ( v66 )
  {
    LODWORD(v47->Next) |= 0x20000000u;
    v47[13].Next = (_SLIST_ENTRY *)(v66 + 72);
    if ( *(_DWORD *)(v66 + 328) )
    {
      LODWORD(v47->Next) |= 0x10000000u;
      *((_DWORD *)&v47[12].Next + 3) = *(_DWORD *)(v66 + 328);
    }
  }
  v78 = *(_QWORD *)(a1 + 488);
  *((_QWORD *)&v218 + 1) = *(_QWORD *)(v78 + 16);
  LODWORD(v218) = *(unsigned __int16 *)(v78 + 10);
  LODWORD(v47->Next) |= 8u;
  v47[3].Next = (_SLIST_ENTRY *)&v218;
  LODWORD(v47->Next) |= 0x10u;
  *((_QWORD *)&v47[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 56LL);
  *(_WORD *)(a1 + 400) = a2;
  KfdGetLayerCacheEpoch(a2, a1 + 376);
  if ( (*(_DWORD *)(a1 + 32) & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40u);
    v47 = v180;
  }
  KfdGetLayerCacheEpoch(a2, &v182);
  LODWORD(v47->Next) |= 0x8000u;
  v79 = v203;
  v47[7].Next = (_SLIST_ENTRY *)*v203;
  if ( v79[6] )
  {
    LODWORD(v47->Next) |= 0x4000000u;
    v47[12].Next = (_SLIST_ENTRY *)v79[6];
  }
  if ( *((_DWORD *)v79 + 2) )
  {
    LODWORD(v47->Next) |= 0x20000u;
    *((_DWORD *)&v47[7].Next + 2) = *((_DWORD *)v79 + 2);
  }
  if ( v79[2] )
  {
    LODWORD(v47->Next) |= 0x10000u;
    v47[8].Next = (_SLIST_ENTRY *)v79[2];
    *((_DWORD *)&v47[8].Next + 2) = *((_DWORD *)v79 + 6);
  }
  if ( v79[4] )
  {
    LODWORD(v47->Next) |= 0x800000u;
    v47[9].Next = (_SLIST_ENTRY *)v79[4];
    *((_DWORD *)&v47[9].Next + 2) = *((_DWORD *)v79 + 10);
  }
  WORD2(SpinLock[13]) = 256;
  SpinLock[14] = 0LL;
  v203 = &SpinLock[13];
  SpinLock[15] = 0LL;
  LODWORD(SpinLock[13]) = 5;
  KfdAleInitializeFlowTable(&SpinLock[6], 0LL);
  v80 = KfdAleAcquireFlowHandleForFlow(a1, SpinLock, &v209);
  v81 = v180;
  if ( !v80 )
  {
    LODWORD(v180->Next) |= 2u;
    v81[2].Next = v209;
    KfdAleReleaseFlowHandleForFlow(a1);
  }
  v82 = v213;
  v83 = v198;
  v169 = v213;
  LOBYTE(v81[37].Next) = *(_BYTE *)(*(_QWORD *)(a1 + 496) + 144LL);
  *(PSLIST_ENTRY)((char *)v81 + 600) = *(PSLIST_ENTRY)(*(_QWORD *)(a1 + 496) + 152LL);
  *((_QWORD *)&v81[38].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 168LL);
  v81[40] = *(PSLIST_ENTRY)(*(_QWORD *)(a1 + 496) + 184LL);
  v84 = KfdClassify((unsigned __int16)v196, &v196, v81, v83, 0LL, v169);
  if ( v84 )
  {
    v131 = v84;
    v132 = "KfdClassify";
    goto LABEL_214;
  }
  v85 = *v75;
  if ( *v75 && *(_BYTE *)(v85 + 81) )
  {
    v172 = 1;
    if ( !*(_DWORD *)(v85 + 8) )
      v85 = *(_QWORD *)(v85 + 336);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v85 + 84), 0xFFFFFFFF) == 1 )
    {
      v133 = *(void (__fastcall **)(__int64, _QWORD))(v85 + 24);
      *(_BYTE *)(v85 + 81) = 0;
      v133(v85, 0LL);
    }
    v134 = WfpReportSysErrorAsNtStatus(v85, "WfpAleClassify", 259LL);
    v81 = v180;
  }
  else
  {
    if ( *(_DWORD *)v82 != 4097 )
      goto LABEL_61;
    v131 = 3221225506LL;
    v132 = "WfpAleClassify";
LABEL_214:
    v134 = WfpReportSysErrorAsNtStatus(v85, v132, v131);
  }
  inserted = v134;
  if ( !v134 || (_DWORD)v134 == 259 )
  {
LABEL_61:
    v86 = 0LL;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
      v86 = 16LL;
    if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v86) )
    {
      if ( v198 )
        v135 = *(_QWORD *)(v198 + 248) & 0x7FFFFFFFFFFFFFFFLL;
      else
        v135 = *((_QWORD *)&v81[31].Next + 1);
      IndicateAleSuccessAudit((unsigned __int16)v196, (unsigned int)&v196, (_DWORD)v81, *(_QWORD *)(v82 + 16), v135);
    }
  }
  else
  {
    WfpShimIndicateDiscardGeneral((unsigned __int16)v196, (unsigned __int16 *)&v196, (__int64)v81, v198, 0, v82);
  }
  if ( inserted )
    WfpReportError(inserted, (int)"WfpAleClassify");
  if ( v172 )
  {
    _InterlockedOr((volatile signed __int32 *)&SpinLock[4], 0x8000u);
    v81 = v180;
  }
  else if ( inserted )
  {
    goto LABEL_183;
  }
  v87 = v197;
  if ( (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
    *(_QWORD *)(a1 + 480) = v197;
  if ( (unsigned int)(a20 - 3) <= 1 )
  {
    Next = (int)v81[18].Next;
    if ( Next && (Next != 3 || *((_DWORD *)&v81[18].Next + 2) == 1) )
      goto LABEL_84;
    v105 = (_SLIST_ENTRY *)&v224;
    v202 = 0;
    v224 = 0LL;
    v210 = *v195;
    if ( a4 == 2 )
      v105 = (_SLIST_ENTRY *)&v202;
    if ( LODWORD(v81[22].Next) )
      v106 = *((_DWORD *)&v81[22].Next + 2);
    else
      v106 = 0;
    if ( Next )
    {
      v154 = 2;
      if ( *((_DWORD *)&v81[18].Next + 2) == 2 )
        v154 = 10;
      LOBYTE(v53) = v154;
    }
    LODWORD(v210) = 0;
    inserted = WfpAleInsertRemoteEndpoint(
                 (KSPIN_LOCK *)a1,
                 a4,
                 v183,
                 v185,
                 v87,
                 a8,
                 v105,
                 0,
                 v173,
                 (__int64)&v210,
                 a2,
                 v182,
                 1,
                 v186,
                 0LL,
                 (__int64)SpinLock,
                 v106,
                 0,
                 v53,
                 0,
                 &v81->Next,
                 v184,
                 v204);
    if ( !inserted )
    {
      if ( (*(_DWORD *)(a1 + 32) & 0x80u) == 0 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80u);
      goto LABEL_84;
    }
LABEL_87:
    v32 = v179;
    goto LABEL_88;
  }
  v88 = 0;
  v89 = 0;
  if ( LODWORD(v81[21].Next) )
    v90 = *((_DWORD *)&v81[21].Next + 2);
  else
    v90 = v189;
  if ( LODWORD(v81[19].Next) && *((_DWORD *)&v81[19].Next + 2) == 1 )
    v88 = 1;
  if ( LODWORD(v81[20].Next) && *((_DWORD *)&v81[20].Next + 2) == 1 )
    v89 = 1;
  if ( v88 || v89 )
  {
    v91 = v174;
    v201 = 0;
    v136 = 0;
    if ( !v89 )
      v136 = v174;
    v137 = (_SLIST_ENTRY *)&v223;
    v223 = 0LL;
    if ( a4 == 2 )
      v137 = (_SLIST_ENTRY *)&v201;
    inserted = WfpAleInsertRemoteEndpoint(
                 (KSPIN_LOCK *)a1,
                 a4,
                 v183,
                 v185,
                 v87,
                 a8,
                 v137,
                 v136,
                 v173,
                 (__int64)v195,
                 a2,
                 v182,
                 1,
                 v186,
                 0LL,
                 (__int64)SpinLock,
                 0,
                 0,
                 1,
                 v89 + 1,
                 &v81->Next,
                 v184,
                 v204);
    if ( inserted )
      goto LABEL_183;
    LOBYTE(v138) = 1;
    SetEndpointLooseFiltering(a1, v138);
    if ( v89 )
      SetEndpointLocalOnlyFiltering(v140, v139);
  }
  else
  {
    v91 = v174;
    inserted = WfpAleInsertRemoteEndpoint(
                 (KSPIN_LOCK *)a1,
                 a4,
                 v183,
                 v185,
                 v87,
                 a8,
                 v199,
                 v174,
                 v173,
                 (__int64)v195,
                 a2,
                 v182,
                 1,
                 v186,
                 0LL,
                 (__int64)SpinLock,
                 v90,
                 0,
                 1,
                 0,
                 &v81->Next,
                 v184,
                 v204);
    if ( inserted )
      goto LABEL_183;
    v92 = 1;
  }
  v93 = v184;
  v94 = *v184;
  v95 = *v184;
  if ( v192 && *((_BYTE *)v192 + 1) && gAleEnableNameOnSecureSocket )
  {
    v141 = v94[14].Next;
    if ( v141 && _InterlockedExchangeAdd((volatile signed __int32 *)&v141[1].Next + 2, 0xFFFFFFFF) == 1 )
    {
      WfpAlepFreePeerInformation(v141);
      v92 = 1;
    }
    v142 = v192;
    v94[14].Next = (_SLIST_ENTRY *)v192;
    _InterlockedAdd((volatile signed __int32 *)v142 + 6, v92);
    _InterlockedOr((volatile signed __int32 *)&v94[2], 0x10000u);
    _InterlockedAnd((volatile signed __int32 *)&v94[2].Next + 1, 0xFFFFFFFE);
    v95 = *v93;
    v91 = v174;
  }
  v96 = (int)v95[2].Next;
  inserted = 0LL;
  if ( (v96 & 0x4000) == 0 )
  {
    v97 = v184;
    if ( !v172 )
    {
      v98 = v194;
      _InterlockedAdd(*(volatile signed __int32 **)(v194 + 48), v92);
      v99 = *(volatile signed __int32 **)(v98 + 64);
      v95[16].Next = (_SLIST_ENTRY *)v99;
      _InterlockedAdd(v99, v92);
    }
LABEL_83:
    _InterlockedOr((volatile signed __int32 *)&(*v97)[2], 0x100000u);
LABEL_84:
    if ( *v184 && v193 )
      _InterlockedOr((volatile signed __int32 *)&(*v184)[2].Next + 1, 0x10000u);
    goto LABEL_87;
  }
  if ( (v96 & 0x8000) != 0 )
  {
    v97 = v184;
    goto LABEL_83;
  }
  v143 = v194;
  v144 = (int)v199;
  *(_QWORD *)(v194 + 16) = v95;
  v95[16].Next = *(_SLIST_ENTRY **)(v143 + 64);
  if ( !WfpAleAcquirePeerInformation(a1, a4, v144, v91, (__int64)&v95[14]) )
    _InterlockedOr((volatile signed __int32 *)&v95[2], 0x10000u);
  v145 = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v179);
  v32 = v179;
  inserted = v145;
  if ( !v145 )
  {
    memset(v179, 0, 0x150uLL);
    v146 = *((_DWORD *)v79 + 6);
    if ( !v146 || (inserted = WfpPoolAllocNonPaged(v146, 0x55656C41u, &v190)) == 0 )
    {
      v147 = *((_DWORD *)v79 + 10);
      if ( !v147 || (inserted = WfpPoolAllocNonPaged(v147, 0x55656C41u, &v191)) == 0 )
      {
        v148 = v194;
        v149 = v32;
        v150 = (_OWORD *)v194;
        do
        {
          *v149 = *v150;
          v149[1] = v150[1];
          v149[2] = v150[2];
          v149[3] = v150[3];
          v149[4] = v150[4];
          v149[5] = v150[5];
          v149[6] = v150[6];
          v149 += 8;
          v151 = v150[7];
          v150 += 8;
          *(v149 - 1) = v151;
          --v53;
        }
        while ( v53 );
        *v149 = *v150;
        v149[1] = v150[1];
        v149[2] = v150[2];
        v149[3] = v150[3];
        v149[4] = v150[4];
        *((_QWORD *)&v32[17].Next + 1) = v198;
        v32[18].Next = v190;
        *((_DWORD *)&v32[18].Next + 2) = *((_DWORD *)v79 + 6);
        v32[19].Next = v191;
        *((_DWORD *)&v32[19].Next + 2) = *((_DWORD *)v79 + 10);
        v152 = *((_QWORD *)&v32[17].Next + 1);
        v190 = 0LL;
        v191 = 0LL;
        NetioReferenceNetBufferList(v152);
        inserted = WfpAleSecureSocketAdd(
                     (_DWORD)v95,
                     *((unsigned __int16 *)&v95[2].Next + 4),
                     (unsigned int)WfpAlepAuthorizeSendSecureCompletion,
                     (_DWORD)v32,
                     (__int64)v199);
        if ( !inserted )
        {
          v97 = v184;
          v179 = 0LL;
          _InterlockedOr((volatile signed __int32 *)&(*v184)[2], 0x8000u);
          v153 = (_BYTE *)v214;
          *(_BYTE *)(v148 + 81) = 1;
          v172 = 1;
          *v153 = 1;
          goto LABEL_83;
        }
      }
    }
  }
LABEL_88:
  v37 = v171;
LABEL_89:
  if ( *((_QWORD *)&v206 + 1) )
  {
    WfpPoolFree((void **)&v206 + 1);
    *((_QWORD *)&v206 + 1) = 0LL;
    LODWORD(v206) = 0;
  }
  if ( v32 )
  {
    v155 = *((_QWORD *)&v32[17].Next + 1);
    if ( v155 )
      NetioDereferenceNetBufferList(v155, 0LL);
    if ( v32[18].Next )
      WfpPoolFree((void **)&v32[18].Next);
    if ( v32[19].Next )
      WfpPoolFree((void **)&v32[19].Next);
    v156 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v157 = *((_QWORD *)authorizeContextPPLookasideList + 4);
    v158 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
    if ( v156 < *(_DWORD *)authorizeContextPPLookasideList )
      v158 = v156;
    v159 = *(_QWORD *)(v157 + 8 * v158);
    if ( !*(_BYTE *)(v159 + 112) )
      PplpLazyInitializeLookasideList(authorizeContextPPLookasideList, *(_QWORD *)(v157 + 8 * v158));
    ++*(_DWORD *)(v159 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v159) < *(_WORD *)(v159 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v159, v179);
    }
    else
    {
      ++*(_DWORD *)(v159 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v159 + 56))(v179, v159);
    }
  }
  if ( v190 )
    WfpPoolFree((void **)&v190);
  if ( v191 )
    WfpPoolFree((void **)&v191);
  if ( v192 )
    WfpAleDerefPeerInformationFromEndpoint(a1);
  if ( SpinLock[27] )
    WfpAlepFreePeerTokenInformation(&SpinLock[27]);
  if ( SpinLock[9] )
    KfdAleNotifyFlowDeletion(&SpinLock[6]);
  HIDWORD(v100) = 0;
  if ( v172 )
    inserted = 259LL;
  if ( v37 )
  {
    LODWORD(v100) = HIDWORD(KeGetPcr()[1].LockArray);
    v101 = gPerProcessorContext;
    v102 = 9 * v100;
    KfdReleaseTerminatingFilters(v180[39].Next);
    if ( ListEntry == *(PSLIST_ENTRY *)&v101[8 * v102 + 24] )
    {
      v101[8 * v102 + 32] = 0;
    }
    else
    {
      v160 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v161 = *((_QWORD *)gMetadataLookasideList + 4);
      v162 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v160 < *(_DWORD *)gMetadataLookasideList )
        v162 = v160;
      v163 = *(_QWORD *)(v161 + 8 * v162);
      if ( !*(_BYTE *)(v163 + 112) )
        PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v161 + 8 * v162));
      ++*(_DWORD *)(v163 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v163) < *(_WORD *)(v163 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v163, v180);
      }
      else
      {
        ++*(_DWORD *)(v163 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v163 + 56))(v180, v163);
      }
      v164 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v165 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v166 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v164 < *(_DWORD *)gIncomingValuesLookasideList )
        v166 = v164;
      v167 = *(_QWORD *)(v165 + 8 * v166);
      if ( !*(_BYTE *)(v167 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v165 + 8 * v166));
      ++*(_DWORD *)(v167 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v167) < *(_WORD *)(v167 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v167, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v167 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v167 + 56))(ListEntry, v167);
      }
    }
    if ( v175 )
    {
      if ( gWfpPerProContext )
      {
        v168 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v168 - 4) <= 1 )
          *v168 = 0;
      }
      KeLowerIrql(NewIrql);
    }
  }
  if ( inserted )
    WfpReportError(inserted, (int)"WfpAlepAuthorizeSend");
  return inserted;
}
