/*
 * XREFs of WfpAlepAuthorizeSend @ 0x1C002E058
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C002FB68 (WfpAleAuthorizeSend.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001C2E8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C001C9D0 (WfpPoolFree.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C002D1F4 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0030548 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0030658 (PplpLazyInitializeLookasideList.c)
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0047320 (IppResolveNeighbor.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C006345C (WfpAleFindPeerInformationForPeerName.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C006591C (WfpAleModifyFlagsAtomic.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C006B5B0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0076C90 (WfpShimIndicateDiscardGeneral.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C0078680 (SetEndpointLocalOnlyFiltering.c)
 *     SetEndpointLooseFiltering @ 0x1C00786A4 (SetEndpointLooseFiltering.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepFreePeerInformation @ 0x1C0088970 (WfpAlepFreePeerInformation.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C00897F0 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAleAcquirePeerInformation @ 0x1C008B9D0 (WfpAleAcquirePeerInformation.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0097644 (WfpRaiseIrqlToDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     Feature_2426829112__private_IsEnabledDeviceUsage @ 0x1C00A86B4 (Feature_2426829112__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C012AFD4 (IndicateAleSuccessAudit.c)
 *     AleGetOriginalAppId @ 0x1C012FC08 (AleGetOriginalAppId.c)
 *     AleSetFlowPreclassified @ 0x1C0131474 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132830 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C01342EC (WfpAleSecureSocketAdd.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C013DC98 (WfpAlepFreePeerTokenInformation.c)
 *     WfpQueryForSingleProfile @ 0x1C01C102C (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01C10DC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpAlepAuthorizeSend(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        int a5,
        __int64 a6,
        _OWORD *a7,
        __int16 a8,
        char a9,
        char a10,
        _SLIST_ENTRY *a11,
        _DWORD *a12,
        __int16 a13,
        _QWORD *a14,
        __int64 a15,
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
        _BYTE *a28)
{
  char v28; // r13
  _DWORD *v29; // rbx
  PSLIST_ENTRY v32; // rdi
  char v34; // r12
  __int64 inserted; // rbx
  __int64 v36; // rcx
  __int64 v37; // r8
  int v38; // eax
  _SLIST_ENTRY *v39; // rax
  unsigned int v40; // edi
  int v41; // r12d
  __int64 v42; // rcx
  unsigned int v43; // edx
  __int64 v44; // r8
  __int64 v45; // rax
  __int64 v46; // rbx
  _DWORD *v47; // rcx
  __int16 v48; // r13
  int v49; // esi
  __int16 v50; // ax
  __int64 v51; // rcx
  _DWORD *v52; // rcx
  int v53; // eax
  unsigned int v54; // eax
  __int64 v55; // rcx
  int v56; // eax
  PSLIST_ENTRY v57; // rsi
  PSLIST_ENTRY v58; // rdi
  __int64 v59; // r8
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rax
  void *v63; // r9
  __int64 v64; // rax
  __int64 v65; // r12
  _SLIST_ENTRY *v66; // rcx
  int v67; // ecx
  _QWORD *v68; // r8
  unsigned int v69; // eax
  int v70; // ecx
  unsigned __int16 v71; // r13
  __int64 v72; // r10
  __int64 v73; // rax
  int v74; // ebx
  char v75; // cl
  int v76; // ecx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v78; // r8
  int v79; // r12d
  __int64 v80; // rbx
  __int64 v81; // rcx
  int v82; // r8d
  __int64 v83; // rdx
  int v84; // r9d
  char v85; // r10
  __int64 v86; // r8
  __int64 v87; // rax
  __int64 v88; // r11
  int v89; // ecx
  int v90; // edx
  int v91; // ecx
  int v92; // eax
  int v93; // ecx
  bool v94; // zf
  __int64 *v95; // rsi
  int v96; // eax
  __int64 v97; // rcx
  __int64 v98; // rcx
  KSPIN_LOCK *v99; // r13
  __int64 v100; // rax
  PSLIST_ENTRY v101; // rdi
  __int64 v102; // r9
  __int64 v103; // r14
  unsigned int v104; // eax
  __int64 v105; // rcx
  __int64 v106; // rax
  __int64 OriginalAppId; // rax
  __int64 v108; // rcx
  void (__fastcall *v109)(__int64, _QWORD); // rax
  __int64 v110; // r8
  __int64 v111; // rdx
  __int64 v112; // rax
  __int64 v113; // r9
  char v114; // al
  char v115; // si
  int v116; // ecx
  unsigned __int16 v117; // di
  unsigned __int16 v118; // r14
  __int64 v119; // r8
  __int64 v120; // rcx
  unsigned int v121; // edx
  __int64 v122; // r8
  __int64 v123; // rax
  __int64 v124; // rdi
  _SLIST_ENTRY *v125; // rcx
  __int16 v126; // dx
  __int64 v127; // rdx
  PSLIST_ENTRY v128; // rbx
  PSLIST_ENTRY v129; // rsi
  _SLIST_ENTRY *v130; // rcx
  __int64 v131; // rdx
  int v132; // eax
  __int64 v133; // rax
  int v134; // r9d
  _SLIST_ENTRY *v135; // r14
  int v136; // r8d
  __int64 v137; // rax
  unsigned int v138; // eax
  unsigned int v139; // eax
  _OWORD *v140; // rcx
  _OWORD *v141; // rax
  __int128 v142; // xmm1
  __int64 v143; // rcx
  int v144; // r14d
  __int64 v145; // rcx
  volatile signed __int32 *v146; // rax
  int Next; // ecx
  _SLIST_ENTRY *v148; // rdx
  int v149; // r8d
  char v150; // al
  __int64 v151; // rax
  _BYTE *v152; // rsi
  __int64 v153; // rdi
  unsigned int v154; // r8d
  __int64 v155; // r9
  __int64 v156; // rax
  __int64 v157; // rdi
  unsigned int v158; // r8d
  __int64 v159; // r9
  __int64 v160; // rax
  __int64 v161; // rdi
  _DWORD *v162; // rcx
  __int64 v164; // [rsp+28h] [rbp-118h]
  int v165; // [rsp+48h] [rbp-F8h]
  _SLIST_ENTRY **p_Next; // [rsp+A0h] [rbp-A0h]
  char v167; // [rsp+C0h] [rbp-80h]
  char v168; // [rsp+C1h] [rbp-7Fh]
  char v169; // [rsp+C2h] [rbp-7Eh]
  __int16 v170; // [rsp+C8h] [rbp-78h]
  char v172; // [rsp+D2h] [rbp-6Eh]
  KIRQL NewIrql; // [rsp+D3h] [rbp-6Dh]
  PSLIST_ENTRY v175; // [rsp+E0h] [rbp-60h] BYREF
  PSLIST_ENTRY v176; // [rsp+E8h] [rbp-58h] BYREF
  int v177; // [rsp+F0h] [rbp-50h] BYREF
  int v178; // [rsp+F4h] [rbp-4Ch]
  PSLIST_ENTRY ListEntry; // [rsp+F8h] [rbp-48h] BYREF
  PSLIST_ENTRY *v180; // [rsp+100h] [rbp-40h]
  __int64 v181; // [rsp+108h] [rbp-38h]
  __int64 v182; // [rsp+110h] [rbp-30h]
  int v183; // [rsp+118h] [rbp-28h] BYREF
  int v184; // [rsp+11Ch] [rbp-24h]
  _SLIST_ENTRY *v185; // [rsp+128h] [rbp-18h] BYREF
  _SLIST_ENTRY *v186; // [rsp+130h] [rbp-10h] BYREF
  __int64 v187; // [rsp+138h] [rbp-8h] BYREF
  __int64 v188; // [rsp+140h] [rbp+0h]
  __int64 v189; // [rsp+148h] [rbp+8h]
  __int64 v190; // [rsp+150h] [rbp+10h]
  __int64 v191; // [rsp+158h] [rbp+18h]
  _SLIST_ENTRY *v192; // [rsp+160h] [rbp+20h]
  _QWORD *v193; // [rsp+168h] [rbp+28h]
  __int128 v194; // [rsp+170h] [rbp+30h] BYREF
  int v195; // [rsp+180h] [rbp+40h]
  int v196; // [rsp+184h] [rbp+44h] BYREF
  int v197; // [rsp+188h] [rbp+48h] BYREF
  _BYTE *v198; // [rsp+190h] [rbp+50h]
  KSPIN_LOCK *v199; // [rsp+198h] [rbp+58h]
  __int128 v200; // [rsp+1A0h] [rbp+60h] BYREF
  __int128 v201; // [rsp+1B0h] [rbp+70h] BYREF
  KSPIN_LOCK v202; // [rsp+1C0h] [rbp+80h] BYREF
  PVOID Context; // [rsp+1C8h] [rbp+88h] BYREF
  _SLIST_ENTRY *v204; // [rsp+1D0h] [rbp+90h] BYREF
  __int64 v205; // [rsp+1D8h] [rbp+98h] BYREF
  __int128 v206; // [rsp+1E0h] [rbp+A0h] BYREF
  __int128 v207; // [rsp+1F0h] [rbp+B0h] BYREF
  __int64 v208; // [rsp+200h] [rbp+C0h]
  _BYTE *v209; // [rsp+208h] [rbp+C8h]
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
  v190 = a6;
  v32 = 0LL;
  v192 = a11;
  v170 = a13;
  v193 = a14;
  v181 = a15;
  v188 = a19;
  v182 = a22;
  v191 = a23;
  v199 = a24;
  v198 = a27;
  v209 = a28;
  v178 = a5;
  v177 = 0;
  v175 = 0LL;
  ListEntry = 0LL;
  v168 = 0;
  v176 = 0LL;
  NewIrql = 0;
  v172 = 0;
  v215 = 0LL;
  v169 = a17;
  v208 = (__int64)a25;
  v180 = a26;
  v214 = 0LL;
  v210 = 0LL;
  v201 = 0LL;
  v212 = 0LL;
  v211 = 0LL;
  v213 = 0LL;
  v194 = 0LL;
  v206 = 0LL;
  memset(SpinLock, 0, sizeof(SpinLock));
  *a26 = 0LL;
  v34 = 1;
  v187 = 0LL;
  v184 = 0;
  v204 = 0LL;
  v185 = 0LL;
  v186 = 0LL;
  v189 = 0LL;
  if ( v28 && a18 && (!*(_DWORD *)(a18 + 328) || !*(_QWORD *)(a18 + 336)) )
  {
    *v29 = 4097;
    inserted = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepAuthorizeSend", 3221225506LL);
    v34 = 0;
    goto LABEL_181;
  }
  KeInitializeSpinLock(SpinLock);
  v38 = *(_DWORD *)(a1 + 32);
  LODWORD(SpinLock[1]) = 0;
  if ( (v38 & 0x10) != 0 )
  {
    LOBYTE(v37) = 1;
    WfpAleModifyFlagsAtomic(&SpinLock[4], 16LL, v37);
  }
  v167 = 1;
  if ( KeGetCurrentIrql() < 2u )
  {
    NewIrql = WfpRaiseIrqlToDispatchLevel();
    v172 = 1;
    LOBYTE(v32) = NewIrql;
  }
  LODWORD(v36) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *((_BYTE *)gPerProcessorContext + 72 * v36 + 32) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v176) )
        goto LABEL_28;
      v43 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v44 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v45 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v43 < *(_DWORD *)gIncomingValuesLookasideList )
        v45 = v43;
      v46 = *(_QWORD *)(v44 + 8 * v45);
      if ( !*(_BYTE *)(v46 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v44 + 8 * v45));
      ++*(_DWORD *)(v46 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v46) < *(_WORD *)(v46 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v46, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v46 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v46 + 56))(ListEntry, v46);
      }
    }
    v34 = 0;
    ListEntry = 0LL;
    v176 = 0LL;
    v167 = 0;
    if ( v172 )
    {
      if ( gWfpPerProContext )
      {
        v47 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v47 - 4) <= 1 )
          *v47 = 0;
      }
      KeLowerIrql((KIRQL)v32);
      v167 = 0;
    }
LABEL_28:
    if ( !v34 )
    {
      v32 = v175;
      inserted = WfpReportSysErrorAsNtStatus(v42, "WfpAlepAuthorizeSend", 3221225626LL);
      goto LABEL_181;
    }
    goto LABEL_12;
  }
  v39 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * v36 + 2);
  ListEntry = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * v36 + 3);
  v176 = v39;
  *((_BYTE *)gPerProcessorContext + 72 * v36 + 32) = 1;
  v167 = 1;
LABEL_12:
  if ( a4 == 2 )
  {
    v40 = 82;
    v41 = 85;
  }
  else
  {
    v40 = 86;
    v41 = 89;
  }
  v48 = a8;
  while ( 1 )
  {
    v183 = 0;
    v49 = 0;
    v202 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    inserted = 0LL;
    v207 = 0LL;
    v195 = 0;
    if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v40) )
      goto LABEL_55;
    LOWORD(v207) = v40;
    v200 = 0LL;
    DWORD1(v207) = word_1C01CBE18[2 * v40 - 164];
    *((_QWORD *)&v207 + 1) = &v200;
    if ( v40 != 82 )
    {
      switch ( v40 )
      {
        case 'S':
          goto LABEL_43;
        case 'T':
          goto LABEL_42;
        case 'U':
          goto LABEL_40;
      }
      if ( v40 != 86 )
      {
        if ( v40 != 87 )
        {
          if ( v40 == 88 )
LABEL_42:
            v50 = v48;
          else
LABEL_40:
            v50 = v170;
          v51 = 2LL * word_1C01CBE18[2 * v40 - 163];
          *((_DWORD *)&v200 + 2 * v51) = 2;
          *((_WORD *)&v200 + 4 * v51 + 4) = __ROR2__(v50, 8);
          goto LABEL_50;
        }
LABEL_43:
        v52 = a12;
        goto LABEL_45;
      }
    }
    v52 = a7;
LABEL_45:
    if ( !v52 )
      goto LABEL_55;
    v53 = 3;
    if ( a4 != 2 )
      v53 = 11;
    if ( *v52 != v53 )
      goto LABEL_55;
    *(&v200 + word_1C01CBE18[2 * v40 - 163]) = *(_OWORD *)v52;
LABEL_50:
    v54 = KfdPreClassify((unsigned __int16)v40, &v207, &v202);
    if ( v54 )
    {
      inserted = WfpReportSysErrorAsNtStatus(v55, "KfdPreClassify", v54);
    }
    else
    {
      v49 = 1;
      v195 = 1;
    }
    if ( !inserted )
      goto LABEL_56;
    WfpReportError(inserted, "WfpAlePreClassifyForLayer");
LABEL_55:
    if ( inserted )
      break;
LABEL_56:
    if ( v49 )
    {
      AleSetFlowPreclassified(SpinLock, v40);
      KfdGetLayerPreclassifyEpoch((unsigned __int16)v40, &v183);
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( LODWORD(SpinLock[1]) )
        ;
      v56 = (int)(v40 - 82) % 4;
      SpinLock[v56 + 56] = v202;
      *((_DWORD *)&SpinLock[48] + v56) = v183;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v48 = a8;
    }
    if ( (int)++v40 > v41 )
      goto LABEL_63;
  }
  WfpReportError(inserted, "WfpAlePreClassify");
LABEL_63:
  if ( inserted )
    goto LABEL_179;
  v57 = ListEntry;
  memset(ListEntry, 0, 0x290uLL);
  v58 = v176;
  memset(v176, 0, 0x290uLL);
  *((_QWORD *)&v206 + 1) = &v206;
  *(_QWORD *)&v206 = &v206;
  v58[39].Next = (_SLIST_ENTRY *)&v206;
  v60 = *(_QWORD *)(a1 + 488);
  LOWORD(v194) = a2;
  DWORD1(v194) = *a3;
  *((_QWORD *)&v194 + 1) = v57;
  *((_QWORD *)&v210 + 1) = *(_QWORD *)(v60 + 16);
  LODWORD(v210) = *(unsigned __int16 *)(v60 + 10);
  LODWORD(v57[a3[1]].Next) = 12;
  *((_QWORD *)&v57[a3[1]].Next + 1) = &v210;
  v61 = *(_QWORD *)(a1 + 496);
  *((_QWORD *)&v211 + 1) = v61 + 200;
  LODWORD(v211) = *(_DWORD *)(v61 + 64);
  LODWORD(v57[a3[2]].Next) = 16;
  *((_QWORD *)&v57[a3[2]].Next + 1) = &v211;
  v62 = *(_QWORD *)(a1 + 496);
  v63 = *(void **)(v62 + 256);
  if ( v63 )
  {
    if ( (*(_DWORD *)(v62 + 244) & 0x4000) != 0 )
    {
      LOBYTE(v59) = 1;
      WfpAleModifyFlagsAtomic(&SpinLock[4], 0x2000000LL, v59);
    }
  }
  else
  {
    v63 = &gAleNullSid;
  }
  v58[35].Next = (_SLIST_ENTRY *)a1;
  LODWORD(v57[a3[37]].Next) = 13;
  *((_QWORD *)&v57[a3[37]].Next + 1) = v63;
  v64 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 136LL);
  if ( v64 )
  {
    inserted = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v64 + 8) + 32LL), &v201);
    if ( inserted )
      goto LABEL_179;
  }
  LODWORD(v57[a3[38]].Next) = 12;
  v65 = 2LL;
  *((_QWORD *)&v57[a3[38]].Next + 1) = &v201;
  v66 = (_SLIST_ENTRY *)a12;
  v57[a3[3]] = *(PSLIST_ENTRY)a7;
  v57[a3[7]] = *v66;
  LODWORD(v57[a3[41]].Next) = 20;
  *((_QWORD *)&v57[a3[41]].Next + 1) = &SpinLock[56];
  LODWORD(v57[a3[43]].Next) = 20;
  *((_QWORD *)&v57[a3[43]].Next + 1) = &SpinLock[57];
  v67 = v178;
  LODWORD(v57[a3[6]].Next) = 1;
  *((_BYTE *)&v57[a3[6]].Next + 8) = v67;
  if ( a4 == 2 && v67 == 1 || a4 == 23 && v67 == 58 )
  {
    v68 = v193;
    LODWORD(v57[a3[5]].Next) = 2;
    *((_WORD *)&v57[a3[5]].Next + 4) = *((unsigned __int8 *)v68 + 4);
    LODWORD(v57[a3[8]].Next) = 2;
    *((_WORD *)&v57[a3[8]].Next + 4) = *((unsigned __int8 *)v68 + 5);
    LODWORD(v57[a3[34]].Next) = 2;
    *((_WORD *)&v57[a3[34]].Next + 4) = *((unsigned __int8 *)v68 + 4);
    v69 = *((unsigned __int8 *)v68 + 4);
    if ( a4 == 2 )
    {
      if ( (unsigned __int8)v69 > 0x12u || (v70 = 418049, !_bittest(&v70, v69)) )
      {
LABEL_77:
        v71 = v170;
        goto LABEL_78;
      }
    }
    else if ( (unsigned __int8)(v69 + 0x80) > 1u )
    {
      goto LABEL_77;
    }
    LODWORD(v58->Next) |= 0x8000000u;
    *((_DWORD *)&v58[12].Next + 2) = *(_DWORD *)v68;
    goto LABEL_77;
  }
  LODWORD(v57[a3[5]].Next) = 2;
  *((_WORD *)&v57[a3[5]].Next + 4) = __ROR2__(v48, 8);
  v71 = v170;
  LODWORD(v57[a3[8]].Next) = 2;
  *((_WORD *)&v57[a3[8]].Next + 4) = __ROR2__(v170, 8);
  LODWORD(v57[a3[42]].Next) = 20;
  *((_QWORD *)&v57[a3[42]].Next + 1) = &SpinLock[58];
  LODWORD(v57[a3[44]].Next) = 20;
  *((_QWORD *)&v57[a3[44]].Next + 1) = &SpinLock[59];
LABEL_78:
  v72 = v190;
  v73 = a3[4];
  Context = 0LL;
  v74 = 0;
  LODWORD(v57[v73].Next) = 1;
  *((_BYTE *)&v57[a3[4]].Next + 8) = a9;
  LODWORD(v57[a3[12]].Next) = 4;
  *((_QWORD *)&v57[a3[12]].Next + 1) = &a10;
  LODWORD(v57[a3[13]].Next) = 3;
  *((_DWORD *)&v57[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v72 + 8) + 48LL) + 20LL);
  LODWORD(v57[a3[14]].Next) = 3;
  v75 = a20;
  *((_DWORD *)&v57[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v72 + 8) + 48LL) + 24LL);
  LODWORD(v57[a3[11]].Next) = 1;
  *((_BYTE *)&v57[a3[11]].Next + 8) = v75;
  LODWORD(v57[a3[19]].Next) = 3;
  *((_DWORD *)&v57[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v72 + 8) + 8LL);
  v76 = v181;
  if ( *(_DWORD *)(*(_QWORD *)(v181 + 48) + 20LL) == 131 )
  {
    if ( v182 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             v181,
                                             v72,
                                             0,
                                             v182,
                                             (__int64)&Context,
                                             0LL);
      v76 = (int)Context;
      v79 = OutgoingPhysicalInterfaceForTunnel;
      if ( Context )
      {
        v74 = *((_DWORD *)Context + 14);
        IppDereferenceInterface(Context);
      }
      if ( v79 == -1073741802 || v79 == -1073741267 )
      {
        LOBYTE(v78) = 1;
        IppResolveNeighbor(v182, 0LL, v78, 0LL);
      }
      if ( !v74 && *(_DWORD *)(*(_QWORD *)(v181 + 48) + 24LL) == 14 )
        v74 = WfpQueryForSingleProfile();
      v65 = 2LL;
    }
  }
  else
  {
    v74 = *(_DWORD *)(v181 + 56);
  }
  v165 = v74;
  v80 = v190;
  AlepFillEdgeInterfaceRelatedFields(v76, (_DWORD)a3, 0, 0, v181, v190, v182, 0, a16, v165, 0, (__int64)v57);
  v81 = v181 + 80;
  v82 = (int)v192;
  LODWORD(v57[a3[35]].Next) = 4;
  *((_QWORD *)&v57[a3[35]].Next + 1) = v81;
  if ( WfpAleFindPeerInformationForPeerName(a1, a2, v82, v71, (__int64)&v187) || (v83 = v187) == 0 )
  {
    v84 = v184;
  }
  else
  {
    LODWORD(v57[a3[33]].Next) = 12;
    *((_QWORD *)&v57[a3[33]].Next + 1) = *(_QWORD *)(v83 + 64);
    v84 = *(unsigned __int8 *)(v83 + 2);
  }
  v85 = v169;
  v86 = a18;
  if ( v169 && a18 )
  {
    v87 = a18;
    while ( *(_BYTE *)(v87 + 40) )
    {
      v87 = *(_QWORD *)(v87 + 48);
      if ( !v87 )
        goto LABEL_102;
    }
    OriginalAppId = AleGetOriginalAppId(a18);
    v189 = OriginalAppId;
    v88 = OriginalAppId;
    if ( OriginalAppId )
    {
      *((_QWORD *)&v212 + 1) = *(_QWORD *)(OriginalAppId + 8);
      LODWORD(v212) = *(unsigned __int16 *)(OriginalAppId + 2);
      LODWORD(v57[a3[36]].Next) = 12;
      *((_QWORD *)&v57[a3[36]].Next + 1) = &v212;
      goto LABEL_104;
    }
  }
  else
  {
LABEL_102:
    v88 = v189;
  }
  LODWORD(v57[a3[36]].Next) = 0;
LABEL_104:
  v89 = 0;
  LODWORD(v57[a3[16]].Next) = 3;
  if ( a1 != -136 )
  {
    v89 = 2 * (*(_DWORD *)(a1 + 168) & 1);
    if ( (*(_DWORD *)(a1 + 168) & 0x800) != 0 )
      v89 |= 0x10000u;
  }
  v90 = v89 | 1;
  if ( !v85 )
    v90 = v89;
  v91 = v90 | 0x10;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
    v91 = v90;
  v92 = v91 | 0x4000;
  if ( !v84 )
    v92 = v91;
  v93 = v92 | 0x100000;
  if ( !v86 )
    v93 = v92;
  if ( v88 )
    v93 |= 0x200000u;
  *((_DWORD *)&v57[a3[16]].Next + 2) = v93;
  LODWORD(v57[a3[40]].Next) = 3;
  *((_DWORD *)&v57[a3[40]].Next + 2) = ***(_DWORD ***)(v80 + 8);
  v94 = *(_DWORD *)(a1 + 688) == 1;
  *(_QWORD *)&v214 = SpinLock;
  BYTE8(v214) = 0;
  if ( v94 )
    HIDWORD(v58->Next) |= 0x80000u;
  LODWORD(v58->Next) |= 0x80u;
  *((_QWORD *)&v58->Next + 1) = &v214;
  v95 = (__int64 *)(&v58[6].Next + 1);
  LODWORD(v58->Next) |= 0x20u;
  v96 = a21;
  v58[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 488) + 32LL);
  LODWORD(v58->Next) |= 0x400u;
  *((_DWORD *)&v58[2].Next + 3) = v96;
  LODWORD(v58->Next) |= 0x800u;
  v97 = v188;
  LODWORD(v58[5].Next) = ***(_DWORD ***)(v80 + 8);
  LODWORD(v58->Next) |= 0x4000u;
  *((_QWORD *)&v58[6].Next + 1) = v97;
  if ( v86 )
  {
    LODWORD(v58->Next) |= 0x20000000u;
    v58[13].Next = (_SLIST_ENTRY *)(v86 + 72);
    if ( *(_DWORD *)(v86 + 328) )
    {
      LODWORD(v58->Next) |= 0x10000000u;
      *((_DWORD *)&v58[12].Next + 3) = *(_DWORD *)(v86 + 328);
    }
  }
  v98 = *(_QWORD *)(a1 + 488);
  *((_QWORD *)&v213 + 1) = *(_QWORD *)(v98 + 16);
  LODWORD(v213) = *(unsigned __int16 *)(v98 + 10);
  LODWORD(v58->Next) |= 8u;
  v58[3].Next = (_SLIST_ENTRY *)&v213;
  LODWORD(v58->Next) |= 0x10u;
  *((_QWORD *)&v58[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 56LL);
  *(_WORD *)(a1 + 400) = a2;
  KfdGetLayerCacheEpoch(a2, a1 + 376);
  if ( (*(_DWORD *)(a1 + 32) & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40u);
    v58 = v176;
  }
  KfdGetLayerCacheEpoch(a2, &v177);
  LODWORD(v58->Next) |= 0x8000u;
  v99 = v199;
  v58[7].Next = (_SLIST_ENTRY *)*v199;
  if ( v99[6] )
  {
    LODWORD(v58->Next) |= 0x4000000u;
    v58[12].Next = (_SLIST_ENTRY *)v99[6];
  }
  if ( *((_DWORD *)v99 + 2) )
  {
    LODWORD(v58->Next) |= 0x20000u;
    *((_DWORD *)&v58[7].Next + 2) = *((_DWORD *)v99 + 2);
  }
  if ( v99[2] )
  {
    LODWORD(v58->Next) |= 0x10000u;
    v58[8].Next = (_SLIST_ENTRY *)v99[2];
    *((_DWORD *)&v58[8].Next + 2) = *((_DWORD *)v99 + 6);
  }
  if ( v99[4] )
  {
    LODWORD(v58->Next) |= 0x800000u;
    v58[9].Next = (_SLIST_ENTRY *)v99[4];
    *((_DWORD *)&v58[9].Next + 2) = *((_DWORD *)v99 + 10);
  }
  WORD2(SpinLock[13]) = 256;
  SpinLock[14] = 0LL;
  v199 = &SpinLock[13];
  SpinLock[15] = 0LL;
  LODWORD(SpinLock[13]) = 5;
  KfdAleInitializeFlowTable(&SpinLock[6], 0LL);
  v100 = KfdAleAcquireFlowHandleForFlow(a1, SpinLock, &v204);
  v101 = v176;
  if ( !v100 )
  {
    LODWORD(v176->Next) |= 2u;
    v101[2].Next = v204;
    KfdAleReleaseFlowHandleForFlow(a1);
  }
  v102 = v191;
  inserted = 0LL;
  v103 = v208;
  v164 = v208;
  LOBYTE(v101[37].Next) = *(_BYTE *)(*(_QWORD *)(a1 + 496) + 144LL);
  *(PSLIST_ENTRY)((char *)v101 + 600) = *(PSLIST_ENTRY)(*(_QWORD *)(a1 + 496) + 152LL);
  *((_QWORD *)&v101[38].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 168LL);
  v101[40] = *(PSLIST_ENTRY)(*(_QWORD *)(a1 + 496) + 184LL);
  v104 = KfdClassify((unsigned __int16)v194, &v194, v101, v102, 0LL, v164);
  if ( v104 )
  {
    v106 = WfpReportSysErrorAsNtStatus(v105, "KfdClassify", v104);
    goto LABEL_147;
  }
  v108 = *v95;
  if ( *v95 && *(_BYTE *)(v108 + 81) )
  {
    v168 = 1;
    if ( !*(_DWORD *)(v108 + 8) )
      v108 = *(_QWORD *)(v108 + 336);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v108 + 84), 0xFFFFFFFF) == 1 )
    {
      v109 = *(void (__fastcall **)(__int64, _QWORD))(v108 + 24);
      *(_BYTE *)(v108 + 81) = 0;
      v109(v108, 0LL);
    }
    v106 = WfpReportSysErrorAsNtStatus(v108, "WfpAleClassify", 259LL);
    v101 = v176;
LABEL_147:
    inserted = v106;
    if ( v106 && (_DWORD)v106 != 259 )
    {
      WfpShimIndicateDiscardGeneral((unsigned __int16)v194, (unsigned int)&v194, (_DWORD)v101, v191, 0, v103);
      goto LABEL_158;
    }
  }
  else if ( *(_DWORD *)v103 == 4097 )
  {
    v106 = WfpReportSysErrorAsNtStatus(v108, "WfpAleClassify", 3221225506LL);
    goto LABEL_147;
  }
  v111 = 0LL;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
    v111 = 16LL;
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v111) )
  {
    if ( v191 )
      v112 = *(_QWORD *)(v191 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v112 = *((_QWORD *)&v101[31].Next + 1);
    IndicateAleSuccessAudit((unsigned __int16)v194, (unsigned int)&v194, (_DWORD)v101, *(_QWORD *)(v103 + 16), v112);
  }
LABEL_158:
  if ( inserted )
    WfpReportError(inserted, "WfpAleClassify");
  if ( v168 )
  {
    LOBYTE(v110) = 1;
    WfpAleModifyFlagsAtomic(&SpinLock[4], 0x8000LL, v110);
    goto LABEL_164;
  }
  if ( inserted )
  {
LABEL_179:
    v32 = v175;
    goto LABEL_180;
  }
LABEL_164:
  v113 = v190;
  if ( (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
    *(_QWORD *)(a1 + 480) = v190;
  if ( (unsigned int)(a20 - 3) <= 1 )
  {
    Next = (int)v101[18].Next;
    if ( !Next || Next == 3 && *((_DWORD *)&v101[18].Next + 2) != 1 )
    {
      v148 = (_SLIST_ENTRY *)&v219;
      v197 = 0;
      v219 = 0LL;
      v205 = *v193;
      if ( a4 == 2 )
        v148 = (_SLIST_ENTRY *)&v197;
      if ( LODWORD(v101[22].Next) )
        v149 = *((_DWORD *)&v101[22].Next + 2);
      else
        v149 = 0;
      if ( Next )
      {
        v150 = 2;
        if ( *((_DWORD *)&v101[18].Next + 2) == 2 )
          v150 = 10;
        LOBYTE(v65) = v150;
      }
      LODWORD(v205) = 0;
      inserted = WfpAleInsertRemoteEndpoint(
                   (KSPIN_LOCK *)a1,
                   a4,
                   v178,
                   v181,
                   v113,
                   a8,
                   v148,
                   0,
                   v169,
                   (__int64)&v205,
                   a2,
                   v177,
                   1,
                   v182,
                   0LL,
                   (__int64)SpinLock,
                   v149,
                   0,
                   v65,
                   0,
                   &v101->Next,
                   v180,
                   v198);
      if ( inserted )
      {
        v32 = v175;
        goto LABEL_180;
      }
      if ( (*(_DWORD *)(a1 + 32) & 0x80u) == 0 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80u);
    }
    v32 = v175;
    goto LABEL_251;
  }
  v114 = 0;
  v115 = 0;
  if ( LODWORD(v101[21].Next) )
    v116 = *((_DWORD *)&v101[21].Next + 2);
  else
    v116 = 0;
  if ( LODWORD(v101[19].Next) && *((_DWORD *)&v101[19].Next + 2) == 1 )
    v114 = 1;
  if ( LODWORD(v101[20].Next) && *((_DWORD *)&v101[20].Next + 2) == 1 )
    v115 = 1;
  if ( v114 || v115 )
  {
    v118 = v170;
    v125 = (_SLIST_ENTRY *)&v218;
    v196 = 0;
    v126 = 0;
    if ( !v115 )
      v126 = v170;
    v218 = 0LL;
    if ( a4 == 2 )
      v125 = (_SLIST_ENTRY *)&v196;
    inserted = WfpAleInsertRemoteEndpoint(
                 (KSPIN_LOCK *)a1,
                 a4,
                 v178,
                 v181,
                 v113,
                 a8,
                 v125,
                 v126,
                 v169,
                 (__int64)v193,
                 a2,
                 v177,
                 1,
                 v182,
                 0LL,
                 (__int64)SpinLock,
                 0,
                 0,
                 1,
                 v115 + 1,
                 &v101->Next,
                 v180,
                 v198);
    if ( !inserted )
    {
      LOBYTE(v127) = 1;
      SetEndpointLooseFiltering(a1, v127);
      if ( v115 )
        SetEndpointLocalOnlyFiltering();
      v117 = a4;
      goto LABEL_204;
    }
    goto LABEL_179;
  }
  p_Next = &v101->Next;
  v117 = a4;
  v118 = v170;
  inserted = WfpAleInsertRemoteEndpoint(
               (KSPIN_LOCK *)a1,
               a4,
               v178,
               v181,
               v113,
               a8,
               v192,
               v170,
               v169,
               (__int64)v193,
               a2,
               v177,
               1,
               v182,
               0LL,
               (__int64)SpinLock,
               v116,
               0,
               1,
               0,
               p_Next,
               v180,
               v198);
  if ( inserted )
    goto LABEL_179;
LABEL_204:
  v128 = *v180;
  v129 = *v180;
  if ( v187 && *(_BYTE *)(v187 + 1) && gAleEnableNameOnSecureSocket )
  {
    v130 = v128[14].Next;
    if ( v130 && _InterlockedExchangeAdd((volatile signed __int32 *)&v130[1].Next + 2, 0xFFFFFFFF) == 1 )
      WfpAlepFreePeerInformation(v130);
    v131 = v187;
    v128[14].Next = (_SLIST_ENTRY *)v187;
    _InterlockedAdd((volatile signed __int32 *)(v131 + 24), 1u);
    _InterlockedOr((volatile signed __int32 *)&v128[2], 0x10000u);
    _InterlockedAnd((volatile signed __int32 *)&v128[2].Next + 1, 0xFFFFFFFE);
    v118 = v170;
    v129 = *v180;
  }
  v132 = (int)v129[2].Next;
  inserted = 0LL;
  if ( (v132 & 0x4000) == 0 )
  {
    if ( !v168 )
    {
      v145 = v188;
      _InterlockedAdd(*(volatile signed __int32 **)(v188 + 48), 1u);
      v146 = *(volatile signed __int32 **)(v145 + 64);
      v129[16].Next = (_SLIST_ENTRY *)v146;
      _InterlockedAdd(v146, 1u);
    }
    goto LABEL_233;
  }
  if ( (v132 & 0x8000) != 0 )
  {
LABEL_233:
    v32 = v175;
    goto LABEL_234;
  }
  v133 = v188;
  v134 = v118;
  v135 = v192;
  v136 = (int)v192;
  *(_QWORD *)(v188 + 16) = v129;
  v129[16].Next = *(_SLIST_ENTRY **)(v133 + 64);
  if ( !WfpAleAcquirePeerInformation(a1, v117, v136, v134, (__int64)&v129[14]) )
    _InterlockedOr((volatile signed __int32 *)&v129[2], 0x10000u);
  v137 = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v175);
  v32 = v175;
  inserted = v137;
  if ( !v137 )
  {
    memset(v175, 0, 0x150uLL);
    v138 = *((_DWORD *)v99 + 6);
    if ( !v138 || (inserted = WfpPoolAllocNonPaged(v138, 0x55656C41u, &v185)) == 0 )
    {
      v139 = *((_DWORD *)v99 + 10);
      if ( !v139 || (inserted = WfpPoolAllocNonPaged(v139, 0x55656C41u, &v186)) == 0 )
      {
        v140 = (_OWORD *)v188;
        v141 = v32;
        do
        {
          *v141 = *v140;
          v141[1] = v140[1];
          v141[2] = v140[2];
          v141[3] = v140[3];
          v141[4] = v140[4];
          v141[5] = v140[5];
          v141[6] = v140[6];
          v141 += 8;
          v142 = v140[7];
          v140 += 8;
          *(v141 - 1) = v142;
          --v65;
        }
        while ( v65 );
        *v141 = *v140;
        v141[1] = v140[1];
        v141[2] = v140[2];
        v141[3] = v140[3];
        v141[4] = v140[4];
        *((_QWORD *)&v32[17].Next + 1) = v191;
        v32[18].Next = v185;
        *((_DWORD *)&v32[18].Next + 2) = *((_DWORD *)v99 + 6);
        v32[19].Next = v186;
        *((_DWORD *)&v32[19].Next + 2) = *((_DWORD *)v99 + 10);
        v143 = *((_QWORD *)&v32[17].Next + 1);
        v185 = 0LL;
        v186 = 0LL;
        NetioReferenceNetBufferList(v143, 128LL);
        if ( !(unsigned int)Feature_2426829112__private_IsEnabledDeviceUsage() )
        {
          inserted = WfpAleSecureSocketAdd(
                       (_DWORD)v129,
                       *((unsigned __int16 *)&v129[2].Next + 4),
                       (unsigned int)WfpAlepAuthorizeSendSecureCompletion,
                       (_DWORD)v32,
                       (__int64)v135);
          goto LABEL_227;
        }
        v144 = (__int64)v129[2].Next & 0x8000;
        WfpAleModifyFlagsAtomic(&v129[2], 0x8000LL, 1LL);
        inserted = WfpAleSecureSocketAdd(
                     (_DWORD)v129,
                     *((unsigned __int16 *)&v129[2].Next + 4),
                     (unsigned int)WfpAlepAuthorizeSendSecureCompletion,
                     (_DWORD)v32,
                     (__int64)v192);
        if ( !inserted )
          goto LABEL_228;
        if ( !v144 )
          WfpAleModifyFlagsAtomic(&v129[2], 0x8000LL, 0LL);
LABEL_227:
        if ( !inserted )
        {
LABEL_228:
          v32 = 0LL;
          v175 = 0LL;
          if ( !(unsigned int)Feature_2426829112__private_IsEnabledDeviceUsage() )
          {
            LOBYTE(v119) = 1;
            WfpAleModifyFlagsAtomic(&(*v180)[2], 0x8000LL, v119);
          }
          v168 = 1;
          *(_BYTE *)(v188 + 81) = 1;
          *v209 = 1;
LABEL_234:
          LOBYTE(v119) = 1;
          WfpAleModifyFlagsAtomic(&(*v180)[2], 0x100000LL, v119);
LABEL_251:
          if ( *v180 && v189 )
          {
            LOBYTE(v110) = 1;
            WfpAleModifyFlagsAtomic((char *)&(*v180)[2].Next + 4, 0x10000LL, v110);
          }
        }
      }
    }
  }
LABEL_180:
  v34 = v167;
LABEL_181:
  if ( *((_QWORD *)&v201 + 1) )
  {
    WfpPoolFree((void **)&v201 + 1);
    *((_QWORD *)&v201 + 1) = 0LL;
    LODWORD(v201) = 0;
  }
  if ( v32 )
  {
    v120 = *((_QWORD *)&v32[17].Next + 1);
    if ( v120 )
      NetioDereferenceNetBufferList(v120, 0LL);
    if ( v32[18].Next )
      WfpPoolFree((void **)&v32[18].Next);
    if ( v32[19].Next )
      WfpPoolFree((void **)&v32[19].Next);
    v121 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v122 = *((_QWORD *)authorizeContextPPLookasideList + 4);
    v123 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
    if ( v121 < *(_DWORD *)authorizeContextPPLookasideList )
      v123 = v121;
    v124 = *(_QWORD *)(v122 + 8 * v123);
    if ( !*(_BYTE *)(v124 + 112) )
      PplpLazyInitializeLookasideList(authorizeContextPPLookasideList, *(_QWORD *)(v122 + 8 * v123));
    ++*(_DWORD *)(v124 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v124) < *(_WORD *)(v124 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v124, v175);
    }
    else
    {
      ++*(_DWORD *)(v124 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v124 + 56))(v175, v124);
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
  HIDWORD(v151) = 0;
  if ( v168 )
    inserted = 259LL;
  if ( v34 )
  {
    LODWORD(v151) = HIDWORD(KeGetPcr()[1].LockArray);
    v152 = gPerProcessorContext;
    v153 = 9 * v151;
    KfdReleaseTerminatingFilters(v176[39].Next);
    if ( ListEntry == *(PSLIST_ENTRY *)&v152[8 * v153 + 24] )
    {
      v152[8 * v153 + 32] = 0;
    }
    else
    {
      v154 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v155 = *((_QWORD *)gMetadataLookasideList + 4);
      v156 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v154 < *(_DWORD *)gMetadataLookasideList )
        v156 = v154;
      v157 = *(_QWORD *)(v155 + 8 * v156);
      if ( !*(_BYTE *)(v157 + 112) )
        PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v155 + 8 * v156));
      ++*(_DWORD *)(v157 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v157) < *(_WORD *)(v157 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v157, v176);
      }
      else
      {
        ++*(_DWORD *)(v157 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v157 + 56))(v176, v157);
      }
      v158 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v159 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v160 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v158 < *(_DWORD *)gIncomingValuesLookasideList )
        v160 = v158;
      v161 = *(_QWORD *)(v159 + 8 * v160);
      if ( !*(_BYTE *)(v161 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v159 + 8 * v160));
      ++*(_DWORD *)(v161 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v161) < *(_WORD *)(v161 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v161, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v161 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v161 + 56))(ListEntry, v161);
      }
    }
    if ( v172 )
    {
      if ( gWfpPerProContext )
      {
        v162 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v162 - 4) <= 1 )
          *v162 = 0;
      }
      KeLowerIrql(NewIrql);
    }
  }
  if ( inserted )
    WfpReportError(inserted, "WfpAlepAuthorizeSend");
  return inserted;
}
