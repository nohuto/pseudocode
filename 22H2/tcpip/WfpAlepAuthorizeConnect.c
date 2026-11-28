/*
 * XREFs of WfpAlepAuthorizeConnect @ 0x1C000D448
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C000C638 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     WfpAleFindPeerInformationForPeerName @ 0x1C000F09C (WfpAleFindPeerInformationForPeerName.c)
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0017060 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0022630 (WfpShimIndicateDiscardGeneral.c)
 *     IppDereferenceInterface @ 0x1C0029FDC (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0036510 (IppResolveNeighbor.c)
 *     WfpPoolFree @ 0x1C00498F0 (WfpPoolFree.c)
 *     _tlgKeywordOn @ 0x1C0049AAC (_tlgKeywordOn.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C004B1D4 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAleClassify @ 0x1C004C160 (WfpAleClassify.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0058008 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C005C5A4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005C6B4 (PplpLazyInitializeLookasideList.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00801EC (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepFreePeerInformation @ 0x1C0087420 (WfpAlepFreePeerInformation.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C00880D0 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C0129824 (IndicateAleSuccessAudit.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C012E338 (AleFindOriginalRedirectRecordInList.c)
 *     AleGetOriginalAppId @ 0x1C012E3A8 (AleGetOriginalAppId.c)
 *     AleSetFlowPreclassified @ 0x1C012FB74 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0130F30 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C01329EC (WfpAleSecureSocketAdd.c)
 *     INETADDR_ISLOOPBACK @ 0x1C0135198 (INETADDR_ISLOOPBACK.c)
 *     WPP_SF_sS_IPV4_q @ 0x1C0135494 (WPP_SF_sS_IPV4_q.c)
 *     WPP_SF_sS_IPV6_q @ 0x1C0135554 (WPP_SF_sS_IPV6_q.c)
 *     WPP_SF_sqS_IPV4_q @ 0x1C0135614 (WPP_SF_sqS_IPV4_q.c)
 *     WPP_SF_sqS_IPV6_q @ 0x1C01356F0 (WPP_SF_sqS_IPV6_q.c)
 *     WfpAleLogEndpointNrtRecordInfo @ 0x1C0135D74 (WfpAleLogEndpointNrtRecordInfo.c)
 *     WfpAlepAuthOutboundFlowRestoreDestinationInformation @ 0x1C01361AC (WfpAlepAuthOutboundFlowRestoreDestinationInformation.c)
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x1C0136238 (WfpAlepAuthOutboundFlowSwizzleDestinationInformation.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C013BD70 (WfpAleQueryPeerTokenInformation.c)
 *     WfpQueryForSingleProfile @ 0x1C01BF2FC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01BF3AC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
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
        _OWORD *a14,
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
  __int64 v44; // r8
  unsigned __int16 v45; // ax
  __int64 v46; // rcx
  __int128 v47; // xmm0
  __int64 v48; // rcx
  int v49; // eax
  PSLIST_ENTRY v50; // r14
  int v51; // r8d
  KSPIN_LOCK v52; // rcx
  unsigned __int16 v53; // r12
  __int64 v54; // rax
  void *v55; // rbx
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // r9
  int v62; // edx
  char v63; // si
  __int64 v64; // xmm1_8
  _SLIST_ENTRY v65; // xmm0
  KSPIN_LOCK v66; // rcx
  __int64 v67; // rax
  KSPIN_LOCK v68; // rcx
  __int64 v69; // rdx
  KSPIN_LOCK v70; // rax
  _SLIST_ENTRY v71; // xmm0
  __int16 v72; // ax
  const wchar_t *v73; // rdx
  const wchar_t *v74; // rdx
  const wchar_t *v75; // rdx
  const wchar_t *v76; // rdx
  __int16 v77; // cx
  unsigned __int8 v78; // al
  __int64 v79; // r8
  __int64 v80; // r10
  __int64 v81; // r10
  __int64 v82; // rsi
  __int64 v83; // r13
  int v84; // ebx
  PVOID v85; // rcx
  __int64 v86; // rax
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v88; // rdx
  __int64 v89; // r8
  int v90; // r12d
  int v91; // edx
  __int64 OriginalAppId; // rax
  __int64 v93; // rbx
  KSPIN_LOCK v94; // rdx
  int v95; // edx
  int v96; // ecx
  int v97; // eax
  int v98; // ecx
  int v99; // edx
  PSLIST_ENTRY v100; // rbx
  _OWORD *v101; // r12
  KSPIN_LOCK v102; // rcx
  _SLIST_ENTRY *v103; // rcx
  KSPIN_LOCK v104; // rsi
  __int64 v105; // rbx
  char *v106; // r14
  int v107; // edx
  _DWORD *v108; // rcx
  ULONG_PTR v109; // r8
  _RTL_DYNAMIC_HASH_TABLE *v110; // rcx
  __int64 v111; // rcx
  __int64 v112; // rax
  _RTL_DYNAMIC_HASH_TABLE *v113; // rbx
  ULONG TableSize; // ecx
  unsigned int NumEntries; // r14d
  _SLIST_ENTRY *v116; // rax
  int v117; // eax
  _SLIST_ENTRY *v118; // rax
  _SLIST_ENTRY *v119; // rax
  KSPIN_LOCK v120; // rcx
  _SLIST_ENTRY v121; // xmm0
  _SLIST_ENTRY v122; // xmm0
  __int64 v123; // r13
  unsigned int v124; // eax
  __int64 v125; // rcx
  __int64 v126; // rdx
  __int64 v127; // r8
  const char *v128; // rdx
  void (*v129)(void); // rax
  __int64 v130; // rax
  __int64 v131; // rdx
  __int64 v132; // r8
  KSPIN_LOCK v133; // rcx
  __int64 v134; // rax
  __int64 *v135; // rdx
  KSPIN_LOCK v136; // rax
  KSPIN_LOCK v137; // rcx
  KSPIN_LOCK v138; // rax
  char v139; // cl
  _SLIST_ENTRY v140; // xmm1
  __int64 v141; // xmm0_8
  __int64 v142; // rax
  __int64 *v143; // r8
  _QWORD *v144; // rcx
  int v145; // r9d
  int v146; // edx
  _BYTE *v147; // r14
  __int64 v148; // rax
  KSPIN_LOCK v149; // rcx
  KSPIN_LOCK v150; // rdx
  int v151; // r9d
  __int64 v152; // rcx
  _OWORD *v153; // rax
  __int128 v154; // xmm1
  bool v155; // zf
  _BYTE *v156; // rdi
  __int64 v157; // rbx
  unsigned int v158; // r8d
  __int64 v159; // r9
  __int64 v160; // rax
  __int64 v161; // rbx
  unsigned int v162; // r8d
  __int64 v163; // r9
  __int64 v164; // rax
  __int64 v165; // rbx
  _DWORD *v166; // r9
  char NewIrql; // [rsp+68h] [rbp-A0h]
  KIRQL NewIrql_1; // [rsp+69h] [rbp-9Fh]
  __int64 v170; // [rsp+70h] [rbp-98h]
  char v171; // [rsp+78h] [rbp-90h]
  __int64 v172; // [rsp+80h] [rbp-88h]
  PSLIST_ENTRY ListEntry; // [rsp+88h] [rbp-80h] BYREF
  __int64 v174; // [rsp+90h] [rbp-78h]
  PSLIST_ENTRY v175; // [rsp+98h] [rbp-70h] BYREF
  __int64 *v176; // [rsp+A0h] [rbp-68h]
  __int128 v177; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v178; // [rsp+B8h] [rbp-50h] BYREF
  int v179; // [rsp+C8h] [rbp-40h]
  int v180; // [rsp+CCh] [rbp-3Ch] BYREF
  KSPIN_LOCK v181; // [rsp+D0h] [rbp-38h] BYREF
  _SLIST_ENTRY *v182; // [rsp+D8h] [rbp-30h]
  __int128 v183; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v184; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v185; // [rsp+100h] [rbp-8h] BYREF
  int v186; // [rsp+110h] [rbp+8h]
  __int64 *v187; // [rsp+118h] [rbp+10h]
  _SLIST_ENTRY *v188; // [rsp+120h] [rbp+18h] BYREF
  __int128 v189; // [rsp+128h] [rbp+20h] BYREF
  __int64 v190; // [rsp+138h] [rbp+30h] BYREF
  _OWORD *v191; // [rsp+140h] [rbp+38h] BYREF
  __int64 v192; // [rsp+148h] [rbp+40h] BYREF
  KSPIN_LOCK v193; // [rsp+150h] [rbp+48h] BYREF
  PVOID Context; // [rsp+158h] [rbp+50h] BYREF
  __int128 v195; // [rsp+160h] [rbp+58h] BYREF
  _SLIST_ENTRY v196; // [rsp+170h] [rbp+68h]
  __int64 v197; // [rsp+180h] [rbp+78h]
  __int128 v198; // [rsp+188h] [rbp+80h] BYREF
  _SLIST_ENTRY *v199; // [rsp+198h] [rbp+90h]
  __int128 v200; // [rsp+1A0h] [rbp+98h] BYREF
  __int128 v201; // [rsp+1B0h] [rbp+A8h] BYREF
  __int128 v202; // [rsp+1C0h] [rbp+B8h] BYREF
  __int128 v203; // [rsp+1D0h] [rbp+C8h] BYREF
  _QWORD *v204; // [rsp+1E0h] [rbp+D8h]
  __int128 v205; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 v206; // [rsp+1F8h] [rbp+F0h]
  _SLIST_ENTRY v207; // [rsp+200h] [rbp+F8h]
  __int128 v208; // [rsp+210h] [rbp+108h]
  __int128 v209; // [rsp+220h] [rbp+118h]
  __int128 v210; // [rsp+230h] [rbp+128h]
  _SLIST_ENTRY *v211; // [rsp+240h] [rbp+138h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+248h] [rbp+140h] BYREF
  struct _KLOCK_QUEUE_HANDLE v213; // [rsp+260h] [rbp+158h] BYREF
  char v214; // [rsp+2B8h] [rbp+1B0h]

  v21 = 0LL;
  v23 = 0LL;
  OriginalRedirectRecordInList = 0LL;
  v191 = 0LL;
  v25 = 0;
  v26 = SpinLock[54];
  v27 = 0LL;
  v182 = (_SLIST_ENTRY *)v26;
  v181 = 0LL;
  v172 = 0LL;
  ListEntry = 0LL;
  v175 = 0LL;
  v195 = 0LL;
  NewIrql_1 = 0;
  NewIrql = 0;
  v170 = 0LL;
  v183 = 0LL;
  if ( a16 && v26 && (!*(_DWORD *)(v26 + 328) || !*(_QWORD *)(v26 + 336)) )
    goto LABEL_5;
  *((_WORD *)SpinLock + 200) = a2;
  LayerCacheEpoch = KfdGetLayerCacheEpoch(a2, SpinLock + 47);
  v30 = 0;
  if ( a15 && (SpinLock[4] & 0x4000) == 0 && !gAleEnableNameOnSecureSocket )
    goto LABEL_287;
  v190 = 0LL;
  v192 = 0LL;
  v188 = 0LL;
  v25 = 1;
  v206 = 0LL;
  v205 = 0LL;
  v211 = 0LL;
  v185 = 0LL;
  v214 = 1;
  v200 = 0LL;
  v179 = 0;
  v184 = 0LL;
  v202 = 0LL;
  v203 = 0LL;
  v201 = 0LL;
  v177 = 0LL;
  v208 = 0LL;
  v209 = 0LL;
  v210 = 0LL;
  v178 = 0LL;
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
    if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v175) )
        goto LABEL_38;
      v35 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v36 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v37 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v35 < *(_DWORD *)gIncomingValuesLookasideList )
        v37 = v35;
      v38 = *(_QWORD *)(v36 + 8 * v37);
      if ( !*(_BYTE *)(v38 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v36 + 8 * v37));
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
      v26 = (KSPIN_LOCK)v182;
    }
    v25 = 0;
    ListEntry = 0LL;
    v175 = 0LL;
    v214 = 0;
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
      v214 = 0;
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
  v175 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
  *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
  v214 = 1;
LABEL_16:
  v33 = *((_DWORD *)SpinLock + 9);
  if ( (v33 & 0x10000) == 0 || (v33 & 0x2000) != 0 && (SpinLock[4] & 0x1000000) != 0 )
  {
    if ( (v33 & 0x12000) == 0x2000 )
    {
      OriginalRedirectRecordInList = v26;
      v172 = v26;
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
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v21, 0x1000000LL);
    v172 = OriginalRedirectRecordInList;
    v34 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 416));
    v170 = v34;
    v27 = v34;
    if ( v34 )
    {
      OriginalRedirectRecordInList = *(_QWORD *)(v34 + 432);
      v172 = OriginalRedirectRecordInList;
    }
    v33 = *((_DWORD *)SpinLock + 9);
  }
  if ( (v33 & 0x12000) != 0x2000 || (SpinLock[4] & 0x1000000) != 0 || (HIDWORD(v174) = 1, !OriginalRedirectRecordInList) )
    HIDWORD(v174) = 0;
  if ( (v33 & 0x10000) == 0
    || (SpinLock[4] & 0x1000000) != 0
    || !v27
    || (LODWORD(v174) = 1, !OriginalRedirectRecordInList) )
  {
    LODWORD(v174) = 0;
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
    v180 = 0;
    v193 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v23 = 0LL;
    v43 = 0;
    v198 = 0LL;
    v186 = 0;
    LayerCacheEpoch = KfdIsLayerEmpty((unsigned __int16)v41);
    v30 = 0;
    if ( (_DWORD)LayerCacheEpoch )
      goto LABEL_81;
    LOWORD(v198) = v41;
    v189 = 0LL;
    DWORD1(v198) = word_1C01CAC98[2 * v41 - 164];
    LayerCacheEpoch = (__int64)&v189;
    *((_QWORD *)&v198 + 1) = &v189;
    switch ( v41 )
    {
      case 'R':
LABEL_70:
        if ( !a5 )
          goto LABEL_81;
        LayerCacheEpoch = 3LL;
        v44 = 11LL;
        if ( v40 != 2 )
          LayerCacheEpoch = 11LL;
        if ( *a5 != (_DWORD)LayerCacheEpoch )
          goto LABEL_81;
        v47 = *(_OWORD *)a5;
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
        v44 = (__int64)a10;
        if ( !a10 )
          goto LABEL_81;
        LayerCacheEpoch = 3LL;
        if ( v40 != 2 )
          LayerCacheEpoch = 11LL;
        if ( *a10 != (_DWORD)LayerCacheEpoch )
          goto LABEL_81;
        v47 = *(_OWORD *)a10;
LABEL_75:
        *(&v189 + word_1C01CAC98[2 * v41 - 163]) = v47;
        goto LABEL_76;
      case 'X':
LABEL_64:
        v45 = a6;
        break;
      default:
LABEL_62:
        v45 = a11;
        break;
    }
    v46 = 2LL * word_1C01CAC98[2 * v41 - 163];
    *((_DWORD *)&v189 + 2 * v46) = 2;
    *((_WORD *)&v189 + 4 * v46 + 4) = __ROR2__(v45, 8);
LABEL_76:
    LayerCacheEpoch = KfdPreClassify((unsigned __int16)v41, &v198, &v193, 0LL);
    v30 = 0;
    if ( (_DWORD)LayerCacheEpoch )
    {
      LayerCacheEpoch = WfpReportSysErrorAsNtStatus(v48, "KfdPreClassify", (unsigned int)LayerCacheEpoch);
      v23 = LayerCacheEpoch;
      v30 = 0;
    }
    else
    {
      v43 = 1;
      v186 = 1;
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
      AleSetFlowPreclassified(SpinLock, v41, v44, 0LL);
      KfdGetLayerPreclassifyEpoch((unsigned __int16)v41, &v180);
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      v49 = (int)(v41 - 82) % 4;
      SpinLock[v49 + 56] = v193;
      *((_DWORD *)SpinLock + v49 + 96) = v180;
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
  v50 = ListEntry;
  memset(ListEntry, 0, 0x290uLL);
  v52 = SpinLock[61];
  v53 = a2;
  DWORD1(v177) = *a3;
  LOWORD(v177) = a2;
  *((_QWORD *)&v177 + 1) = v50;
  *((_QWORD *)&v185 + 1) = *(_QWORD *)(v52 + 16);
  LODWORD(v185) = *(unsigned __int16 *)(v52 + 10);
  LODWORD(v50[a3[1]].Next) = 12;
  *((_QWORD *)&v50[a3[1]].Next + 1) = &v185;
  if ( !(_DWORD)v174 )
  {
    v66 = SpinLock[62];
    *((_QWORD *)&v184 + 1) = v66 + 200;
    LODWORD(v184) = *(_DWORD *)(v66 + 64);
    v67 = *(_QWORD *)(v66 + 136);
    v55 = *(void **)(v66 + 256);
    if ( v67 )
    {
      LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v67 + 8) + 32LL), &v183);
      v30 = 0;
      v23 = LayerCacheEpoch;
      if ( LayerCacheEpoch )
        goto LABEL_285;
    }
    v68 = SpinLock[91];
    if ( v68 )
    {
      *((_QWORD *)&v178 + 1) = v68 + 104;
      v69 = -1LL;
      do
        ++v69;
      while ( *(_WORD *)(v68 + 104 + 2 * v69) );
      LODWORD(v178) = 2 * v69 + 2;
    }
    else
    {
      LODWORD(v178) = 0;
    }
    v70 = SpinLock[62];
    v171 = *(_BYTE *)(v70 + 144);
    v197 = *(_QWORD *)(v70 + 168);
    v196 = *(_SLIST_ENTRY *)(v70 + 152);
    v71 = *(_SLIST_ENTRY *)(v70 + 184);
    v72 = *((_WORD *)SpinLock + 20);
    v207 = v71;
    if ( v68 )
    {
      if ( v72 == 2 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v75 = L"App info not available";
          if ( *((_QWORD *)&v185 + 1) )
            v75 = (const wchar_t *)*((_QWORD *)&v185 + 1);
          WPP_SF_sqS_IPV4_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            (_DWORD)v75,
            (_DWORD)WPP_GLOBAL_Control,
            0,
            v68,
            (__int64)v75,
            a9,
            (char)&v177);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v76 = L"App info not available";
        if ( *((_QWORD *)&v185 + 1) )
          v76 = (const wchar_t *)*((_QWORD *)&v185 + 1);
        WPP_SF_sqS_IPV6_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          (_DWORD)v76,
          (_DWORD)WPP_GLOBAL_Control,
          0,
          v68,
          (__int64)v76,
          a9,
          (char)&v177);
      }
    }
    else if ( v72 == 2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v73 = L"App info not available";
        if ( *((_QWORD *)&v185 + 1) )
          v73 = (const wchar_t *)*((_QWORD *)&v185 + 1);
        WPP_SF_sS_IPV4_q(*((_QWORD *)WPP_GLOBAL_Control + 3), (_DWORD)v73, v51, 0, (__int64)v73, a9, (char)&v177);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v74 = L"App info not available";
      if ( *((_QWORD *)&v185 + 1) )
        v74 = (const wchar_t *)*((_QWORD *)&v185 + 1);
      WPP_SF_sS_IPV6_q(*((_QWORD *)WPP_GLOBAL_Control + 3), (_DWORD)v74, v51, 0, (__int64)v74, a9, (char)&v177);
    }
    v27 = v170;
LABEL_136:
    if ( v55 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)&v184 + 1) + 44LL) & 0x4000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x2000000u);
        v50 = ListEntry;
      }
    }
    else
    {
      v55 = &gAleNullSid;
    }
    LODWORD(v50[a3[39]].Next) = 12;
    *((_QWORD *)&v50[a3[39]].Next + 1) = &v178;
    LODWORD(v50[a3[2]].Next) = 16;
    *((_QWORD *)&v50[a3[2]].Next + 1) = &v184;
    LODWORD(v50[a3[37]].Next) = 13;
    *((_QWORD *)&v50[a3[37]].Next + 1) = v55;
    LODWORD(v50[a3[38]].Next) = 12;
    *((_QWORD *)&v50[a3[38]].Next + 1) = &v183;
    v50[a3[3]] = *(PSLIST_ENTRY)a5;
    LODWORD(v50[a3[41]].Next) = 20;
    *((_QWORD *)&v50[a3[41]].Next + 1) = SpinLock + 56;
    if ( v174 )
    {
      v179 = a16;
      v78 = INETADDR_ISLOOPBACK(v172 + 72, 2LL, 12LL, 0LL);
      v79 = *((unsigned __int16 *)SpinLock + 20);
      a16 = v78;
      LayerCacheEpoch = WfpAlepAuthOutboundFlowSwizzleDestinationInformation(a3, v80, v79, a10, v50);
      v30 = 0;
      v23 = LayerCacheEpoch;
      if ( LayerCacheEpoch )
        goto LABEL_286;
    }
    else
    {
      v77 = __ROR2__(a11, 8);
      v50[a3[7]] = *(PSLIST_ENTRY)a10;
      LODWORD(v50[a3[8]].Next) = 2;
      *((_WORD *)&v50[a3[8]].Next + 4) = v77;
      LODWORD(v50[a3[43]].Next) = 20;
      *((_QWORD *)&v50[a3[43]].Next + 1) = SpinLock + 57;
      LODWORD(v50[a3[44]].Next) = 20;
      *((_QWORD *)&v50[a3[44]].Next + 1) = SpinLock + 59;
    }
    v81 = a4;
    v82 = a13;
    v83 = a12;
    LODWORD(v50[a3[6]].Next) = 1;
    *((_BYTE *)&v50[a3[6]].Next + 8) = *((_BYTE *)SpinLock + 24);
    LODWORD(v50[a3[5]].Next) = 2;
    *((_WORD *)&v50[a3[5]].Next + 4) = __ROR2__(a6, 8);
    LODWORD(v50[a3[42]].Next) = 20;
    v84 = 0;
    *((_QWORD *)&v50[a3[42]].Next + 1) = SpinLock + 58;
    LODWORD(v50[a3[4]].Next) = 1;
    *((_BYTE *)&v50[a3[4]].Next + 8) = a7;
    LODWORD(v50[a3[11]].Next) = 1;
    *((_BYTE *)&v50[a3[11]].Next + 8) = a7;
    LODWORD(v50[a3[12]].Next) = 4;
    *((_QWORD *)&v50[a3[12]].Next + 1) = &a8;
    LODWORD(v50[a3[13]].Next) = 3;
    *((_DWORD *)&v50[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 48LL) + 20LL);
    LODWORD(v50[a3[14]].Next) = 3;
    *((_DWORD *)&v50[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 48LL) + 24LL);
    LODWORD(v50[a3[19]].Next) = 3;
    LODWORD(v85) = 2 * a3[19];
    *((_DWORD *)&v50[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
    if ( v82 )
    {
      v86 = *(_QWORD *)(v82 + 48);
      Context = 0LL;
      if ( *(_DWORD *)(v86 + 20) == 131 )
      {
        if ( v83 )
        {
          OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                 v82,
                                                 a4,
                                                 0,
                                                 v83,
                                                 (__int64)&Context,
                                                 0LL);
          v85 = Context;
          v90 = OutgoingPhysicalInterfaceForTunnel;
          if ( Context )
          {
            v84 = *((_DWORD *)Context + 14);
            IppDereferenceInterface(Context);
          }
          if ( v90 == -1073741802 || v90 == -1073741267 )
          {
            LOBYTE(v89) = 1;
            IppResolveNeighbor(v83, 0LL, v89, 0LL);
          }
          if ( !v84 && *(_DWORD *)(*(_QWORD *)(v82 + 48) + 24LL) == 14 )
            v84 = WfpQueryForSingleProfile(v85, v88, v89, 0LL);
          v53 = a2;
          v81 = a4;
        }
      }
      else
      {
        v84 = *(_DWORD *)(v82 + 56);
      }
    }
    AlepFillEdgeInterfaceRelatedFields((_DWORD)v85, (_DWORD)a3, 0, 0, v82, v81, v83, 0, 0, v84, 0, (__int64)v50);
    v91 = 0;
    LODWORD(v50[a3[34]].Next) = 0;
    if ( v82 )
    {
      LODWORD(v50[a3[35]].Next) = 4;
      *((_QWORD *)&v50[a3[35]].Next + 1) = v82 + 80;
    }
    else
    {
      LODWORD(v50[a3[35]].Next) = 0;
    }
    if ( SpinLock[54] && (*((_DWORD *)SpinLock + 9) & 0x10000) != 0 )
    {
      OriginalAppId = AleGetOriginalAppId();
      v93 = OriginalAppId;
      if ( OriginalAppId )
      {
        *((_QWORD *)&v200 + 1) = *(_QWORD *)(OriginalAppId + 8);
        LODWORD(v200) = *(unsigned __int16 *)(OriginalAppId + 2);
        LODWORD(v50[a3[36]].Next) = 12;
        *((_QWORD *)&v50[a3[36]].Next + 1) = &v200;
        goto LABEL_165;
      }
    }
    else
    {
      v93 = 0LL;
    }
    LODWORD(v50[a3[36]].Next) = v91;
LABEL_165:
    LayerCacheEpoch = WfpAleFindPeerInformationForPeerName((_DWORD)SpinLock, v53, a9, a11, (__int64)&v181);
    v30 = 0;
    v23 = LayerCacheEpoch;
    if ( LayerCacheEpoch )
      goto LABEL_285;
    v94 = v181;
    if ( v181 )
    {
      LODWORD(v50[a3[33]].Next) = 12;
      *((_QWORD *)&v50[a3[33]].Next + 1) = *(_QWORD *)(v94 + 64);
      v95 = *(unsigned __int8 *)(v94 + 2);
    }
    else
    {
      v95 = 0;
    }
    v96 = 0;
    LODWORD(v50[a3[16]].Next) = 3;
    if ( SpinLock != (PKSPIN_LOCK)-136LL )
    {
      v96 = 2 * (SpinLock[21] & 1);
      if ( (SpinLock[21] & 0x800) != 0 )
        v96 |= 0x10000u;
    }
    v97 = v96 | 1;
    if ( !a16 )
      v97 = v96;
    v98 = v97 | 0x4000;
    if ( !v95 )
      v98 = v97;
    v99 = v98 | 0x100000;
    if ( (*((_DWORD *)SpinLock + 9) & 0x2000) == 0 )
      v99 = v98;
    if ( v93 )
      v99 |= 0x200000u;
    *((_DWORD *)&v50[a3[16]].Next + 2) = v99;
    if ( v174 )
      *((_DWORD *)&v50[a3[16]].Next + 2) |= 0x2000000u;
    v100 = v175;
    LODWORD(v50[a3[40]].Next) = 3;
    *((_DWORD *)&v50[a3[40]].Next + 2) = ***(_DWORD ***)(a4 + 8);
    *(_QWORD *)&v205 = SpinLock;
    BYTE8(v205) = 1;
    memset(v100, 0, 0x290uLL);
    *((_QWORD *)&v195 + 1) = &v195;
    *(_QWORD *)&v195 = &v195;
    v100[39].Next = (_SLIST_ENTRY *)&v195;
    v100[35].Next = (_SLIST_ENTRY *)SpinLock;
    if ( *((_DWORD *)SpinLock + 172) == 1 )
      HIDWORD(v100->Next) |= 0x80000u;
    LODWORD(v100->Next) |= 0x80u;
    *((_QWORD *)&v100->Next + 1) = &v205;
    LODWORD(v100->Next) |= 0x20u;
    v100[4].Next = *(_SLIST_ENTRY **)(SpinLock[61] + 32);
    LODWORD(v100->Next) |= 0x800u;
    v101 = a14;
    LODWORD(v100[5].Next) = ***(_DWORD ***)(a4 + 8);
    LODWORD(v100->Next) |= 0x4000u;
    *((_QWORD *)&v100[6].Next + 1) = v101;
    v102 = SpinLock[61];
    v187 = (__int64 *)(&v100[6].Next + 1);
    *((_QWORD *)&v201 + 1) = *(_QWORD *)(v102 + 16);
    LODWORD(v201) = *(unsigned __int16 *)(v102 + 10);
    LODWORD(v100->Next) |= 8u;
    v100[3].Next = (_SLIST_ENTRY *)&v201;
    LODWORD(v100->Next) |= 0x10u;
    *((_QWORD *)&v100[3].Next + 1) = *(_QWORD *)(SpinLock[62] + 56);
    if ( (*((_DWORD *)SpinLock + 9) & 0x2000) != 0 )
    {
      v103 = v182;
      LODWORD(v100->Next) |= 0x20000000u;
      v100[13].Next = (_SLIST_ENTRY *)((char *)v103 + 72);
      if ( *((_DWORD *)&v103[20].Next + 2) )
      {
        LODWORD(v100->Next) |= 0x10000000u;
        *((_DWORD *)&v100[12].Next + 3) = *((_DWORD *)&v103[20].Next + 2);
      }
      LODWORD(v100->Next) |= 0x40000000u;
      *((_QWORD *)&v100[13].Next + 1) = v103;
    }
    if ( SpinLock[27] )
    {
      WfpAleQueryPeerTokenInformation(SpinLock, &v192, &v190);
      if ( v190 )
      {
        *((_QWORD *)&v202 + 1) = v190 + 200;
        LODWORD(v202) = *(_DWORD *)(v190 + 64);
        LODWORD(v50[a3[9]].Next) = 16;
        *((_QWORD *)&v50[a3[9]].Next + 1) = &v202;
      }
      if ( v192 )
      {
        *((_QWORD *)&v203 + 1) = v192 + 200;
        LODWORD(v203) = *(_DWORD *)(v192 + 64);
        LODWORD(v50[a3[10]].Next) = 16;
        *((_QWORD *)&v50[a3[10]].Next + 1) = &v203;
      }
    }
    v104 = SpinLock[69];
    if ( v104 )
    {
      memset(&v213, 0, sizeof(v213));
      v105 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
      v106 = (char *)endpointHandleTable + v105;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v105 + 64), &v213);
      v107 = 0;
      if ( *((int *)v106 + 18) >= 0 )
      {
        v108 = v106 + 128;
        do
        {
          while ( *v108 )
            ;
          ++v107;
          v108 += 16;
        }
        while ( v107 <= *((_DWORD *)v106 + 18) );
      }
      if ( !_InterlockedCompareExchange64(
              (volatile signed __int64 *)(v104 + 544),
              *(_QWORD *)((char *)endpointHandleTable + v105 + 424),
              0LL) )
      {
        *(_QWORD *)((char *)endpointHandleTable + v105 + 424) += *(unsigned int *)endpointHandleTable;
        *(_QWORD *)(v104 + 536) = *(_QWORD *)(v104 + 544);
        v109 = *(_QWORD *)(v104 + 536);
        v110 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v105 + 384);
        if ( !v109 )
        {
          *(_QWORD *)(v104 + 536) = -1LL;
          v109 = -1LL;
        }
        if ( !RtlInsertEntryHashTable(v110, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v104 + 520), v109, 0LL) )
        {
          v112 = WfpReportSysErrorAsNtStatus(v111, "RtlCreateHashTable", 3221225495LL);
          if ( v112 )
            WfpReportError(v112, "WfpHashtableInsert");
        }
        v113 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v105 + 384);
        TableSize = v113->TableSize;
        NumEntries = v113->NumEntries;
        if ( NumEntries <= 3 * TableSize )
        {
          if ( NumEntries < TableSize )
          {
            while ( RtlContractHashTable(v113) && NumEntries < v113->TableSize )
              ;
          }
        }
        else
        {
          while ( RtlExpandHashTable(v113) && NumEntries > 3 * v113->TableSize )
            ;
        }
        v176 = (__int64 *)(v104 + 104);
        WfpAleIncrementWaitRefEx(v104 + 104, 1LL);
      }
      KeReleaseInStackQueuedSpinLock(&v213);
      v116 = *(_SLIST_ENTRY **)(v104 + 544);
      v50 = ListEntry;
      v100 = v175;
    }
    else
    {
      v116 = 0LL;
    }
    LODWORD(v100->Next) |= 0x8000u;
    v211 = v116;
    v100[7].Next = a17;
    if ( v116 )
    {
      LODWORD(v100->Next) |= 0x4000000u;
      v100[12].Next = v116;
    }
    v117 = DWORD2(v208);
    if ( DWORD2(v208) )
    {
      LODWORD(v100->Next) |= 0x20000u;
      *((_DWORD *)&v100[7].Next + 2) = v117;
    }
    v118 = (_SLIST_ENTRY *)v209;
    if ( (_QWORD)v209 )
    {
      LODWORD(v100->Next) |= 0x10000u;
      v100[8].Next = v118;
      *((_DWORD *)&v100[8].Next + 2) = DWORD2(v209);
    }
    v119 = (_SLIST_ENTRY *)v210;
    if ( (_QWORD)v210 )
    {
      LODWORD(v100->Next) |= 0x800000u;
      v100[9].Next = v119;
      *((_DWORD *)&v100[9].Next + 2) = DWORD2(v210);
    }
    v100[17].Next = a19;
    *((_QWORD *)&v100[31].Next + 1) = SpinLock[40];
    v176 = (__int64 *)(&v100[31].Next + 1);
    if ( !KfdAleAcquireFlowHandleForFlow(SpinLock, 0LL, &v188) )
    {
      LODWORD(v100->Next) |= 2u;
      v100[2].Next = v188;
      if ( (*((_DWORD *)SpinLock + 9) & 0x2000) != 0 )
      {
        v120 = SpinLock[54];
        if ( v120 )
          *(_QWORD *)(v120 + 416) = v188;
      }
      KfdAleReleaseFlowHandleForFlow(SpinLock);
    }
    v121 = v196;
    LOBYTE(v100[37].Next) = v171;
    v182 = v100 + 37;
    v204 = &v100[38].Next + 1;
    *(PSLIST_ENTRY)((char *)v100 + 600) = v121;
    v199 = (PSLIST_ENTRY)((char *)v100 + 600);
    v23 = 0LL;
    v122 = v207;
    v123 = (__int64)a20;
    *((_QWORD *)&v100[38].Next + 1) = v197;
    v100[40] = v122;
    v124 = KfdClassify((unsigned __int16)v177, &v177, v100, 0LL, 0LL, v123);
    v126 = 0LL;
    if ( v124 )
    {
      v127 = v124;
      v128 = "KfdClassify";
    }
    else
    {
      v125 = *v187;
      if ( *v187 && *(_BYTE *)(v125 + 81) )
      {
        if ( a18 )
          *a18 = 1;
        if ( !*(_DWORD *)(v125 + 8) )
          v125 = *(_QWORD *)(v125 + 336);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v125 + 84), 0xFFFFFFFF) == 1 )
        {
          v129 = *(void (**)(void))(v125 + 24);
          *(_BYTE *)(v125 + 81) = 0;
          v129();
        }
        v130 = WfpReportSysErrorAsNtStatus(v125, "WfpAleClassify", 259LL);
        v50 = ListEntry;
        v100 = v175;
LABEL_241:
        v23 = v130;
        v126 = 0LL;
        if ( v130 && (_DWORD)v130 != 259 )
        {
          LayerCacheEpoch = WfpShimIndicateDiscardGeneral(
                              (unsigned __int16)v177,
                              (unsigned int)&v177,
                              (_DWORD)v100,
                              0,
                              0,
                              v123);
          goto LABEL_249;
        }
LABEL_244:
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
          v126 = 16LL;
        LayerCacheEpoch = KfdIsDiagnoseEventEnabled(0LL, v126);
        v30 = 0;
        if ( !(_DWORD)LayerCacheEpoch )
          goto LABEL_250;
        LayerCacheEpoch = IndicateAleSuccessAudit(
                            (unsigned __int16)v177,
                            (unsigned int)&v177,
                            (_DWORD)v100,
                            *(_QWORD *)(v123 + 16),
                            *v176);
LABEL_249:
        v30 = 0;
LABEL_250:
        if ( !v23 )
        {
          if ( *(_DWORD *)v123 == 4097 || !v174 )
          {
            v147 = a18;
          }
          else
          {
            if ( v179 )
              *((_DWORD *)&v50[a3[16]].Next + 2) |= 1u;
            *((_DWORD *)&v50[a3[16]].Next + 2) &= ~0x2000000u;
            WfpAleFreeMarshaledFqbnValue(&v183, v131, v132, 0LL);
            v133 = SpinLock[62];
            *((_QWORD *)&v184 + 1) = v133 + 200;
            LODWORD(v184) = *(_DWORD *)(v133 + 64);
            v134 = *(_QWORD *)(v133 + 136);
            v135 = *(__int64 **)(v133 + 256);
            v176 = v135;
            if ( v134 )
            {
              LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v134 + 8) + 32LL), &v183);
              v30 = 0;
              v23 = LayerCacheEpoch;
              if ( LayerCacheEpoch )
                goto LABEL_285;
              v135 = v176;
            }
            v136 = SpinLock[91];
            v137 = v136 + 104;
            *((_QWORD *)&v178 + 1) = v136 + 104;
            if ( v136 )
            {
              v148 = -1LL;
              do
                ++v148;
              while ( *(_WORD *)(v137 + 2 * v148) );
              LODWORD(v178) = 2 * v148 + 2;
            }
            else
            {
              *((_QWORD *)&v178 + 1) = 0LL;
              LODWORD(v178) = 0;
            }
            v138 = SpinLock[62];
            v139 = *(_BYTE *)(v138 + 144);
            v140 = *(_SLIST_ENTRY *)(v138 + 152);
            v141 = *(_QWORD *)(v138 + 168);
            v142 = a3[2];
            v197 = v141;
            v196 = v140;
            LODWORD(v50[v142].Next) = 16;
            *((_QWORD *)&v50[a3[2]].Next + 1) = &v184;
            v143 = (__int64 *)&gAleNullSid;
            if ( v135 )
              v143 = v135;
            LOBYTE(v182->Next) = v139;
            v144 = v204;
            *v199 = v140;
            *v144 = v197;
            LODWORD(v50[a3[37]].Next) = 13;
            *((_QWORD *)&v50[a3[37]].Next + 1) = v143;
            LODWORD(v50[a3[39]].Next) = 12;
            *((_QWORD *)&v50[a3[39]].Next + 1) = &v178;
            WfpAleLogEndpointNrtRecordInfo(
              a9,
              *((unsigned __int16 *)SpinLock + 20),
              DWORD2(v185),
              SpinLock[91],
              (__int64)&v177);
            v145 = (int)a10;
            LODWORD(v50[a3[38]].Next) = 12;
            *((_QWORD *)&v50[a3[38]].Next + 1) = &v183;
            WfpAlepAuthOutboundFlowRestoreDestinationInformation(
              (_DWORD)a3,
              v146,
              (_DWORD)SpinLock,
              v145,
              a11,
              (__int64)v50);
            v147 = a18;
            LayerCacheEpoch = WfpAleClassify((unsigned int)&v177, (_DWORD)v100, 0, 0, (__int64)a18, v123);
            v23 = LayerCacheEpoch;
            v30 = 0;
          }
          if ( v23 )
            goto LABEL_285;
          LayerCacheEpoch = WfpAleProcessPostClassifySocketOptions(SpinLock, v100, v132, 0LL);
          v30 = 0;
          v23 = LayerCacheEpoch;
          if ( LayerCacheEpoch )
            goto LABEL_285;
          if ( v181 && *(_BYTE *)(v181 + 1) && gAleEnableNameOnSecureSocket )
          {
            v149 = SpinLock[28];
            if ( v149 && _InterlockedExchangeAdd((volatile signed __int32 *)(v149 + 24), 0xFFFFFFFF) == 1 )
            {
              WfpAlepFreePeerInformation((PSLIST_ENTRY)v149);
              v30 = 0;
            }
            v150 = v181;
            SpinLock[28] = v181;
            _InterlockedIncrement((volatile signed __int32 *)(v150 + 24));
            _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x10000u);
            _InterlockedAnd((volatile signed __int32 *)SpinLock + 9, 0xFFFFFFFE);
          }
          LayerCacheEpoch = *((unsigned int *)SpinLock + 8);
          v23 = 0LL;
          if ( (LayerCacheEpoch & 0x4000) != 0 )
          {
            LayerCacheEpoch = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v191);
            v30 = 0;
            v23 = LayerCacheEpoch;
            if ( LayerCacheEpoch )
              goto LABEL_285;
            v151 = (int)v191;
            v152 = 2LL;
            v153 = v191;
            do
            {
              *v153 = *v101;
              v153[1] = v101[1];
              v153[2] = v101[2];
              v153[3] = v101[3];
              v153[4] = v101[4];
              v153[5] = v101[5];
              v153[6] = v101[6];
              v153 += 8;
              v154 = v101[7];
              v101 += 8;
              *(v153 - 1) = v154;
              --v152;
            }
            while ( v152 );
            *v153 = *v101;
            v153[1] = v101[1];
            v153[2] = v101[2];
            v153[3] = v101[3];
            v153[4] = v101[4];
            LayerCacheEpoch = WfpAleSecureSocketAdd(
                                (_DWORD)SpinLock,
                                *((unsigned __int16 *)SpinLock + 20),
                                (unsigned int)WfpAlepAuthorizeConnectSecureCompletion,
                                v151,
                                0LL);
            v30 = 0;
            v23 = LayerCacheEpoch;
            if ( LayerCacheEpoch )
              goto LABEL_285;
            *v147 = 1;
            LayerCacheEpoch = *((unsigned int *)SpinLock + 8);
          }
          v27 = v170;
          OriginalRedirectRecordInList = v172;
          v25 = v214;
          if ( (LayerCacheEpoch & 0x40) == 0 )
            _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x40u);
          goto LABEL_287;
        }
        LayerCacheEpoch = WfpReportError(v23, "WfpAleClassify");
        v30 = 0;
LABEL_285:
        v27 = v170;
        goto LABEL_286;
      }
      if ( *(_DWORD *)v123 != 4097 )
        goto LABEL_244;
      v127 = 3221225506LL;
      v128 = "WfpAleClassify";
    }
    v130 = WfpReportSysErrorAsNtStatus(v125, v128, v127);
    goto LABEL_241;
  }
  v27 = v170;
  *((_QWORD *)&v184 + 1) = *(_QWORD *)(v170 + 496) + 200LL;
  LODWORD(v184) = *(_DWORD *)(*(_QWORD *)(v170 + 496) + 64LL);
  v54 = *(_QWORD *)(v170 + 496);
  v55 = *(void **)(v54 + 256);
  v56 = *(_QWORD *)(v54 + 136);
  if ( !v56
    || (LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v56 + 8) + 32LL), &v183),
        v30 = 0,
        (v23 = LayerCacheEpoch) == 0) )
  {
    v57 = *(_QWORD *)(v170 + 728);
    if ( v57 )
      *((_QWORD *)&v178 + 1) = v57 + 104;
    v58 = *(_QWORD *)(v170 + 728);
    if ( v58 )
    {
      v59 = -1LL;
      do
        ++v59;
      while ( *(_WORD *)(v58 + 2 * v59 + 104) );
      LODWORD(v178) = 2 * v59 + 2;
    }
    else
    {
      LODWORD(v178) = 0;
    }
    v60 = *(_QWORD *)(v170 + 496);
    v61 = *(_QWORD *)(v170 + 728);
    v62 = *(unsigned __int16 *)(v170 + 40);
    v63 = *(_BYTE *)(v60 + 144);
    v64 = *(_QWORD *)(v60 + 168);
    v196 = *(_SLIST_ENTRY *)(v60 + 152);
    v171 = v63;
    v65 = *(_SLIST_ENTRY *)(v60 + 184);
    v197 = v64;
    v207 = v65;
    WfpAleLogEndpointNrtRecordInfo(a9, v62, DWORD2(v185), v61, (__int64)&v177);
    goto LABEL_136;
  }
LABEL_286:
  OriginalRedirectRecordInList = v172;
  v25 = v214;
LABEL_287:
  if ( *((_QWORD *)&v183 + 1) )
  {
    LayerCacheEpoch = WfpPoolFree((char *)&v183 + 8);
    v30 = 0;
    *((_QWORD *)&v183 + 1) = 0LL;
    LODWORD(v183) = 0;
  }
  if ( (unsigned int)dword_1C01FE848 <= 3
    || (LayerCacheEpoch = tlgKeywordOn(&dword_1C01FE848, 4LL),
        v155 = (_BYTE)LayerCacheEpoch == 0,
        LOBYTE(LayerCacheEpoch) = 1,
        v155) )
  {
    LOBYTE(LayerCacheEpoch) = v30;
  }
  if ( (_BYTE)LayerCacheEpoch )
    LayerCacheEpoch = WfpCalloutDiagTraceRedirectedAuthConnect(SpinLock, v27, a17, OriginalRedirectRecordInList, v23);
  if ( v27 )
    LayerCacheEpoch = KfdAleReleaseFlowHandleForFlow(v27);
  if ( v181 )
    LayerCacheEpoch = WfpAleDerefPeerInformationFromEndpoint(SpinLock);
  if ( v25 )
  {
    LODWORD(LayerCacheEpoch) = HIDWORD(KeGetPcr()[1].LockArray);
    v156 = gPerProcessorContext;
    v157 = 9 * LayerCacheEpoch;
    KfdReleaseTerminatingFilters(v175[39].Next);
    if ( ListEntry == *(PSLIST_ENTRY *)&v156[8 * v157 + 24] )
    {
      v156[8 * v157 + 32] = 0;
    }
    else
    {
      v158 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v159 = *((_QWORD *)gMetadataLookasideList + 4);
      v160 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v158 < *(_DWORD *)gMetadataLookasideList )
        v160 = v158;
      v161 = *(_QWORD *)(v159 + 8 * v160);
      if ( !*(_BYTE *)(v161 + 112) )
        PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v159 + 8 * v160));
      ++*(_DWORD *)(v161 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v161) < *(_WORD *)(v161 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v161, v175);
      }
      else
      {
        ++*(_DWORD *)(v161 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v161 + 56))(v175, v161);
      }
      v162 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v163 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v164 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v162 < *(_DWORD *)gIncomingValuesLookasideList )
        v164 = v162;
      v165 = *(_QWORD *)(v163 + 8 * v164);
      if ( !*(_BYTE *)(v165 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v163 + 8 * v164));
      ++*(_DWORD *)(v165 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v165) < *(_WORD *)(v165 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v165, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v165 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v165 + 56))(ListEntry, v165);
      }
    }
    if ( NewIrql )
    {
      if ( gWfpPerProContext )
      {
        v166 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v166 - 4) <= 1 )
          *v166 = 0;
      }
      KeLowerIrql(NewIrql_1);
    }
  }
  if ( v23 )
    WfpReportError(v23, "WfpAlepAuthorizeConnect");
  return v23;
}
