/*
 * XREFs of WfpAlepAuthorizeConnect @ 0x1C0061808
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C00609F8 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     WfpPoolFree @ 0x1C001C9D0 (WfpPoolFree.c)
 *     _tlgKeywordOn @ 0x1C001CB8C (_tlgKeywordOn.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C001E2B4 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAleClassify @ 0x1C001F240 (WfpAleClassify.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C002B388 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0030548 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0030658 (PplpLazyInitializeLookasideList.c)
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0047320 (IppResolveNeighbor.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C006345C (WfpAleFindPeerInformationForPeerName.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C006B5B0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0076C90 (WfpShimIndicateDiscardGeneral.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00814AC (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepFreePeerInformation @ 0x1C0088970 (WfpAlepFreePeerInformation.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C00897F0 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C012AFD4 (IndicateAleSuccessAudit.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C012FB98 (AleFindOriginalRedirectRecordInList.c)
 *     AleGetOriginalAppId @ 0x1C012FC08 (AleGetOriginalAppId.c)
 *     AleSetFlowPreclassified @ 0x1C0131474 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132830 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C01342EC (WfpAleSecureSocketAdd.c)
 *     INETADDR_ISLOOPBACK @ 0x1C0136AF8 (INETADDR_ISLOOPBACK.c)
 *     WPP_SF_sS_IPV4_q @ 0x1C0136DF4 (WPP_SF_sS_IPV4_q.c)
 *     WPP_SF_sS_IPV6_q @ 0x1C0136EB4 (WPP_SF_sS_IPV6_q.c)
 *     WPP_SF_sqS_IPV4_q @ 0x1C0136F74 (WPP_SF_sqS_IPV4_q.c)
 *     WPP_SF_sqS_IPV6_q @ 0x1C0137050 (WPP_SF_sqS_IPV6_q.c)
 *     WfpAleLogEndpointNrtRecordInfo @ 0x1C0137774 (WfpAleLogEndpointNrtRecordInfo.c)
 *     WfpAlepAuthOutboundFlowRestoreDestinationInformation @ 0x1C0137BAC (WfpAlepAuthOutboundFlowRestoreDestinationInformation.c)
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x1C0137C38 (WfpAlepAuthOutboundFlowSwizzleDestinationInformation.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C013D770 (WfpAleQueryPeerTokenInformation.c)
 *     WfpQueryForSingleProfile @ 0x1C01C102C (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01C10DC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpAlepAuthorizeConnect(
        PKSPIN_LOCK SpinLock,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _DWORD *a5,
        unsigned __int16 a6,
        char a7,
        char a8,
        __int64 a9,
        _DWORD *a10,
        unsigned __int16 a11,
        __int64 a12,
        __int64 a13,
        _SLIST_ENTRY *a14,
        int a15,
        unsigned __int8 a16,
        _SLIST_ENTRY *a17,
        _BYTE *a18,
        _SLIST_ENTRY *a19,
        _DWORD *a20)
{
  KSPIN_LOCK v21; // rcx
  __int64 v23; // rsi
  __int64 OriginalRedirectRecordInList; // r14
  char v25; // r12
  KSPIN_LOCK v26; // rbx
  __int64 v27; // r13
  __int64 v28; // r8
  __int64 LayerCacheEpoch; // rax
  char v30; // r9
  __int64 CurrentIrql; // rax
  __int64 v32; // rcx
  int v33; // ecx
  __int64 v34; // rax
  unsigned int v35; // r8d
  __int64 v36; // r9
  __int64 v37; // rax
  __int64 v38; // rbx
  _DWORD *v39; // rcx
  __int16 v40; // r12
  unsigned int v41; // ebx
  int v42; // r13d
  int v43; // r14d
  unsigned __int16 v44; // ax
  __int64 v45; // rcx
  __int128 v46; // xmm0
  __int64 v47; // rcx
  int v48; // eax
  PSLIST_ENTRY v49; // r14
  int v50; // r8d
  KSPIN_LOCK v51; // rcx
  unsigned __int16 v52; // r12
  __int64 v53; // rax
  void *v54; // rbx
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // r9
  int v61; // edx
  char v62; // si
  __int64 v63; // xmm1_8
  _SLIST_ENTRY v64; // xmm0
  KSPIN_LOCK v65; // rcx
  __int64 v66; // rax
  KSPIN_LOCK v67; // rcx
  __int64 v68; // rdx
  KSPIN_LOCK v69; // rax
  _SLIST_ENTRY v70; // xmm0
  __int16 v71; // ax
  const wchar_t *v72; // rdx
  const wchar_t *v73; // rdx
  const wchar_t *v74; // rdx
  const wchar_t *v75; // rdx
  __int16 v76; // cx
  unsigned __int8 v77; // al
  __int64 v78; // r8
  __int64 v79; // r10
  __int64 v80; // r10
  __int64 v81; // rsi
  __int64 v82; // r13
  int v83; // ebx
  PVOID v84; // rcx
  __int64 v85; // rax
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v87; // rdx
  int v88; // r12d
  int v89; // edx
  KSPIN_LOCK v90; // rcx
  __int64 OriginalAppId; // rax
  __int64 v92; // rbx
  KSPIN_LOCK v93; // rdx
  int v94; // edx
  int v95; // ecx
  int v96; // eax
  int v97; // ecx
  int v98; // edx
  PSLIST_ENTRY v99; // rbx
  _SLIST_ENTRY *v100; // r12
  KSPIN_LOCK v101; // rcx
  _SLIST_ENTRY *v102; // rcx
  KSPIN_LOCK v103; // rsi
  __int64 v104; // rbx
  char *v105; // r14
  int v106; // edx
  _DWORD *v107; // rcx
  ULONG_PTR v108; // r8
  _RTL_DYNAMIC_HASH_TABLE *v109; // rcx
  __int64 v110; // rcx
  __int64 v111; // rax
  _RTL_DYNAMIC_HASH_TABLE *v112; // rbx
  ULONG TableSize; // ecx
  unsigned int NumEntries; // r14d
  _SLIST_ENTRY *v115; // rax
  int v116; // eax
  _SLIST_ENTRY *v117; // rax
  _SLIST_ENTRY *v118; // rax
  KSPIN_LOCK v119; // rcx
  _SLIST_ENTRY v120; // xmm0
  _SLIST_ENTRY v121; // xmm0
  __int64 v122; // r13
  unsigned int v123; // eax
  __int64 v124; // rcx
  __int64 v125; // rdx
  __int64 v126; // r8
  const char *v127; // rdx
  void (*v128)(void); // rax
  __int64 v129; // rax
  KSPIN_LOCK v130; // rcx
  __int64 v131; // rax
  __int64 *v132; // rdx
  KSPIN_LOCK v133; // rax
  KSPIN_LOCK v134; // rcx
  KSPIN_LOCK v135; // rax
  char v136; // cl
  _SLIST_ENTRY v137; // xmm1
  __int64 v138; // xmm0_8
  __int64 v139; // rax
  __int64 *v140; // r8
  _QWORD *v141; // rcx
  int v142; // r9d
  int v143; // edx
  _BYTE *v144; // r14
  __int64 v145; // rax
  KSPIN_LOCK v146; // rcx
  KSPIN_LOCK v147; // rdx
  int v148; // r9d
  __int64 v149; // rcx
  PSLIST_ENTRY v150; // rax
  _SLIST_ENTRY v151; // xmm1
  bool v152; // zf
  _BYTE *v153; // rdi
  __int64 v154; // rbx
  unsigned int v155; // r8d
  __int64 v156; // r9
  __int64 v157; // rax
  __int64 v158; // rbx
  unsigned int v159; // r8d
  __int64 v160; // r9
  __int64 v161; // rax
  __int64 v162; // rbx
  _DWORD *v163; // r9
  char NewIrql; // [rsp+68h] [rbp-A0h]
  KIRQL NewIrql_1; // [rsp+69h] [rbp-9Fh]
  __int64 v167; // [rsp+70h] [rbp-98h]
  char v168; // [rsp+78h] [rbp-90h]
  __int64 v169; // [rsp+80h] [rbp-88h]
  PSLIST_ENTRY ListEntry; // [rsp+88h] [rbp-80h] BYREF
  __int64 v171; // [rsp+90h] [rbp-78h]
  PSLIST_ENTRY v172; // [rsp+98h] [rbp-70h] BYREF
  __int64 *v173; // [rsp+A0h] [rbp-68h]
  __int128 v174; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v175; // [rsp+B8h] [rbp-50h] BYREF
  int v176; // [rsp+C8h] [rbp-40h]
  int v177; // [rsp+CCh] [rbp-3Ch] BYREF
  KSPIN_LOCK v178; // [rsp+D0h] [rbp-38h] BYREF
  _SLIST_ENTRY *v179; // [rsp+D8h] [rbp-30h]
  __int128 v180; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v181; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v182; // [rsp+100h] [rbp-8h] BYREF
  int v183; // [rsp+110h] [rbp+8h]
  __int64 *v184; // [rsp+118h] [rbp+10h]
  _SLIST_ENTRY *v185; // [rsp+120h] [rbp+18h] BYREF
  __int128 v186; // [rsp+128h] [rbp+20h] BYREF
  __int64 v187; // [rsp+138h] [rbp+30h] BYREF
  PSLIST_ENTRY v188; // [rsp+140h] [rbp+38h] BYREF
  __int64 v189; // [rsp+148h] [rbp+40h] BYREF
  KSPIN_LOCK v190; // [rsp+150h] [rbp+48h] BYREF
  PVOID Context; // [rsp+158h] [rbp+50h] BYREF
  __int128 v192; // [rsp+160h] [rbp+58h] BYREF
  _SLIST_ENTRY v193; // [rsp+170h] [rbp+68h]
  __int64 v194; // [rsp+180h] [rbp+78h]
  __int128 v195; // [rsp+188h] [rbp+80h] BYREF
  _SLIST_ENTRY *v196; // [rsp+198h] [rbp+90h]
  __int128 v197; // [rsp+1A0h] [rbp+98h] BYREF
  __int128 v198; // [rsp+1B0h] [rbp+A8h] BYREF
  __int128 v199; // [rsp+1C0h] [rbp+B8h] BYREF
  __int128 v200; // [rsp+1D0h] [rbp+C8h] BYREF
  _QWORD *v201; // [rsp+1E0h] [rbp+D8h]
  __int128 v202; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 v203; // [rsp+1F8h] [rbp+F0h]
  _SLIST_ENTRY v204; // [rsp+200h] [rbp+F8h]
  __int128 v205; // [rsp+210h] [rbp+108h]
  __int128 v206; // [rsp+220h] [rbp+118h]
  __int128 v207; // [rsp+230h] [rbp+128h]
  _SLIST_ENTRY *v208; // [rsp+240h] [rbp+138h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+248h] [rbp+140h] BYREF
  struct _KLOCK_QUEUE_HANDLE v210; // [rsp+260h] [rbp+158h] BYREF
  char v211; // [rsp+2B8h] [rbp+1B0h]

  v21 = 0LL;
  v23 = 0LL;
  OriginalRedirectRecordInList = 0LL;
  v188 = 0LL;
  v25 = 0;
  v26 = SpinLock[54];
  v27 = 0LL;
  v179 = (_SLIST_ENTRY *)v26;
  v178 = 0LL;
  v169 = 0LL;
  ListEntry = 0LL;
  v172 = 0LL;
  v192 = 0LL;
  NewIrql_1 = 0;
  NewIrql = 0;
  v167 = 0LL;
  v180 = 0LL;
  if ( a16 && v26 && (!*(_DWORD *)(v26 + 328) || !*(_QWORD *)(v26 + 336)) )
    goto LABEL_5;
  *((_WORD *)SpinLock + 200) = a2;
  LayerCacheEpoch = KfdGetLayerCacheEpoch(a2, SpinLock + 47);
  v30 = 0;
  if ( a15 && (SpinLock[4] & 0x4000) == 0 && !gAleEnableNameOnSecureSocket )
    goto LABEL_287;
  v187 = 0LL;
  v189 = 0LL;
  v185 = 0LL;
  v25 = 1;
  v203 = 0LL;
  v202 = 0LL;
  v208 = 0LL;
  v182 = 0LL;
  v211 = 1;
  v197 = 0LL;
  v176 = 0;
  v181 = 0LL;
  v199 = 0LL;
  v200 = 0LL;
  v198 = 0LL;
  v174 = 0LL;
  v205 = 0LL;
  v206 = 0LL;
  v207 = 0LL;
  v175 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    NewIrql_1 = KfRaiseIrql(2u);
    if ( gWfpPerProContext )
    {
      v32 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      HIDWORD(CurrentIrql) = MEMORY[0xFFFFF7800000000C];
      *(_QWORD *)(v32 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v32 = 5;
    }
    NewIrql = 1;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v172) )
        goto LABEL_38;
      v35 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v36 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v37 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v35 < *(_DWORD *)gIncomingValuesLookasideList )
        v37 = v35;
      v38 = *(_QWORD *)(v36 + 8 * v37);
      if ( !*(_BYTE *)(v38 + 112) )
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v36 + 8 * v37));
      ++*(_DWORD *)(v38 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v38) < *(_WORD *)(v38 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v38, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v38 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v38 + 56))(ListEntry, v38);
      }
      v26 = (KSPIN_LOCK)v179;
    }
    v25 = 0;
    ListEntry = 0LL;
    v172 = 0LL;
    v211 = 0;
    if ( NewIrql )
    {
      if ( gWfpPerProContext )
      {
        v39 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v39 - 4) <= 1 )
          *v39 = 0;
      }
      KeLowerIrql(NewIrql_1);
      v25 = 0;
      v211 = 0;
    }
LABEL_38:
    if ( !v25 )
    {
      v28 = 3221225626LL;
      goto LABEL_6;
    }
    goto LABEL_16;
  }
  ListEntry = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
  v172 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
  *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
  v211 = 1;
LABEL_16:
  v33 = *((_DWORD *)SpinLock + 9);
  if ( (v33 & 0x10000) == 0 || (v33 & 0x2000) != 0 && (SpinLock[4] & 0x1000000) != 0 )
  {
    if ( (v33 & 0x12000) == 0x2000 )
    {
      OriginalRedirectRecordInList = v26;
      v169 = v26;
    }
  }
  else
  {
    v21 = SpinLock[54];
    if ( !v21 )
    {
LABEL_5:
      v28 = 3221225506LL;
      *a20 = 4097;
LABEL_6:
      LayerCacheEpoch = WfpReportSysErrorAsNtStatus(v21, "WfpAlepAuthorizeConnect", v28);
      v23 = LayerCacheEpoch;
      v30 = 0;
      goto LABEL_287;
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v21, 0x1000000LL, 0x2000LL);
    v169 = OriginalRedirectRecordInList;
    v34 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 416));
    v167 = v34;
    v27 = v34;
    if ( v34 )
    {
      OriginalRedirectRecordInList = *(_QWORD *)(v34 + 432);
      v169 = OriginalRedirectRecordInList;
    }
    v33 = *((_DWORD *)SpinLock + 9);
  }
  if ( (v33 & 0x12000) != 0x2000 || (SpinLock[4] & 0x1000000) != 0 || (HIDWORD(v171) = 1, !OriginalRedirectRecordInList) )
    HIDWORD(v171) = 0;
  if ( (v33 & 0x10000) == 0
    || (SpinLock[4] & 0x1000000) != 0
    || !v27
    || (LODWORD(v171) = 1, !OriginalRedirectRecordInList) )
  {
    LODWORD(v171) = 0;
  }
  v40 = *((_WORD *)SpinLock + 20);
  if ( v40 == 2 )
  {
    v41 = 82;
    v42 = 85;
  }
  else
  {
    v41 = 86;
    v42 = 89;
  }
  while ( 1 )
  {
    v177 = 0;
    v190 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v23 = 0LL;
    v43 = 0;
    v195 = 0LL;
    v183 = 0;
    LayerCacheEpoch = KfdIsLayerEmpty((unsigned __int16)v41);
    v30 = 0;
    if ( (_DWORD)LayerCacheEpoch )
      goto LABEL_81;
    LOWORD(v195) = v41;
    v186 = 0LL;
    DWORD1(v195) = word_1C01CBE18[2 * v41 - 164];
    LayerCacheEpoch = (__int64)&v186;
    *((_QWORD *)&v195 + 1) = &v186;
    switch ( v41 )
    {
      case 'R':
LABEL_70:
        if ( !a5 )
          goto LABEL_81;
        LayerCacheEpoch = 3LL;
        if ( v40 != 2 )
          LayerCacheEpoch = 11LL;
        if ( *a5 != (_DWORD)LayerCacheEpoch )
          goto LABEL_81;
        v46 = *(_OWORD *)a5;
        goto LABEL_75;
      case 'S':
        goto LABEL_65;
      case 'T':
        goto LABEL_64;
      case 'U':
        goto LABEL_62;
      case 'V':
        goto LABEL_70;
      case 'W':
LABEL_65:
        if ( !a10 )
          goto LABEL_81;
        LayerCacheEpoch = 3LL;
        if ( v40 != 2 )
          LayerCacheEpoch = 11LL;
        if ( *a10 != (_DWORD)LayerCacheEpoch )
          goto LABEL_81;
        v46 = *(_OWORD *)a10;
LABEL_75:
        *(&v186 + word_1C01CBE18[2 * v41 - 163]) = v46;
        goto LABEL_76;
      case 'X':
LABEL_64:
        v44 = a6;
        break;
      default:
LABEL_62:
        v44 = a11;
        break;
    }
    v45 = 2LL * word_1C01CBE18[2 * v41 - 163];
    *((_DWORD *)&v186 + 2 * v45) = 2;
    *((_WORD *)&v186 + 4 * v45 + 4) = __ROR2__(v44, 8);
LABEL_76:
    LayerCacheEpoch = KfdPreClassify((unsigned __int16)v41, &v195, &v190);
    v30 = 0;
    if ( (_DWORD)LayerCacheEpoch )
    {
      LayerCacheEpoch = WfpReportSysErrorAsNtStatus(v47, "KfdPreClassify", (unsigned int)LayerCacheEpoch);
      v23 = LayerCacheEpoch;
      v30 = 0;
    }
    else
    {
      v43 = 1;
      v183 = 1;
    }
    if ( !v23 )
      goto LABEL_82;
    LayerCacheEpoch = WfpReportError(v23, "WfpAlePreClassifyForLayer");
    v30 = 0;
LABEL_81:
    if ( v23 )
      break;
LABEL_82:
    if ( v43 )
    {
      AleSetFlowPreclassified(SpinLock, v41);
      KfdGetLayerPreclassifyEpoch((unsigned __int16)v41, &v177);
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      v48 = (int)(v41 - 82) % 4;
      SpinLock[v48 + 56] = v190;
      *((_DWORD *)SpinLock + v48 + 96) = v177;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v30 = 0;
    }
    if ( (int)++v41 > v42 )
      goto LABEL_89;
  }
  LayerCacheEpoch = WfpReportError(v23, "WfpAlePreClassify");
  v30 = 0;
LABEL_89:
  if ( v23 )
    goto LABEL_285;
  v49 = ListEntry;
  memset(ListEntry, 0, 0x290uLL);
  v51 = SpinLock[61];
  v52 = a2;
  DWORD1(v174) = *a3;
  LOWORD(v174) = a2;
  *((_QWORD *)&v174 + 1) = v49;
  *((_QWORD *)&v182 + 1) = *(_QWORD *)(v51 + 16);
  LODWORD(v182) = *(unsigned __int16 *)(v51 + 10);
  LODWORD(v49[a3[1]].Next) = 12;
  *((_QWORD *)&v49[a3[1]].Next + 1) = &v182;
  if ( !(_DWORD)v171 )
  {
    v65 = SpinLock[62];
    *((_QWORD *)&v181 + 1) = v65 + 200;
    LODWORD(v181) = *(_DWORD *)(v65 + 64);
    v66 = *(_QWORD *)(v65 + 136);
    v54 = *(void **)(v65 + 256);
    if ( v66 )
    {
      LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v66 + 8) + 32LL), &v180);
      v30 = 0;
      v23 = LayerCacheEpoch;
      if ( LayerCacheEpoch )
        goto LABEL_285;
    }
    v67 = SpinLock[91];
    if ( v67 )
    {
      *((_QWORD *)&v175 + 1) = v67 + 104;
      v68 = -1LL;
      do
        ++v68;
      while ( *(_WORD *)(v67 + 104 + 2 * v68) );
      LODWORD(v175) = 2 * v68 + 2;
    }
    else
    {
      LODWORD(v175) = 0;
    }
    v69 = SpinLock[62];
    v168 = *(_BYTE *)(v69 + 144);
    v194 = *(_QWORD *)(v69 + 168);
    v193 = *(_SLIST_ENTRY *)(v69 + 152);
    v70 = *(_SLIST_ENTRY *)(v69 + 184);
    v71 = *((_WORD *)SpinLock + 20);
    v204 = v70;
    if ( v67 )
    {
      if ( v71 == 2 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v74 = L"App info not available";
          if ( *((_QWORD *)&v182 + 1) )
            v74 = (const wchar_t *)*((_QWORD *)&v182 + 1);
          WPP_SF_sqS_IPV4_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            (_DWORD)v74,
            (_DWORD)WPP_GLOBAL_Control,
            0,
            v67,
            (__int64)v74,
            a9,
            (char)&v174);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v75 = L"App info not available";
        if ( *((_QWORD *)&v182 + 1) )
          v75 = (const wchar_t *)*((_QWORD *)&v182 + 1);
        WPP_SF_sqS_IPV6_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          (_DWORD)v75,
          (_DWORD)WPP_GLOBAL_Control,
          0,
          v67,
          (__int64)v75,
          a9,
          (char)&v174);
      }
    }
    else if ( v71 == 2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v72 = L"App info not available";
        if ( *((_QWORD *)&v182 + 1) )
          v72 = (const wchar_t *)*((_QWORD *)&v182 + 1);
        WPP_SF_sS_IPV4_q(*((_QWORD *)WPP_GLOBAL_Control + 3), (_DWORD)v72, v50, 0, (__int64)v72, a9, (char)&v174);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v73 = L"App info not available";
      if ( *((_QWORD *)&v182 + 1) )
        v73 = (const wchar_t *)*((_QWORD *)&v182 + 1);
      WPP_SF_sS_IPV6_q(*((_QWORD *)WPP_GLOBAL_Control + 3), (_DWORD)v73, v50, 0, (__int64)v73, a9, (char)&v174);
    }
    v27 = v167;
LABEL_136:
    if ( v54 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)&v181 + 1) + 44LL) & 0x4000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x2000000u);
        v49 = ListEntry;
      }
    }
    else
    {
      v54 = &gAleNullSid;
    }
    LODWORD(v49[a3[39]].Next) = 12;
    *((_QWORD *)&v49[a3[39]].Next + 1) = &v175;
    LODWORD(v49[a3[2]].Next) = 16;
    *((_QWORD *)&v49[a3[2]].Next + 1) = &v181;
    LODWORD(v49[a3[37]].Next) = 13;
    *((_QWORD *)&v49[a3[37]].Next + 1) = v54;
    LODWORD(v49[a3[38]].Next) = 12;
    *((_QWORD *)&v49[a3[38]].Next + 1) = &v180;
    v49[a3[3]] = *(PSLIST_ENTRY)a5;
    LODWORD(v49[a3[41]].Next) = 20;
    *((_QWORD *)&v49[a3[41]].Next + 1) = SpinLock + 56;
    if ( v171 )
    {
      v176 = a16;
      v77 = INETADDR_ISLOOPBACK(v169 + 72);
      v78 = *((unsigned __int16 *)SpinLock + 20);
      a16 = v77;
      LayerCacheEpoch = WfpAlepAuthOutboundFlowSwizzleDestinationInformation(a3, v79, v78, a10, v49);
      v30 = 0;
      v23 = LayerCacheEpoch;
      if ( LayerCacheEpoch )
        goto LABEL_286;
    }
    else
    {
      v76 = __ROR2__(a11, 8);
      v49[a3[7]] = *(PSLIST_ENTRY)a10;
      LODWORD(v49[a3[8]].Next) = 2;
      *((_WORD *)&v49[a3[8]].Next + 4) = v76;
      LODWORD(v49[a3[43]].Next) = 20;
      *((_QWORD *)&v49[a3[43]].Next + 1) = SpinLock + 57;
      LODWORD(v49[a3[44]].Next) = 20;
      *((_QWORD *)&v49[a3[44]].Next + 1) = SpinLock + 59;
    }
    v80 = a4;
    v81 = a13;
    v82 = a12;
    LODWORD(v49[a3[6]].Next) = 1;
    *((_BYTE *)&v49[a3[6]].Next + 8) = *((_BYTE *)SpinLock + 24);
    LODWORD(v49[a3[5]].Next) = 2;
    *((_WORD *)&v49[a3[5]].Next + 4) = __ROR2__(a6, 8);
    LODWORD(v49[a3[42]].Next) = 20;
    v83 = 0;
    *((_QWORD *)&v49[a3[42]].Next + 1) = SpinLock + 58;
    LODWORD(v49[a3[4]].Next) = 1;
    *((_BYTE *)&v49[a3[4]].Next + 8) = a7;
    LODWORD(v49[a3[11]].Next) = 1;
    *((_BYTE *)&v49[a3[11]].Next + 8) = a7;
    LODWORD(v49[a3[12]].Next) = 4;
    *((_QWORD *)&v49[a3[12]].Next + 1) = &a8;
    LODWORD(v49[a3[13]].Next) = 3;
    *((_DWORD *)&v49[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 48LL) + 20LL);
    LODWORD(v49[a3[14]].Next) = 3;
    *((_DWORD *)&v49[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 48LL) + 24LL);
    LODWORD(v49[a3[19]].Next) = 3;
    LODWORD(v84) = 2 * a3[19];
    *((_DWORD *)&v49[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
    if ( v81 )
    {
      v85 = *(_QWORD *)(v81 + 48);
      Context = 0LL;
      if ( *(_DWORD *)(v85 + 20) == 131 )
      {
        if ( v82 )
        {
          OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                 v81,
                                                 a4,
                                                 0,
                                                 v82,
                                                 (__int64)&Context,
                                                 0LL);
          v84 = Context;
          v88 = OutgoingPhysicalInterfaceForTunnel;
          if ( Context )
          {
            v83 = *((_DWORD *)Context + 14);
            IppDereferenceInterface(Context);
          }
          if ( v88 == -1073741802 || v88 == -1073741267 )
            IppResolveNeighbor(v82, 0LL, 1, 0);
          if ( !v83 && *(_DWORD *)(*(_QWORD *)(v81 + 48) + 24LL) == 14 )
            v83 = WfpQueryForSingleProfile(v84, v87);
          v52 = a2;
          v80 = a4;
        }
      }
      else
      {
        v83 = *(_DWORD *)(v81 + 56);
      }
    }
    AlepFillEdgeInterfaceRelatedFields((_DWORD)v84, (_DWORD)a3, 0, 0, v81, v80, v82, 0, 0, v83, 0, (__int64)v49);
    v89 = 0;
    LODWORD(v49[a3[34]].Next) = 0;
    if ( v81 )
    {
      LODWORD(v49[a3[35]].Next) = 4;
      *((_QWORD *)&v49[a3[35]].Next + 1) = v81 + 80;
    }
    else
    {
      LODWORD(v49[a3[35]].Next) = 0;
    }
    v90 = SpinLock[54];
    if ( v90 && (*((_DWORD *)SpinLock + 9) & 0x10000) != 0 )
    {
      OriginalAppId = AleGetOriginalAppId(v90);
      v92 = OriginalAppId;
      if ( OriginalAppId )
      {
        *((_QWORD *)&v197 + 1) = *(_QWORD *)(OriginalAppId + 8);
        LODWORD(v197) = *(unsigned __int16 *)(OriginalAppId + 2);
        LODWORD(v49[a3[36]].Next) = 12;
        *((_QWORD *)&v49[a3[36]].Next + 1) = &v197;
        goto LABEL_165;
      }
    }
    else
    {
      v92 = 0LL;
    }
    LODWORD(v49[a3[36]].Next) = v89;
LABEL_165:
    LayerCacheEpoch = WfpAleFindPeerInformationForPeerName((_DWORD)SpinLock, v52, a9, a11, (__int64)&v178);
    v30 = 0;
    v23 = LayerCacheEpoch;
    if ( LayerCacheEpoch )
      goto LABEL_285;
    v93 = v178;
    if ( v178 )
    {
      LODWORD(v49[a3[33]].Next) = 12;
      *((_QWORD *)&v49[a3[33]].Next + 1) = *(_QWORD *)(v93 + 64);
      v94 = *(unsigned __int8 *)(v93 + 2);
    }
    else
    {
      v94 = 0;
    }
    v95 = 0;
    LODWORD(v49[a3[16]].Next) = 3;
    if ( SpinLock != (PKSPIN_LOCK)-136LL )
    {
      v95 = 2 * (SpinLock[21] & 1);
      if ( (SpinLock[21] & 0x800) != 0 )
        v95 |= 0x10000u;
    }
    v96 = v95 | 1;
    if ( !a16 )
      v96 = v95;
    v97 = v96 | 0x4000;
    if ( !v94 )
      v97 = v96;
    v98 = v97 | 0x100000;
    if ( (*((_DWORD *)SpinLock + 9) & 0x2000) == 0 )
      v98 = v97;
    if ( v92 )
      v98 |= 0x200000u;
    *((_DWORD *)&v49[a3[16]].Next + 2) = v98;
    if ( v171 )
      *((_DWORD *)&v49[a3[16]].Next + 2) |= 0x2000000u;
    v99 = v172;
    LODWORD(v49[a3[40]].Next) = 3;
    *((_DWORD *)&v49[a3[40]].Next + 2) = ***(_DWORD ***)(a4 + 8);
    *(_QWORD *)&v202 = SpinLock;
    BYTE8(v202) = 1;
    memset(v99, 0, 0x290uLL);
    *((_QWORD *)&v192 + 1) = &v192;
    *(_QWORD *)&v192 = &v192;
    v99[39].Next = (_SLIST_ENTRY *)&v192;
    v99[35].Next = (_SLIST_ENTRY *)SpinLock;
    if ( *((_DWORD *)SpinLock + 172) == 1 )
      HIDWORD(v99->Next) |= 0x80000u;
    LODWORD(v99->Next) |= 0x80u;
    *((_QWORD *)&v99->Next + 1) = &v202;
    LODWORD(v99->Next) |= 0x20u;
    v99[4].Next = *(_SLIST_ENTRY **)(SpinLock[61] + 32);
    LODWORD(v99->Next) |= 0x800u;
    v100 = a14;
    LODWORD(v99[5].Next) = ***(_DWORD ***)(a4 + 8);
    LODWORD(v99->Next) |= 0x4000u;
    *((_QWORD *)&v99[6].Next + 1) = v100;
    v101 = SpinLock[61];
    v184 = (__int64 *)(&v99[6].Next + 1);
    *((_QWORD *)&v198 + 1) = *(_QWORD *)(v101 + 16);
    LODWORD(v198) = *(unsigned __int16 *)(v101 + 10);
    LODWORD(v99->Next) |= 8u;
    v99[3].Next = (_SLIST_ENTRY *)&v198;
    LODWORD(v99->Next) |= 0x10u;
    *((_QWORD *)&v99[3].Next + 1) = *(_QWORD *)(SpinLock[62] + 56);
    if ( (*((_DWORD *)SpinLock + 9) & 0x2000) != 0 )
    {
      v102 = v179;
      LODWORD(v99->Next) |= 0x20000000u;
      v99[13].Next = (_SLIST_ENTRY *)((char *)v102 + 72);
      if ( *((_DWORD *)&v102[20].Next + 2) )
      {
        LODWORD(v99->Next) |= 0x10000000u;
        *((_DWORD *)&v99[12].Next + 3) = *((_DWORD *)&v102[20].Next + 2);
      }
      LODWORD(v99->Next) |= 0x40000000u;
      *((_QWORD *)&v99[13].Next + 1) = v102;
    }
    if ( SpinLock[27] )
    {
      WfpAleQueryPeerTokenInformation(SpinLock, &v189, &v187);
      if ( v187 )
      {
        *((_QWORD *)&v199 + 1) = v187 + 200;
        LODWORD(v199) = *(_DWORD *)(v187 + 64);
        LODWORD(v49[a3[9]].Next) = 16;
        *((_QWORD *)&v49[a3[9]].Next + 1) = &v199;
      }
      if ( v189 )
      {
        *((_QWORD *)&v200 + 1) = v189 + 200;
        LODWORD(v200) = *(_DWORD *)(v189 + 64);
        LODWORD(v49[a3[10]].Next) = 16;
        *((_QWORD *)&v49[a3[10]].Next + 1) = &v200;
      }
    }
    v103 = SpinLock[69];
    if ( v103 )
    {
      memset(&v210, 0, sizeof(v210));
      v104 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
      v105 = (char *)endpointHandleTable + v104;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v104 + 64), &v210);
      v106 = 0;
      if ( *((int *)v105 + 18) >= 0 )
      {
        v107 = v105 + 128;
        do
        {
          while ( *v107 )
            ;
          ++v106;
          v107 += 16;
        }
        while ( v106 <= *((_DWORD *)v105 + 18) );
      }
      if ( !_InterlockedCompareExchange64(
              (volatile signed __int64 *)(v103 + 544),
              *(_QWORD *)((char *)endpointHandleTable + v104 + 424),
              0LL) )
      {
        *(_QWORD *)((char *)endpointHandleTable + v104 + 424) += *(unsigned int *)endpointHandleTable;
        *(_QWORD *)(v103 + 536) = *(_QWORD *)(v103 + 544);
        v108 = *(_QWORD *)(v103 + 536);
        v109 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v104 + 384);
        if ( !v108 )
        {
          *(_QWORD *)(v103 + 536) = -1LL;
          v108 = -1LL;
        }
        if ( !RtlInsertEntryHashTable(v109, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v103 + 520), v108, 0LL) )
        {
          v111 = WfpReportSysErrorAsNtStatus(v110, "RtlCreateHashTable", 3221225495LL);
          if ( v111 )
            WfpReportError(v111, "WfpHashtableInsert");
        }
        v112 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v104 + 384);
        TableSize = v112->TableSize;
        NumEntries = v112->NumEntries;
        if ( NumEntries <= 3 * TableSize )
        {
          if ( NumEntries < TableSize )
          {
            while ( RtlContractHashTable(v112) && NumEntries < v112->TableSize )
              ;
          }
        }
        else
        {
          while ( RtlExpandHashTable(v112) && NumEntries > 3 * v112->TableSize )
            ;
        }
        v173 = (__int64 *)(v103 + 104);
        WfpAleIncrementWaitRefEx(v103 + 104, 1LL);
      }
      KeReleaseInStackQueuedSpinLock(&v210);
      v115 = *(_SLIST_ENTRY **)(v103 + 544);
      v49 = ListEntry;
      v99 = v172;
    }
    else
    {
      v115 = 0LL;
    }
    LODWORD(v99->Next) |= 0x8000u;
    v208 = v115;
    v99[7].Next = a17;
    if ( v115 )
    {
      LODWORD(v99->Next) |= 0x4000000u;
      v99[12].Next = v115;
    }
    v116 = DWORD2(v205);
    if ( DWORD2(v205) )
    {
      LODWORD(v99->Next) |= 0x20000u;
      *((_DWORD *)&v99[7].Next + 2) = v116;
    }
    v117 = (_SLIST_ENTRY *)v206;
    if ( (_QWORD)v206 )
    {
      LODWORD(v99->Next) |= 0x10000u;
      v99[8].Next = v117;
      *((_DWORD *)&v99[8].Next + 2) = DWORD2(v206);
    }
    v118 = (_SLIST_ENTRY *)v207;
    if ( (_QWORD)v207 )
    {
      LODWORD(v99->Next) |= 0x800000u;
      v99[9].Next = v118;
      *((_DWORD *)&v99[9].Next + 2) = DWORD2(v207);
    }
    v99[17].Next = a19;
    *((_QWORD *)&v99[31].Next + 1) = SpinLock[40];
    v173 = (__int64 *)(&v99[31].Next + 1);
    if ( !KfdAleAcquireFlowHandleForFlow(SpinLock, 0LL, &v185) )
    {
      LODWORD(v99->Next) |= 2u;
      v99[2].Next = v185;
      if ( (*((_DWORD *)SpinLock + 9) & 0x2000) != 0 )
      {
        v119 = SpinLock[54];
        if ( v119 )
          *(_QWORD *)(v119 + 416) = v185;
      }
      KfdAleReleaseFlowHandleForFlow(SpinLock);
    }
    v120 = v193;
    LOBYTE(v99[37].Next) = v168;
    v179 = v99 + 37;
    v201 = &v99[38].Next + 1;
    *(PSLIST_ENTRY)((char *)v99 + 600) = v120;
    v196 = (PSLIST_ENTRY)((char *)v99 + 600);
    v23 = 0LL;
    v121 = v204;
    v122 = (__int64)a20;
    *((_QWORD *)&v99[38].Next + 1) = v194;
    v99[40] = v121;
    v123 = KfdClassify((unsigned __int16)v174, &v174, v99, 0LL, 0LL, v122);
    v125 = 0LL;
    if ( v123 )
    {
      v126 = v123;
      v127 = "KfdClassify";
    }
    else
    {
      v124 = *v184;
      if ( *v184 && *(_BYTE *)(v124 + 81) )
      {
        if ( a18 )
          *a18 = 1;
        if ( !*(_DWORD *)(v124 + 8) )
          v124 = *(_QWORD *)(v124 + 336);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v124 + 84), 0xFFFFFFFF) == 1 )
        {
          v128 = *(void (**)(void))(v124 + 24);
          *(_BYTE *)(v124 + 81) = 0;
          v128();
        }
        v129 = WfpReportSysErrorAsNtStatus(v124, "WfpAleClassify", 259LL);
        v49 = ListEntry;
        v99 = v172;
LABEL_241:
        v23 = v129;
        v125 = 0LL;
        if ( v129 && (_DWORD)v129 != 259 )
        {
          LayerCacheEpoch = WfpShimIndicateDiscardGeneral(
                              (unsigned __int16)v174,
                              (unsigned int)&v174,
                              (_DWORD)v99,
                              0,
                              0,
                              v122);
          goto LABEL_249;
        }
LABEL_244:
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
          v125 = 16LL;
        LayerCacheEpoch = KfdIsDiagnoseEventEnabled(0LL, v125);
        v30 = 0;
        if ( !(_DWORD)LayerCacheEpoch )
          goto LABEL_250;
        LayerCacheEpoch = IndicateAleSuccessAudit(
                            (unsigned __int16)v174,
                            (unsigned int)&v174,
                            (_DWORD)v99,
                            *(_QWORD *)(v122 + 16),
                            *v173);
LABEL_249:
        v30 = 0;
LABEL_250:
        if ( !v23 )
        {
          if ( *(_DWORD *)v122 == 4097 || !v171 )
          {
            v144 = a18;
          }
          else
          {
            if ( v176 )
              *((_DWORD *)&v49[a3[16]].Next + 2) |= 1u;
            *((_DWORD *)&v49[a3[16]].Next + 2) &= ~0x2000000u;
            WfpAleFreeMarshaledFqbnValue((__int64)&v180);
            v130 = SpinLock[62];
            *((_QWORD *)&v181 + 1) = v130 + 200;
            LODWORD(v181) = *(_DWORD *)(v130 + 64);
            v131 = *(_QWORD *)(v130 + 136);
            v132 = *(__int64 **)(v130 + 256);
            v173 = v132;
            if ( v131 )
            {
              LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v131 + 8) + 32LL), &v180);
              v30 = 0;
              v23 = LayerCacheEpoch;
              if ( LayerCacheEpoch )
                goto LABEL_285;
              v132 = v173;
            }
            v133 = SpinLock[91];
            v134 = v133 + 104;
            *((_QWORD *)&v175 + 1) = v133 + 104;
            if ( v133 )
            {
              v145 = -1LL;
              do
                ++v145;
              while ( *(_WORD *)(v134 + 2 * v145) );
              LODWORD(v175) = 2 * v145 + 2;
            }
            else
            {
              *((_QWORD *)&v175 + 1) = 0LL;
              LODWORD(v175) = 0;
            }
            v135 = SpinLock[62];
            v136 = *(_BYTE *)(v135 + 144);
            v137 = *(_SLIST_ENTRY *)(v135 + 152);
            v138 = *(_QWORD *)(v135 + 168);
            v139 = a3[2];
            v194 = v138;
            v193 = v137;
            LODWORD(v49[v139].Next) = 16;
            *((_QWORD *)&v49[a3[2]].Next + 1) = &v181;
            v140 = (__int64 *)&gAleNullSid;
            if ( v132 )
              v140 = v132;
            LOBYTE(v179->Next) = v136;
            v141 = v201;
            *v196 = v137;
            *v141 = v194;
            LODWORD(v49[a3[37]].Next) = 13;
            *((_QWORD *)&v49[a3[37]].Next + 1) = v140;
            LODWORD(v49[a3[39]].Next) = 12;
            *((_QWORD *)&v49[a3[39]].Next + 1) = &v175;
            WfpAleLogEndpointNrtRecordInfo(
              a9,
              *((unsigned __int16 *)SpinLock + 20),
              DWORD2(v182),
              SpinLock[91],
              (__int64)&v174);
            v142 = (int)a10;
            LODWORD(v49[a3[38]].Next) = 12;
            *((_QWORD *)&v49[a3[38]].Next + 1) = &v180;
            WfpAlepAuthOutboundFlowRestoreDestinationInformation(
              (_DWORD)a3,
              v143,
              (_DWORD)SpinLock,
              v142,
              a11,
              (__int64)v49);
            v144 = a18;
            LayerCacheEpoch = WfpAleClassify((unsigned __int16 *)&v174, (__int64)v99, 0LL, 0, a18, v122);
            v23 = LayerCacheEpoch;
            v30 = 0;
          }
          if ( v23 )
            goto LABEL_285;
          LayerCacheEpoch = WfpAleProcessPostClassifySocketOptions((__int64)SpinLock, (__int64)v99);
          v30 = 0;
          v23 = LayerCacheEpoch;
          if ( LayerCacheEpoch )
            goto LABEL_285;
          if ( v178 && *(_BYTE *)(v178 + 1) && gAleEnableNameOnSecureSocket )
          {
            v146 = SpinLock[28];
            if ( v146 && _InterlockedExchangeAdd((volatile signed __int32 *)(v146 + 24), 0xFFFFFFFF) == 1 )
            {
              WfpAlepFreePeerInformation((PSLIST_ENTRY)v146);
              v30 = 0;
            }
            v147 = v178;
            SpinLock[28] = v178;
            _InterlockedIncrement((volatile signed __int32 *)(v147 + 24));
            _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x10000u);
            _InterlockedAnd((volatile signed __int32 *)SpinLock + 9, 0xFFFFFFFE);
          }
          LayerCacheEpoch = *((unsigned int *)SpinLock + 8);
          v23 = 0LL;
          if ( (LayerCacheEpoch & 0x4000) != 0 )
          {
            LayerCacheEpoch = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v188);
            v30 = 0;
            v23 = LayerCacheEpoch;
            if ( LayerCacheEpoch )
              goto LABEL_285;
            v148 = (int)v188;
            v149 = 2LL;
            v150 = v188;
            do
            {
              *v150 = *v100;
              v150[1] = v100[1];
              v150[2] = v100[2];
              v150[3] = v100[3];
              v150[4] = v100[4];
              v150[5] = v100[5];
              v150[6] = v100[6];
              v150 += 8;
              v151 = v100[7];
              v100 += 8;
              v150[-1] = v151;
              --v149;
            }
            while ( v149 );
            *v150 = *v100;
            v150[1] = v100[1];
            v150[2] = v100[2];
            v150[3] = v100[3];
            v150[4] = v100[4];
            LayerCacheEpoch = WfpAleSecureSocketAdd(
                                (_DWORD)SpinLock,
                                *((unsigned __int16 *)SpinLock + 20),
                                (unsigned int)WfpAlepAuthorizeConnectSecureCompletion,
                                v148,
                                0LL);
            v30 = 0;
            v23 = LayerCacheEpoch;
            if ( LayerCacheEpoch )
              goto LABEL_285;
            *v144 = 1;
            LayerCacheEpoch = *((unsigned int *)SpinLock + 8);
          }
          v27 = v167;
          OriginalRedirectRecordInList = v169;
          v25 = v211;
          if ( (LayerCacheEpoch & 0x40) == 0 )
            _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x40u);
          goto LABEL_287;
        }
        LayerCacheEpoch = WfpReportError(v23, "WfpAleClassify");
        v30 = 0;
LABEL_285:
        v27 = v167;
        goto LABEL_286;
      }
      if ( *(_DWORD *)v122 != 4097 )
        goto LABEL_244;
      v126 = 3221225506LL;
      v127 = "WfpAleClassify";
    }
    v129 = WfpReportSysErrorAsNtStatus(v124, v127, v126);
    goto LABEL_241;
  }
  v27 = v167;
  *((_QWORD *)&v181 + 1) = *(_QWORD *)(v167 + 496) + 200LL;
  LODWORD(v181) = *(_DWORD *)(*(_QWORD *)(v167 + 496) + 64LL);
  v53 = *(_QWORD *)(v167 + 496);
  v54 = *(void **)(v53 + 256);
  v55 = *(_QWORD *)(v53 + 136);
  if ( !v55
    || (LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v55 + 8) + 32LL), &v180),
        v30 = 0,
        (v23 = LayerCacheEpoch) == 0) )
  {
    v56 = *(_QWORD *)(v167 + 728);
    if ( v56 )
      *((_QWORD *)&v175 + 1) = v56 + 104;
    v57 = *(_QWORD *)(v167 + 728);
    if ( v57 )
    {
      v58 = -1LL;
      do
        ++v58;
      while ( *(_WORD *)(v57 + 2 * v58 + 104) );
      LODWORD(v175) = 2 * v58 + 2;
    }
    else
    {
      LODWORD(v175) = 0;
    }
    v59 = *(_QWORD *)(v167 + 496);
    v60 = *(_QWORD *)(v167 + 728);
    v61 = *(unsigned __int16 *)(v167 + 40);
    v62 = *(_BYTE *)(v59 + 144);
    v63 = *(_QWORD *)(v59 + 168);
    v193 = *(_SLIST_ENTRY *)(v59 + 152);
    v168 = v62;
    v64 = *(_SLIST_ENTRY *)(v59 + 184);
    v194 = v63;
    v204 = v64;
    WfpAleLogEndpointNrtRecordInfo(a9, v61, DWORD2(v182), v60, (__int64)&v174);
    goto LABEL_136;
  }
LABEL_286:
  OriginalRedirectRecordInList = v169;
  v25 = v211;
LABEL_287:
  if ( *((_QWORD *)&v180 + 1) )
  {
    LayerCacheEpoch = WfpPoolFree((void **)&v180 + 1);
    v30 = 0;
    *((_QWORD *)&v180 + 1) = 0LL;
    LODWORD(v180) = 0;
  }
  if ( (unsigned int)dword_1C01FF8C0 <= 3
    || (v152 = tlgKeywordOn((__int64)&dword_1C01FF8C0, 4LL) == 0, LOBYTE(LayerCacheEpoch) = 1, v152) )
  {
    LOBYTE(LayerCacheEpoch) = v30;
  }
  if ( (_BYTE)LayerCacheEpoch )
    LayerCacheEpoch = WfpCalloutDiagTraceRedirectedAuthConnect(SpinLock, v27, a17, OriginalRedirectRecordInList, v23);
  if ( v27 )
    LayerCacheEpoch = KfdAleReleaseFlowHandleForFlow(v27);
  if ( v178 )
    LayerCacheEpoch = WfpAleDerefPeerInformationFromEndpoint(SpinLock);
  if ( v25 )
  {
    LODWORD(LayerCacheEpoch) = HIDWORD(KeGetPcr()[1].LockArray);
    v153 = gPerProcessorContext;
    v154 = 9 * LayerCacheEpoch;
    KfdReleaseTerminatingFilters(v172[39].Next);
    if ( ListEntry == *(PSLIST_ENTRY *)&v153[8 * v154 + 24] )
    {
      v153[8 * v154 + 32] = 0;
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
        PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v156 + 8 * v157));
      ++*(_DWORD *)(v158 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v158) < *(_WORD *)(v158 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v158, v172);
      }
      else
      {
        ++*(_DWORD *)(v158 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v158 + 56))(v172, v158);
      }
      v159 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v160 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v161 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v159 < *(_DWORD *)gIncomingValuesLookasideList )
        v161 = v159;
      v162 = *(_QWORD *)(v160 + 8 * v161);
      if ( !*(_BYTE *)(v162 + 112) )
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v160 + 8 * v161));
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
    if ( NewIrql )
    {
      if ( gWfpPerProContext )
      {
        v163 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v163 - 4) <= 1 )
          *v163 = 0;
      }
      KeLowerIrql(NewIrql_1);
    }
  }
  if ( v23 )
    WfpReportError(v23, "WfpAlepAuthorizeConnect");
  return v23;
}
