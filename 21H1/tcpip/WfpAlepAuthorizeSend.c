/*
 * XREFs of WfpAlepAuthorizeSend @ 0x1C0069A24
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C006A8F4 (WfpAleAuthorizeSend.c)
 * Callees:
 *     WfpAlepFreePeerInformation @ 0x1C0003AD8 (WfpAlepFreePeerInformation.c)
 *     WfpPoolAllocNonPaged @ 0x1C00064F8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0006F9C (WfpPoolFree.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C0020290 (SetEndpointLocalOnlyFiltering.c)
 *     SetEndpointLooseFiltering @ 0x1C00202B4 (SetEndpointLooseFiltering.c)
 *     IppDereferenceInterface @ 0x1C00281CC (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0033280 (IppResolveNeighbor.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0046340 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C004EAC0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C005B324 (WfpAleFindPeerInformationForPeerName.c)
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0068B88 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C006B2D4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C006B3E4 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C007F374 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C008BFD4 (WfpRaiseIrqlToDispatchLevel.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C012B2D8 (IndicateAleSuccessAudit.c)
 *     AleGetOriginalAppId @ 0x1C012FE60 (AleGetOriginalAppId.c)
 *     AleSetFlowPreclassified @ 0x1C0131634 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C01329F4 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C01345FC (WfpAleSecureSocketAdd.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C013DD34 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleAcquirePeerInformation @ 0x1C013E5B8 (WfpAleAcquirePeerInformation.c)
 *     WfpQueryForSingleProfile @ 0x1C01C09DC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01C0A8C (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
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
  PSLIST_ENTRY v44; // rsi
  PSLIST_ENTRY v45; // rbx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rax
  void *v49; // rcx
  __int64 v50; // rax
  __int64 v51; // r12
  int v52; // ecx
  __int16 v53; // r13
  __int64 v54; // r10
  __int64 v55; // rax
  int v56; // edi
  char v57; // cl
  unsigned int **v58; // rcx
  __int64 v59; // rdi
  unsigned __int8 *v60; // r8
  ULONG_PTR *v61; // rdx
  int v62; // r9d
  char v63; // r10
  __int64 v64; // r8
  __int64 v65; // r11
  int v66; // ecx
  int v67; // edx
  int v68; // ecx
  int v69; // eax
  int v70; // ecx
  bool v71; // zf
  __int64 v72; // r14
  __int64 *v73; // rsi
  int v74; // eax
  _DWORD **v75; // rax
  __int64 v76; // rcx
  KSPIN_LOCK *v77; // r13
  __int64 v78; // rax
  PSLIST_ENTRY v79; // rbx
  __int64 v80; // r14
  __int64 v81; // r9
  unsigned int v82; // eax
  __int64 v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // r9
  char v86; // al
  char v87; // si
  int v88; // ecx
  unsigned __int16 v89; // r14
  unsigned int v90; // r10d
  PSLIST_ENTRY *v91; // rdi
  PSLIST_ENTRY v92; // rbx
  PSLIST_ENTRY v93; // rsi
  int v94; // eax
  PSLIST_ENTRY *v95; // r8
  __int64 v96; // rcx
  volatile signed __int32 *v97; // rax
  __int64 v98; // rax
  _BYTE *v99; // rsi
  __int64 v100; // rbx
  int Next; // ecx
  _SLIST_ENTRY *v103; // rdx
  int v104; // r11d
  _QWORD *v105; // r8
  unsigned int v106; // eax
  __int64 v107; // rax
  __int64 v108; // rcx
  unsigned int v109; // edx
  __int64 v110; // r8
  __int64 v111; // rax
  __int64 v112; // rbx
  _DWORD *v113; // rcx
  __int16 v114; // ax
  __int64 v115; // rcx
  int v116; // eax
  __int128 v117; // xmm0
  int v118; // eax
  unsigned int v119; // eax
  __int64 v120; // rcx
  int v121; // edx
  int v122; // ecx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v124; // rdx
  int v125; // r12d
  __int64 OriginalAppId; // rax
  __int64 v127; // r8
  const char *v128; // rdx
  void (__fastcall *v129)(__int64, _QWORD); // rax
  __int64 v130; // rax
  __int64 v131; // rax
  __int16 v132; // dx
  _SLIST_ENTRY *v133; // rcx
  char v134; // dl
  __int64 v135; // rcx
  _SLIST_ENTRY *v136; // rcx
  ULONG_PTR *v137; // rdx
  __int64 v138; // rax
  int v139; // r8d
  __int64 v140; // rax
  unsigned int v141; // eax
  unsigned int v142; // eax
  __int64 v143; // r14
  _OWORD *v144; // rax
  _OWORD *v145; // rcx
  __int128 v146; // xmm1
  __int64 v147; // rcx
  _BYTE *v148; // rax
  char v149; // al
  __int64 v150; // rcx
  unsigned int v151; // edx
  __int64 v152; // r8
  __int64 v153; // rax
  __int64 v154; // rbx
  unsigned int v155; // r8d
  __int64 v156; // r9
  __int64 v157; // rax
  __int64 v158; // rbx
  unsigned int v159; // r8d
  __int64 v160; // r9
  __int64 v161; // rax
  __int64 v162; // rbx
  _DWORD *v163; // rcx
  __int64 v164; // [rsp+28h] [rbp-118h]
  int v165; // [rsp+48h] [rbp-F8h]
  char v166; // [rsp+C0h] [rbp-80h]
  char v167; // [rsp+C1h] [rbp-7Fh]
  char v168; // [rsp+C2h] [rbp-7Eh]
  __int16 v169; // [rsp+C8h] [rbp-78h]
  char v170; // [rsp+D0h] [rbp-70h]
  KIRQL NewIrql; // [rsp+D1h] [rbp-6Fh]
  PSLIST_ENTRY v174; // [rsp+E0h] [rbp-60h] BYREF
  PSLIST_ENTRY v175; // [rsp+E8h] [rbp-58h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+F0h] [rbp-50h] BYREF
  int v177; // [rsp+F8h] [rbp-48h] BYREF
  int v178; // [rsp+FCh] [rbp-44h]
  PSLIST_ENTRY *v179; // [rsp+100h] [rbp-40h]
  unsigned int **v180; // [rsp+108h] [rbp-38h]
  __int64 v181; // [rsp+110h] [rbp-30h]
  int v182; // [rsp+118h] [rbp-28h] BYREF
  int v183; // [rsp+11Ch] [rbp-24h]
  int v184; // [rsp+120h] [rbp-20h]
  _SLIST_ENTRY *v185; // [rsp+128h] [rbp-18h] BYREF
  _SLIST_ENTRY *v186; // [rsp+130h] [rbp-10h] BYREF
  ULONG_PTR *v187; // [rsp+138h] [rbp-8h] BYREF
  __int64 v188; // [rsp+140h] [rbp+0h]
  __int64 v189; // [rsp+148h] [rbp+8h]
  _QWORD *v190; // [rsp+150h] [rbp+10h]
  __int128 v191; // [rsp+158h] [rbp+18h] BYREF
  __int64 v192; // [rsp+168h] [rbp+28h]
  __int64 v193; // [rsp+170h] [rbp+30h]
  _SLIST_ENTRY *v194; // [rsp+178h] [rbp+38h]
  int v195; // [rsp+180h] [rbp+40h]
  int v196; // [rsp+184h] [rbp+44h] BYREF
  int v197; // [rsp+188h] [rbp+48h] BYREF
  KSPIN_LOCK *v198; // [rsp+190h] [rbp+50h]
  _BYTE *v199; // [rsp+198h] [rbp+58h]
  __int128 v200; // [rsp+1A0h] [rbp+60h] BYREF
  __int128 v201; // [rsp+1B0h] [rbp+70h] BYREF
  KSPIN_LOCK v202; // [rsp+1C0h] [rbp+80h] BYREF
  PVOID Context; // [rsp+1C8h] [rbp+88h] BYREF
  _SLIST_ENTRY *v204; // [rsp+1D0h] [rbp+90h] BYREF
  __int64 v205; // [rsp+1D8h] [rbp+98h] BYREF
  __int128 v206; // [rsp+1E0h] [rbp+A0h] BYREF
  __int128 v207; // [rsp+1F0h] [rbp+B0h] BYREF
  __int64 v208; // [rsp+200h] [rbp+C0h]
  __int64 v209; // [rsp+208h] [rbp+C8h]
  __int128 v210; // [rsp+210h] [rbp+D0h] BYREF
  __int128 v211; // [rsp+220h] [rbp+E0h] BYREF
  __int128 v212; // [rsp+230h] [rbp+F0h] BYREF
  __int128 v213; // [rsp+240h] [rbp+100h] BYREF
  __int128 v214; // [rsp+250h] [rbp+110h] BYREF
  __int64 v215; // [rsp+260h] [rbp+120h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+268h] [rbp+128h] BYREF
  KSPIN_LOCK SpinLock[60]; // [rsp+280h] [rbp+140h] BYREF
  __int128 v218; // [rsp+460h] [rbp+320h] BYREF
  __int128 v219; // [rsp+470h] [rbp+330h] BYREF

  v28 = a17;
  v29 = a25;
  v192 = a6;
  v32 = 0LL;
  v194 = a11;
  v169 = a13;
  v190 = a14;
  v180 = a15;
  v189 = a19;
  v181 = a22;
  v193 = a23;
  v198 = a24;
  v199 = a27;
  v209 = a28;
  v178 = a5;
  v177 = 0;
  v174 = 0LL;
  ListEntry = 0LL;
  v167 = 0;
  v175 = 0LL;
  NewIrql = 0;
  v170 = 0;
  v215 = 0LL;
  v168 = a17;
  v208 = (__int64)a25;
  v179 = a26;
  v214 = 0LL;
  v210 = 0LL;
  v201 = 0LL;
  v212 = 0LL;
  v211 = 0LL;
  v213 = 0LL;
  v191 = 0LL;
  v206 = 0LL;
  memset(SpinLock, 0, sizeof(SpinLock));
  v184 = 0;
  v187 = 0LL;
  v183 = 0;
  v204 = 0LL;
  v185 = 0LL;
  v186 = 0LL;
  v188 = 0LL;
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
  v166 = 1;
  if ( KeGetCurrentIrql() < 2u )
  {
    NewIrql = WfpRaiseIrqlToDispatchLevel();
    v170 = 1;
  }
  LODWORD(v35) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *((_BYTE *)gPerProcessorContext + 72 * v35 + 32) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v175) )
        goto LABEL_148;
      v109 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v110 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v111 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v109 < *(_DWORD *)gIncomingValuesLookasideList )
        v111 = v109;
      v112 = *(_QWORD *)(v110 + 8 * v111);
      if ( !*(_BYTE *)(v112 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v110 + 8 * v111));
      ++*(_DWORD *)(v112 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v112) < *(_WORD *)(v112 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v112, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v112 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v112 + 56))(ListEntry, v112);
      }
    }
    v37 = 0;
    ListEntry = 0LL;
    v175 = 0LL;
    v166 = 0;
    if ( v170 )
    {
      if ( gWfpPerProContext )
      {
        v113 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v113 - 4) <= 1 )
          *v113 = 0;
      }
      KeLowerIrql(NewIrql);
      v166 = 0;
    }
LABEL_148:
    if ( !v37 )
    {
      v32 = v174;
      inserted = WfpReportSysErrorAsNtStatus(v108, "WfpAlepAuthorizeSend", 3221225626LL);
      goto LABEL_89;
    }
    goto LABEL_8;
  }
  v38 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * v35 + 2);
  ListEntry = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * v35 + 3);
  v175 = v38;
  *((_BYTE *)gPerProcessorContext + 72 * v35 + 32) = 1;
  v166 = 1;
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
    v182 = 0;
    v42 = 0;
    v202 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    inserted = 0LL;
    v207 = 0LL;
    v195 = 0;
    if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v39) )
      goto LABEL_12;
    LOWORD(v207) = v39;
    v200 = 0LL;
    DWORD1(v207) = word_1C01CB2E8[2 * v39 - 164];
    *((_QWORD *)&v207 + 1) = &v200;
    switch ( v39 )
    {
      case 'R':
LABEL_165:
        if ( !a7 )
          goto LABEL_12;
        v118 = 3;
        if ( a4 != 2 )
          v118 = 11;
        if ( *a7 != v118 )
          goto LABEL_12;
        v117 = *(_OWORD *)a7;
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
        v116 = 3;
        if ( a4 != 2 )
          v116 = 11;
        if ( *v41 != v116 )
          goto LABEL_12;
        v117 = *(_OWORD *)v41;
LABEL_170:
        *(&v200 + word_1C01CB2E8[2 * v39 - 163]) = v117;
        goto LABEL_171;
      case 'X':
LABEL_158:
        v114 = a8;
        break;
      default:
LABEL_157:
        v114 = v169;
        break;
    }
    v115 = 2LL * word_1C01CB2E8[2 * v39 - 163];
    *((_DWORD *)&v200 + 2 * v115) = 2;
    *((_WORD *)&v200 + 4 * v115 + 4) = __ROR2__(v114, 8);
LABEL_171:
    v119 = KfdPreClassify((unsigned __int16)v39, &v207, &v202);
    if ( v119 )
    {
      inserted = WfpReportSysErrorAsNtStatus(v120, "KfdPreClassify", v119);
    }
    else
    {
      v42 = 1;
      v195 = 1;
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
      AleSetFlowPreclassified(SpinLock, v39);
      KfdGetLayerPreclassifyEpoch((unsigned __int16)v39, &v182);
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( LODWORD(SpinLock[1]) )
        ;
      v121 = (int)(v39 - 82) % 4;
      SpinLock[v121 + 56] = v202;
      *((_DWORD *)&SpinLock[48] + v121) = v182;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( (int)++v39 > v40 )
      goto LABEL_15;
  }
  WfpReportError(inserted, (int)"WfpAlePreClassify");
LABEL_15:
  if ( inserted )
    goto LABEL_183;
  v44 = ListEntry;
  memset(ListEntry, 0, 0x290uLL);
  v45 = v175;
  memset(v175, 0, 0x280uLL);
  *((_QWORD *)&v206 + 1) = &v206;
  *(_QWORD *)&v206 = &v206;
  v45[39].Next = (_SLIST_ENTRY *)&v206;
  v46 = *(_QWORD *)(a1 + 488);
  LOWORD(v191) = a2;
  DWORD1(v191) = *a3;
  *((_QWORD *)&v191 + 1) = v44;
  *((_QWORD *)&v210 + 1) = *(_QWORD *)(v46 + 16);
  LODWORD(v210) = *(unsigned __int16 *)(v46 + 10);
  LODWORD(v44[a3[1]].Next) = 12;
  *((_QWORD *)&v44[a3[1]].Next + 1) = &v210;
  v47 = *(_QWORD *)(a1 + 496);
  *((_QWORD *)&v211 + 1) = v47 + 136;
  LODWORD(v211) = *(_DWORD *)(v47 + 48);
  LODWORD(v44[a3[2]].Next) = 16;
  *((_QWORD *)&v44[a3[2]].Next + 1) = &v211;
  v48 = *(_QWORD *)(a1 + 496);
  v49 = *(void **)(v48 + 200);
  if ( v49 )
  {
    if ( (*(_DWORD *)(v48 + 188) & 0x4000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&SpinLock[4], 0x2000000u);
      v44 = ListEntry;
      v45 = v175;
    }
  }
  else
  {
    v49 = &gAleNullSid;
  }
  v45[35].Next = (_SLIST_ENTRY *)a1;
  LODWORD(v44[a3[37]].Next) = 13;
  *((_QWORD *)&v44[a3[37]].Next + 1) = v49;
  v50 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 96LL);
  if ( v50 )
  {
    inserted = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v50 + 8) + 32LL), &v201);
    if ( inserted )
    {
LABEL_183:
      v32 = v174;
      goto LABEL_88;
    }
  }
  LODWORD(v44[a3[38]].Next) = 12;
  v51 = 2LL;
  *((_QWORD *)&v44[a3[38]].Next + 1) = &v201;
  v44[a3[3]] = *(PSLIST_ENTRY)a7;
  v44[a3[7]] = *(PSLIST_ENTRY)v41;
  LODWORD(v44[a3[41]].Next) = 20;
  *((_QWORD *)&v44[a3[41]].Next + 1) = &SpinLock[56];
  LODWORD(v44[a3[43]].Next) = 20;
  *((_QWORD *)&v44[a3[43]].Next + 1) = &SpinLock[57];
  v52 = v178;
  LODWORD(v44[a3[6]].Next) = 1;
  *((_BYTE *)&v44[a3[6]].Next + 8) = v52;
  if ( v52 == 1 && a4 == 2 || a4 == 23 && v52 == 58 )
  {
    v105 = v190;
    LODWORD(v44[a3[5]].Next) = 2;
    *((_WORD *)&v44[a3[5]].Next + 4) = *((unsigned __int8 *)v105 + 4);
    LODWORD(v44[a3[8]].Next) = 2;
    *((_WORD *)&v44[a3[8]].Next + 4) = *((unsigned __int8 *)v105 + 5);
    LODWORD(v44[a3[34]].Next) = 2;
    *((_WORD *)&v44[a3[34]].Next + 4) = *((unsigned __int8 *)v105 + 4);
    v106 = *((unsigned __int8 *)v105 + 4);
    if ( a4 == 2 )
    {
      if ( (unsigned __int8)v106 <= 0x12u )
      {
        v122 = 418049;
        if ( _bittest(&v122, v106) )
          goto LABEL_187;
      }
    }
    else
    {
      if ( (unsigned __int8)(v106 + 0x80) > 1u )
        goto LABEL_126;
LABEL_187:
      LODWORD(v45->Next) |= 0x8000000u;
      *((_DWORD *)&v45[12].Next + 2) = *(_DWORD *)v105;
    }
LABEL_126:
    v53 = v169;
  }
  else
  {
    v53 = v169;
    LODWORD(v44[a3[5]].Next) = 2;
    *((_WORD *)&v44[a3[5]].Next + 4) = __ROR2__(a8, 8);
    LODWORD(v44[a3[8]].Next) = 2;
    *((_WORD *)&v44[a3[8]].Next + 4) = __ROR2__(v169, 8);
    LODWORD(v44[a3[42]].Next) = 20;
    *((_QWORD *)&v44[a3[42]].Next + 1) = &SpinLock[58];
    LODWORD(v44[a3[44]].Next) = 20;
    *((_QWORD *)&v44[a3[44]].Next + 1) = &SpinLock[59];
  }
  v54 = v192;
  v55 = a3[4];
  Context = 0LL;
  v56 = 0;
  LODWORD(v44[v55].Next) = 1;
  *((_BYTE *)&v44[a3[4]].Next + 8) = a9;
  LODWORD(v44[a3[12]].Next) = 4;
  *((_QWORD *)&v44[a3[12]].Next + 1) = &a10;
  LODWORD(v44[a3[13]].Next) = 3;
  *((_DWORD *)&v44[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v54 + 8) + 48LL) + 20LL);
  LODWORD(v44[a3[14]].Next) = 3;
  v57 = a20;
  *((_DWORD *)&v44[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v54 + 8) + 48LL) + 24LL);
  LODWORD(v44[a3[11]].Next) = 1;
  *((_BYTE *)&v44[a3[11]].Next + 8) = v57;
  LODWORD(v44[a3[19]].Next) = 3;
  *((_DWORD *)&v44[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v54 + 8) + 8LL);
  v58 = v180;
  if ( v180[6][5] == 131 )
  {
    if ( v181 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             (_DWORD)v180,
                                             v54,
                                             0,
                                             v181,
                                             (__int64)&Context,
                                             0LL);
      v58 = (unsigned int **)Context;
      v125 = OutgoingPhysicalInterfaceForTunnel;
      if ( Context )
      {
        v56 = *((_DWORD *)Context + 14);
        IppDereferenceInterface(Context);
      }
      if ( v125 == -1073741802 || v125 == -1073741267 )
        IppResolveNeighbor(v181, 0LL, 1, 0);
      if ( !v56 && v180[6][6] == 14 )
        v56 = WfpQueryForSingleProfile(v58, v124);
      v51 = 2LL;
    }
  }
  else
  {
    v56 = *((_DWORD *)v180 + 14);
  }
  v165 = v56;
  v59 = v192;
  AlepFillEdgeInterfaceRelatedFields(
    (__int64)v58,
    a3,
    0LL,
    0LL,
    (__int64)v180,
    v192,
    v181,
    0,
    a16,
    v165,
    0,
    (__int64)v44);
  v60 = (unsigned __int8 *)v194;
  LODWORD(v44[a3[35]].Next) = 4;
  *((_QWORD *)&v44[a3[35]].Next + 1) = v180 + 10;
  if ( WfpAleFindPeerInformationForPeerName(a1, a2, v60, v53, &v187) || (v61 = v187) == 0LL )
  {
    v62 = v183;
  }
  else
  {
    LODWORD(v44[a3[33]].Next) = 12;
    *((_QWORD *)&v44[a3[33]].Next + 1) = v61[8];
    v62 = *((unsigned __int8 *)v61 + 2);
  }
  v63 = v168;
  v64 = a18;
  if ( v168 && a18 )
  {
    v107 = a18;
    while ( *(_BYTE *)(v107 + 40) )
    {
      v107 = *(_QWORD *)(v107 + 48);
      if ( !v107 )
        goto LABEL_27;
    }
    OriginalAppId = AleGetOriginalAppId(a18, v61, a18);
    v188 = OriginalAppId;
    v65 = OriginalAppId;
    if ( OriginalAppId )
    {
      *((_QWORD *)&v212 + 1) = *(_QWORD *)(OriginalAppId + 8);
      LODWORD(v212) = *(unsigned __int16 *)(OriginalAppId + 2);
      LODWORD(v44[a3[36]].Next) = 12;
      *((_QWORD *)&v44[a3[36]].Next + 1) = &v212;
      goto LABEL_29;
    }
  }
  else
  {
LABEL_27:
    v65 = v188;
  }
  LODWORD(v44[a3[36]].Next) = 0;
LABEL_29:
  v66 = 0;
  LODWORD(v44[a3[16]].Next) = 3;
  if ( a1 != -136 )
  {
    v66 = 2 * (*(_DWORD *)(a1 + 168) & 1);
    if ( (*(_DWORD *)(a1 + 168) & 0x800) != 0 )
      v66 |= 0x10000u;
  }
  v67 = v66 | 1;
  if ( !v63 )
    v67 = v66;
  v68 = v67 | 0x10;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
    v68 = v67;
  v69 = v68 | 0x4000;
  if ( !v62 )
    v69 = v68;
  v70 = v69 | 0x100000;
  if ( !v64 )
    v70 = v69;
  if ( v65 )
    v70 |= 0x200000u;
  *((_DWORD *)&v44[a3[16]].Next + 2) = v70;
  LODWORD(v44[a3[40]].Next) = 3;
  *((_DWORD *)&v44[a3[40]].Next + 2) = ***(_DWORD ***)(v59 + 8);
  v71 = *(_DWORD *)(a1 + 688) == 1;
  *(_QWORD *)&v214 = SpinLock;
  BYTE8(v214) = 0;
  if ( v71 )
    HIDWORD(v45->Next) |= 0x80000u;
  LODWORD(v45->Next) |= 0x80u;
  v72 = v189;
  v73 = (__int64 *)(&v45[6].Next + 1);
  *((_QWORD *)&v45->Next + 1) = &v214;
  LODWORD(v45->Next) |= 0x20u;
  v74 = a21;
  v45[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 488) + 32LL);
  LODWORD(v45->Next) |= 0x400u;
  *((_DWORD *)&v45[2].Next + 3) = v74;
  LODWORD(v45->Next) |= 0x800u;
  v75 = *(_DWORD ***)(v59 + 8);
  inserted = 0LL;
  LODWORD(v45[5].Next) = **v75;
  LODWORD(v45->Next) |= 0x4000u;
  *((_QWORD *)&v45[6].Next + 1) = v72;
  if ( v64 )
  {
    LODWORD(v45->Next) |= 0x20000000u;
    v45[13].Next = (_SLIST_ENTRY *)(v64 + 72);
    if ( *(_DWORD *)(v64 + 328) )
    {
      LODWORD(v45->Next) |= 0x10000000u;
      *((_DWORD *)&v45[12].Next + 3) = *(_DWORD *)(v64 + 328);
    }
  }
  v76 = *(_QWORD *)(a1 + 488);
  *((_QWORD *)&v213 + 1) = *(_QWORD *)(v76 + 16);
  LODWORD(v213) = *(unsigned __int16 *)(v76 + 10);
  LODWORD(v45->Next) |= 8u;
  v45[3].Next = (_SLIST_ENTRY *)&v213;
  LODWORD(v45->Next) |= 0x10u;
  *((_QWORD *)&v45[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
  *(_WORD *)(a1 + 400) = a2;
  KfdGetLayerCacheEpoch(a2, a1 + 376);
  if ( (*(_DWORD *)(a1 + 32) & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40u);
    v45 = v175;
  }
  KfdGetLayerCacheEpoch(a2, &v177);
  LODWORD(v45->Next) |= 0x8000u;
  v77 = v198;
  v45[7].Next = (_SLIST_ENTRY *)*v198;
  if ( v77[6] )
  {
    LODWORD(v45->Next) |= 0x4000000u;
    v45[12].Next = (_SLIST_ENTRY *)v77[6];
  }
  if ( *((_DWORD *)v77 + 2) )
  {
    LODWORD(v45->Next) |= 0x20000u;
    *((_DWORD *)&v45[7].Next + 2) = *((_DWORD *)v77 + 2);
  }
  if ( v77[2] )
  {
    LODWORD(v45->Next) |= 0x10000u;
    v45[8].Next = (_SLIST_ENTRY *)v77[2];
    *((_DWORD *)&v45[8].Next + 2) = *((_DWORD *)v77 + 6);
  }
  if ( v77[4] )
  {
    LODWORD(v45->Next) |= 0x800000u;
    v45[9].Next = (_SLIST_ENTRY *)v77[4];
    *((_DWORD *)&v45[9].Next + 2) = *((_DWORD *)v77 + 10);
  }
  WORD2(SpinLock[13]) = 256;
  SpinLock[14] = 0LL;
  v198 = &SpinLock[13];
  SpinLock[15] = 0LL;
  LODWORD(SpinLock[13]) = 5;
  KfdAleInitializeFlowTable(&SpinLock[6], 0LL);
  v78 = KfdAleAcquireFlowHandleForFlow(a1, SpinLock, &v204);
  v79 = v175;
  if ( !v78 )
  {
    LODWORD(v175->Next) |= 2u;
    v79[2].Next = v204;
    KfdAleReleaseFlowHandleForFlow(a1);
  }
  v80 = v208;
  v81 = v193;
  v164 = v208;
  LOBYTE(v79[37].Next) = *(_BYTE *)(*(_QWORD *)(a1 + 496) + 104LL);
  *(PSLIST_ENTRY)((char *)v79 + 600) = *(PSLIST_ENTRY)(*(_QWORD *)(a1 + 496) + 112LL);
  *((_QWORD *)&v79[38].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 128LL);
  v82 = KfdClassify((unsigned __int16)v191, &v191, v79, v81, 0LL, v164);
  if ( v82 )
  {
    v127 = v82;
    v128 = "KfdClassify";
    goto LABEL_214;
  }
  v83 = *v73;
  if ( *v73 && *(_BYTE *)(v83 + 81) )
  {
    v167 = 1;
    if ( !*(_DWORD *)(v83 + 8) )
      v83 = *(_QWORD *)(v83 + 336);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v83 + 84), 0xFFFFFFFF) == 1 )
    {
      v129 = *(void (__fastcall **)(__int64, _QWORD))(v83 + 24);
      *(_BYTE *)(v83 + 81) = 0;
      v129(v83, 0LL);
    }
    v130 = WfpReportSysErrorAsNtStatus(v83, "WfpAleClassify", 259LL);
    v79 = v175;
  }
  else
  {
    if ( *(_DWORD *)v80 != 4097 )
      goto LABEL_61;
    v127 = 3221225506LL;
    v128 = "WfpAleClassify";
LABEL_214:
    v130 = WfpReportSysErrorAsNtStatus(v83, v128, v127);
  }
  inserted = v130;
  if ( !v130 || (_DWORD)v130 == 259 )
  {
LABEL_61:
    v84 = 0LL;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
      v84 = 16LL;
    if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v84) )
    {
      if ( v193 )
        v131 = *(_QWORD *)(v193 + 248) & 0x7FFFFFFFFFFFFFFFLL;
      else
        v131 = *((_QWORD *)&v79[31].Next + 1);
      IndicateAleSuccessAudit((unsigned __int16)v191, (unsigned int)&v191, (_DWORD)v79, *(_QWORD *)(v80 + 16), v131);
    }
  }
  else
  {
    WfpShimIndicateDiscardGeneral((unsigned __int16)v191, (unsigned __int16 *)&v191, (__int64)v79, v193, 0, v80);
  }
  if ( inserted )
    WfpReportError(inserted, (int)"WfpAleClassify");
  if ( v167 )
  {
    _InterlockedOr((volatile signed __int32 *)&SpinLock[4], 0x8000u);
    v79 = v175;
  }
  else if ( inserted )
  {
    goto LABEL_183;
  }
  v85 = v192;
  if ( (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
    *(_QWORD *)(a1 + 480) = v192;
  if ( (unsigned int)(a20 - 3) <= 1 )
  {
    Next = (int)v79[18].Next;
    if ( Next && (Next != 3 || *((_DWORD *)&v79[18].Next + 2) == 1) )
      goto LABEL_84;
    v103 = (_SLIST_ENTRY *)&v219;
    v197 = 0;
    v219 = 0LL;
    v205 = *v190;
    if ( a4 == 2 )
      v103 = (_SLIST_ENTRY *)&v197;
    if ( LODWORD(v79[22].Next) )
      v104 = *((_DWORD *)&v79[22].Next + 2);
    else
      v104 = 0;
    if ( Next )
    {
      v149 = 2;
      if ( *((_DWORD *)&v79[18].Next + 2) == 2 )
        v149 = 10;
      LOBYTE(v51) = v149;
    }
    LODWORD(v205) = 0;
    inserted = WfpAleInsertRemoteEndpoint(
                 (KSPIN_LOCK *)a1,
                 a4,
                 v178,
                 v180,
                 v85,
                 a8,
                 v103,
                 0,
                 v168,
                 (__int64)&v205,
                 a2,
                 v177,
                 1,
                 v181,
                 0LL,
                 (__int64)SpinLock,
                 v104,
                 0,
                 v51,
                 0,
                 &v79->Next,
                 v179,
                 v199);
    if ( !inserted )
    {
      if ( (*(_DWORD *)(a1 + 32) & 0x80u) == 0 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80u);
      goto LABEL_84;
    }
LABEL_87:
    v32 = v174;
    goto LABEL_88;
  }
  v86 = 0;
  v87 = 0;
  if ( LODWORD(v79[21].Next) )
    v88 = *((_DWORD *)&v79[21].Next + 2);
  else
    v88 = v184;
  if ( LODWORD(v79[19].Next) && *((_DWORD *)&v79[19].Next + 2) == 1 )
    v86 = 1;
  if ( LODWORD(v79[20].Next) && *((_DWORD *)&v79[20].Next + 2) == 1 )
    v87 = 1;
  if ( v86 || v87 )
  {
    v89 = v169;
    v196 = 0;
    v132 = 0;
    if ( !v87 )
      v132 = v169;
    v133 = (_SLIST_ENTRY *)&v218;
    v218 = 0LL;
    if ( a4 == 2 )
      v133 = (_SLIST_ENTRY *)&v196;
    inserted = WfpAleInsertRemoteEndpoint(
                 (KSPIN_LOCK *)a1,
                 a4,
                 v178,
                 v180,
                 v85,
                 a8,
                 v133,
                 v132,
                 v168,
                 (__int64)v190,
                 a2,
                 v177,
                 1,
                 v181,
                 0LL,
                 (__int64)SpinLock,
                 0,
                 0,
                 1,
                 v87 + 1,
                 &v79->Next,
                 v179,
                 v199);
    if ( inserted )
      goto LABEL_183;
    SetEndpointLooseFiltering(a1, 1);
    if ( v87 )
      SetEndpointLocalOnlyFiltering(v135, v134);
  }
  else
  {
    v89 = v169;
    inserted = WfpAleInsertRemoteEndpoint(
                 (KSPIN_LOCK *)a1,
                 a4,
                 v178,
                 v180,
                 v85,
                 a8,
                 v194,
                 v169,
                 v168,
                 (__int64)v190,
                 a2,
                 v177,
                 1,
                 v181,
                 0LL,
                 (__int64)SpinLock,
                 v88,
                 0,
                 1,
                 0,
                 &v79->Next,
                 v179,
                 v199);
    if ( inserted )
      goto LABEL_183;
    v90 = 1;
  }
  v91 = v179;
  v92 = *v179;
  v93 = *v179;
  if ( v187 && *((_BYTE *)v187 + 1) && gAleEnableNameOnSecureSocket )
  {
    v136 = v92[14].Next;
    if ( v136 && _InterlockedExchangeAdd((volatile signed __int32 *)&v136[1].Next + 2, 0xFFFFFFFF) == 1 )
    {
      WfpAlepFreePeerInformation(v136);
      v90 = 1;
    }
    v137 = v187;
    v92[14].Next = (_SLIST_ENTRY *)v187;
    _InterlockedAdd((volatile signed __int32 *)v137 + 6, v90);
    _InterlockedOr((volatile signed __int32 *)&v92[2], 0x10000u);
    _InterlockedAnd((volatile signed __int32 *)&v92[2].Next + 1, 0xFFFFFFFE);
    v93 = *v91;
    v89 = v169;
  }
  v94 = (int)v93[2].Next;
  inserted = 0LL;
  if ( (v94 & 0x4000) == 0 )
  {
    v95 = v179;
    if ( !v167 )
    {
      v96 = v189;
      _InterlockedAdd(*(volatile signed __int32 **)(v189 + 48), v90);
      v97 = *(volatile signed __int32 **)(v96 + 64);
      v93[16].Next = (_SLIST_ENTRY *)v97;
      _InterlockedAdd(v97, v90);
    }
LABEL_83:
    _InterlockedOr((volatile signed __int32 *)&(*v95)[2], 0x100000u);
LABEL_84:
    if ( *v179 && v188 )
      _InterlockedOr((volatile signed __int32 *)&(*v179)[2].Next + 1, 0x10000u);
    goto LABEL_87;
  }
  if ( (v94 & 0x8000) != 0 )
  {
    v95 = v179;
    goto LABEL_83;
  }
  v138 = v189;
  v139 = (int)v194;
  *(_QWORD *)(v189 + 16) = v93;
  v93[16].Next = *(_SLIST_ENTRY **)(v138 + 64);
  if ( !WfpAleAcquirePeerInformation(a1, a4, v139, v89, (__int64)&v93[14]) )
    _InterlockedOr((volatile signed __int32 *)&v93[2], 0x10000u);
  v140 = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v174);
  v32 = v174;
  inserted = v140;
  if ( !v140 )
  {
    memset(v174, 0, 0x150uLL);
    v141 = *((_DWORD *)v77 + 6);
    if ( !v141 || (inserted = WfpPoolAllocNonPaged(v141, 0x55656C41u, &v185)) == 0 )
    {
      v142 = *((_DWORD *)v77 + 10);
      if ( !v142 || (inserted = WfpPoolAllocNonPaged(v142, 0x55656C41u, &v186)) == 0 )
      {
        v143 = v189;
        v144 = v32;
        v145 = (_OWORD *)v189;
        do
        {
          *v144 = *v145;
          v144[1] = v145[1];
          v144[2] = v145[2];
          v144[3] = v145[3];
          v144[4] = v145[4];
          v144[5] = v145[5];
          v144[6] = v145[6];
          v144 += 8;
          v146 = v145[7];
          v145 += 8;
          *(v144 - 1) = v146;
          --v51;
        }
        while ( v51 );
        *v144 = *v145;
        v144[1] = v145[1];
        v144[2] = v145[2];
        v144[3] = v145[3];
        v144[4] = v145[4];
        *((_QWORD *)&v32[17].Next + 1) = v193;
        v32[18].Next = v185;
        *((_DWORD *)&v32[18].Next + 2) = *((_DWORD *)v77 + 6);
        v32[19].Next = v186;
        *((_DWORD *)&v32[19].Next + 2) = *((_DWORD *)v77 + 10);
        v147 = *((_QWORD *)&v32[17].Next + 1);
        v185 = 0LL;
        v186 = 0LL;
        NetioReferenceNetBufferList(v147);
        inserted = WfpAleSecureSocketAdd(
                     (_DWORD)v93,
                     *((unsigned __int16 *)&v93[2].Next + 4),
                     (unsigned int)WfpAlepAuthorizeSendSecureCompletion,
                     (_DWORD)v32,
                     (__int64)v194);
        if ( !inserted )
        {
          v95 = v179;
          v174 = 0LL;
          _InterlockedOr((volatile signed __int32 *)&(*v179)[2], 0x8000u);
          v148 = (_BYTE *)v209;
          *(_BYTE *)(v143 + 81) = 1;
          v167 = 1;
          *v148 = 1;
          goto LABEL_83;
        }
      }
    }
  }
LABEL_88:
  v37 = v166;
LABEL_89:
  if ( *((_QWORD *)&v201 + 1) )
  {
    WfpPoolFree((void **)&v201 + 1);
    *((_QWORD *)&v201 + 1) = 0LL;
    LODWORD(v201) = 0;
  }
  if ( v32 )
  {
    v150 = *((_QWORD *)&v32[17].Next + 1);
    if ( v150 )
      NetioDereferenceNetBufferList(v150, 0LL);
    if ( v32[18].Next )
      WfpPoolFree((void **)&v32[18].Next);
    if ( v32[19].Next )
      WfpPoolFree((void **)&v32[19].Next);
    v151 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v152 = *((_QWORD *)authorizeContextPPLookasideList + 4);
    v153 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
    if ( v151 < *(_DWORD *)authorizeContextPPLookasideList )
      v153 = v151;
    v154 = *(_QWORD *)(v152 + 8 * v153);
    if ( !*(_BYTE *)(v154 + 112) )
      PplpLazyInitializeLookasideList(authorizeContextPPLookasideList, *(_QWORD *)(v152 + 8 * v153));
    ++*(_DWORD *)(v154 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v154) < *(_WORD *)(v154 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v154, v174);
    }
    else
    {
      ++*(_DWORD *)(v154 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v154 + 56))(v174, v154);
    }
  }
  if ( v185 )
    WfpPoolFree((void **)&v185);
  if ( v186 )
    WfpPoolFree((void **)&v186);
  if ( v187 )
    WfpAleDerefPeerInformationFromEndpoint(a1);
  if ( SpinLock[27] )
    WfpAlepFreePeerTokenInformation(&SpinLock[27]);
  if ( SpinLock[9] )
    KfdAleNotifyFlowDeletion(&SpinLock[6]);
  HIDWORD(v98) = 0;
  if ( v167 )
    inserted = 259LL;
  if ( v37 )
  {
    LODWORD(v98) = HIDWORD(KeGetPcr()[1].LockArray);
    v99 = gPerProcessorContext;
    v100 = 9 * v98;
    KfdReleaseTerminatingFilters(v175[39].Next);
    if ( ListEntry == *(PSLIST_ENTRY *)&v99[8 * v100 + 24] )
    {
      v99[8 * v100 + 32] = 0;
    }
    else
    {
      v155 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v156 = *((_QWORD *)gMetadataLookasideList + 4);
      v157 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v155 < *(_DWORD *)gMetadataLookasideList )
        v157 = v155;
      v158 = *(_QWORD *)(v156 + 8 * v157);
      if ( !*(_BYTE *)(v158 + 112) )
        PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v156 + 8 * v157));
      ++*(_DWORD *)(v158 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v158) < *(_WORD *)(v158 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v158, v175);
      }
      else
      {
        ++*(_DWORD *)(v158 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v158 + 56))(v175, v158);
      }
      v159 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v160 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v161 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v159 < *(_DWORD *)gIncomingValuesLookasideList )
        v161 = v159;
      v162 = *(_QWORD *)(v160 + 8 * v161);
      if ( !*(_BYTE *)(v162 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v160 + 8 * v161));
      ++*(_DWORD *)(v162 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v162) < *(_WORD *)(v162 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v162, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v162 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v162 + 56))(ListEntry, v162);
      }
    }
    if ( v170 )
    {
      if ( gWfpPerProContext )
      {
        v163 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v163 - 4) <= 1 )
          *v163 = 0;
      }
      KeLowerIrql(NewIrql);
    }
  }
  if ( inserted )
    WfpReportError(inserted, (int)"WfpAlepAuthorizeSend");
  return inserted;
}
