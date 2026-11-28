/*
 * XREFs of WfpAlepAuthorizeConnect @ 0x1C005A4A0
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C0059698 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     WfpAlepFreePeerInformation @ 0x1C0003AD8 (WfpAlepFreePeerInformation.c)
 *     WfpPoolFree @ 0x1C0006F9C (WfpPoolFree.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0008840 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAleClassify @ 0x1C00096C8 (WfpAleClassify.c)
 *     IppDereferenceInterface @ 0x1C00281CC (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0033280 (IppResolveNeighbor.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0046340 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C004EAC0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C005B324 (WfpAleFindPeerInformationForPeerName.c)
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0066A00 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C006B2D4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C006B3E4 (PplpLazyInitializeLookasideList.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007CF38 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C007F374 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C012B2D8 (IndicateAleSuccessAudit.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C012FDF0 (AleFindOriginalRedirectRecordInList.c)
 *     AleGetOriginalAppId @ 0x1C012FE60 (AleGetOriginalAppId.c)
 *     AleSetFlowPreclassified @ 0x1C0131634 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C01329F4 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C01345FC (WfpAleSecureSocketAdd.c)
 *     INETADDR_ISLOOPBACK @ 0x1C0136DA8 (INETADDR_ISLOOPBACK.c)
 *     WPP_SF_sS_IPV4_q @ 0x1C01370A4 (WPP_SF_sS_IPV4_q.c)
 *     WPP_SF_sS_IPV6_q @ 0x1C0137164 (WPP_SF_sS_IPV6_q.c)
 *     WPP_SF_sqS_IPV4_q @ 0x1C0137224 (WPP_SF_sqS_IPV4_q.c)
 *     WPP_SF_sqS_IPV6_q @ 0x1C0137300 (WPP_SF_sqS_IPV6_q.c)
 *     WfpAleLogEndpointNrtRecordInfo @ 0x1C0137984 (WfpAleLogEndpointNrtRecordInfo.c)
 *     WfpAlepAuthOutboundFlowRestoreDestinationInformation @ 0x1C0137DBC (WfpAlepAuthOutboundFlowRestoreDestinationInformation.c)
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x1C0137E48 (WfpAlepAuthOutboundFlowSwizzleDestinationInformation.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C013D878 (WfpAleQueryPeerTokenInformation.c)
 *     WfpQueryForSingleProfile @ 0x1C01C09DC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01C0A8C (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpAlepAuthorizeConnect(
        _WORD *SpinLock,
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
  KSPIN_LOCK v20; // r14
  __int64 OriginalRedirectRecordInList; // rbx
  PKSPIN_LOCK v23; // rdi
  __int64 v24; // rsi
  char v25; // r12
  __int64 v26; // r13
  __int64 LayerCacheEpoch; // rax
  __int64 CurrentIrql; // rax
  __int64 v29; // rcx
  __int64 v30; // rdx
  int v31; // ecx
  int v32; // edx
  __int16 v33; // r12
  unsigned int v34; // ebx
  int v35; // r13d
  int v36; // r14d
  _SLIST_ENTRY *v37; // r14
  int v38; // r8d
  int v39; // r9d
  KSPIN_LOCK v40; // rcx
  unsigned __int16 v41; // r12
  KSPIN_LOCK v42; // rcx
  __int64 v43; // rax
  void *v44; // rbx
  KSPIN_LOCK v45; // rcx
  KSPIN_LOCK v46; // rax
  _SLIST_ENTRY v47; // xmm0
  __int16 v48; // ax
  int v49; // ebx
  __int16 v50; // cx
  __int64 v51; // r10
  __int64 v52; // rsi
  __int64 v53; // r13
  PVOID v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rbx
  KSPIN_LOCK v57; // rdx
  int v58; // edx
  int v59; // ecx
  int v60; // eax
  int v61; // ecx
  int v62; // edx
  PSLIST_ENTRY v63; // rbx
  _OWORD *v64; // r12
  KSPIN_LOCK v65; // rcx
  KSPIN_LOCK v66; // rsi
  __int64 v67; // rbx
  char *v68; // r14
  int v69; // edx
  _DWORD *v70; // rcx
  _SLIST_ENTRY *v71; // rcx
  int v72; // eax
  _SLIST_ENTRY *v73; // rax
  _SLIST_ENTRY *v74; // rax
  _SLIST_ENTRY v75; // xmm0
  __int64 v76; // r13
  unsigned int v77; // eax
  __int64 v78; // rcx
  __int64 v79; // rdx
  _BYTE *v80; // r14
  _BYTE *v81; // rdi
  __int64 v82; // rbx
  _DWORD *v83; // r9
  ULONG_PTR v85; // r8
  _RTL_DYNAMIC_HASH_TABLE *v86; // rcx
  __int64 v87; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v88; // rbx
  ULONG TableSize; // ecx
  unsigned int NumEntries; // r14d
  __int64 v91; // r8
  const char *v92; // rdx
  __int64 v93; // rax
  __int64 v94; // rcx
  unsigned int v95; // r8d
  __int64 v96; // r9
  __int64 v97; // rax
  __int64 v98; // rbx
  _DWORD *v99; // rcx
  __int64 v100; // rax
  unsigned __int16 v101; // ax
  __int64 v102; // rcx
  __int128 v103; // xmm0
  __int64 v104; // rcx
  int v105; // edx
  __int64 v106; // rax
  __int64 v107; // rax
  __int64 v108; // rax
  __int64 v109; // rcx
  __int64 v110; // rax
  __int64 v111; // rax
  __int64 v112; // r9
  int v113; // edx
  char v114; // si
  __int64 v115; // xmm1_8
  __int64 v116; // rdx
  const wchar_t *v117; // rdx
  const wchar_t *v118; // rdx
  const wchar_t *v119; // rdx
  const wchar_t *v120; // rdx
  unsigned __int8 v121; // al
  __int64 v122; // r8
  __int64 v123; // r10
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v125; // rdx
  int v126; // r12d
  __int64 OriginalAppId; // rax
  __int64 *v128; // rcx
  __int64 v129; // rax
  KSPIN_LOCK v130; // rcx
  void (*v131)(void); // rax
  KSPIN_LOCK v132; // rcx
  __int64 v133; // rax
  __int64 *v134; // rdx
  KSPIN_LOCK v135; // rax
  KSPIN_LOCK v136; // rcx
  __int64 v137; // rax
  KSPIN_LOCK v138; // rax
  char v139; // cl
  _SLIST_ENTRY v140; // xmm1
  __int64 v141; // xmm0_8
  __int64 v142; // rax
  __int64 *v143; // r8
  _QWORD *v144; // rcx
  int v145; // r9d
  int v146; // edx
  KSPIN_LOCK v147; // rcx
  KSPIN_LOCK v148; // rdx
  int v149; // r9d
  __int64 v150; // rcx
  _OWORD *v151; // rax
  __int128 v152; // xmm1
  unsigned int v153; // r8d
  __int64 v154; // r9
  __int64 v155; // rax
  __int64 v156; // rbx
  unsigned int v157; // r8d
  __int64 v158; // r9
  __int64 v159; // rax
  __int64 v160; // rbx
  char NewIrql; // [rsp+68h] [rbp-A0h]
  KIRQL NewIrql_1; // [rsp+69h] [rbp-9Fh]
  __int64 v163; // [rsp+70h] [rbp-98h]
  char v164; // [rsp+78h] [rbp-90h]
  _SLIST_ENTRY *v165; // [rsp+80h] [rbp-88h] BYREF
  __int64 v166; // [rsp+88h] [rbp-80h]
  PSLIST_ENTRY ListEntry; // [rsp+90h] [rbp-78h] BYREF
  _SLIST_ENTRY *v168; // [rsp+98h] [rbp-70h]
  __int128 v169; // [rsp+A0h] [rbp-68h] BYREF
  __int64 *v170; // [rsp+B0h] [rbp-58h]
  __int128 v171; // [rsp+B8h] [rbp-50h] BYREF
  int v172; // [rsp+C8h] [rbp-40h] BYREF
  int v173; // [rsp+CCh] [rbp-3Ch]
  KSPIN_LOCK v174; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v175; // [rsp+D8h] [rbp-30h] BYREF
  __int64 *v176; // [rsp+E8h] [rbp-20h]
  __int128 v177; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v178; // [rsp+100h] [rbp-8h] BYREF
  int v179; // [rsp+110h] [rbp+8h]
  _SLIST_ENTRY *v180; // [rsp+118h] [rbp+10h]
  _SLIST_ENTRY *v181; // [rsp+120h] [rbp+18h] BYREF
  __int128 v182; // [rsp+128h] [rbp+20h] BYREF
  __int64 v183; // [rsp+138h] [rbp+30h] BYREF
  __int64 v184; // [rsp+140h] [rbp+38h] BYREF
  _OWORD *v185; // [rsp+148h] [rbp+40h] BYREF
  KSPIN_LOCK v186; // [rsp+150h] [rbp+48h] BYREF
  PVOID Context; // [rsp+158h] [rbp+50h] BYREF
  __int128 v188; // [rsp+160h] [rbp+58h] BYREF
  _SLIST_ENTRY v189; // [rsp+170h] [rbp+68h]
  __int64 v190; // [rsp+180h] [rbp+78h]
  __int128 v191; // [rsp+188h] [rbp+80h] BYREF
  __int128 v192; // [rsp+198h] [rbp+90h] BYREF
  __int128 v193; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v194; // [rsp+1B8h] [rbp+B0h] BYREF
  __int128 v195; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD *v196; // [rsp+1D8h] [rbp+D0h]
  __int128 v197; // [rsp+1E0h] [rbp+D8h] BYREF
  __int64 v198; // [rsp+1F0h] [rbp+E8h]
  __int128 v199; // [rsp+1F8h] [rbp+F0h]
  __int128 v200; // [rsp+208h] [rbp+100h]
  __int128 v201; // [rsp+218h] [rbp+110h]
  _SLIST_ENTRY *v202; // [rsp+228h] [rbp+120h]
  struct _KLOCK_QUEUE_HANDLE v203; // [rsp+230h] [rbp+128h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+248h] [rbp+140h] BYREF
  char v205; // [rsp+2A8h] [rbp+1A0h]

  v20 = *((_QWORD *)SpinLock + 54);
  OriginalRedirectRecordInList = 0LL;
  v23 = (PKSPIN_LOCK)SpinLock;
  v24 = 0LL;
  v185 = 0LL;
  v25 = 0;
  v174 = 0LL;
  v26 = 0LL;
  v165 = 0LL;
  ListEntry = 0LL;
  v188 = 0LL;
  NewIrql_1 = 0;
  NewIrql = 0;
  v163 = 0LL;
  v175 = 0LL;
  v170 = (__int64 *)v20;
  if ( a16 && v20 && (!*(_DWORD *)(v20 + 328) || !*(_QWORD *)(v20 + 336)) )
    goto LABEL_145;
  SpinLock[200] = a2;
  LayerCacheEpoch = KfdGetLayerCacheEpoch(a2, SpinLock + 188);
  if ( a15 && (v23[4] & 0x4000) == 0 && !gAleEnableNameOnSecureSocket )
    goto LABEL_99;
  v183 = 0LL;
  v184 = 0LL;
  v198 = 0LL;
  v202 = 0LL;
  v25 = 1;
  v173 = 0;
  v197 = 0LL;
  v181 = 0LL;
  v178 = 0LL;
  v168 = 0LL;
  v192 = 0LL;
  v205 = 1;
  v177 = 0LL;
  v194 = 0LL;
  v195 = 0LL;
  v193 = 0LL;
  v169 = 0LL;
  v199 = 0LL;
  v200 = 0LL;
  v201 = 0LL;
  v171 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    NewIrql_1 = KfRaiseIrql(2u);
    if ( gWfpPerProContext )
    {
      v29 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      HIDWORD(CurrentIrql) = MEMORY[0xFFFFF7800000000C];
      *(_QWORD *)(v29 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v29 = 5;
    }
    NewIrql = 1;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &v165) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &ListEntry) )
        goto LABEL_164;
      v95 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v96 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v97 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v95 < *(_DWORD *)gIncomingValuesLookasideList )
        v97 = v95;
      v98 = *(_QWORD *)(v96 + 8 * v97);
      if ( !*(_BYTE *)(v98 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v96 + 8 * v97));
      ++*(_DWORD *)(v98 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v98) < *(_WORD *)(v98 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v98, v165);
      }
      else
      {
        ++*(_DWORD *)(v98 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v98 + 56))(v165, v98);
      }
      OriginalRedirectRecordInList = 0LL;
    }
    v25 = 0;
    v165 = 0LL;
    ListEntry = 0LL;
    v205 = 0;
    if ( NewIrql )
    {
      if ( gWfpPerProContext )
      {
        v99 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v99 - 4) <= 1 )
          *v99 = 0;
      }
      KeLowerIrql(NewIrql_1);
      v25 = 0;
      v205 = 0;
    }
LABEL_164:
    if ( !v25 )
    {
      LayerCacheEpoch = WfpReportSysErrorAsNtStatus(v94, "WfpAlepAuthorizeConnect", 3221225626LL);
      v24 = LayerCacheEpoch;
      goto LABEL_99;
    }
    goto LABEL_9;
  }
  v165 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
  ListEntry = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
  *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
  v205 = 1;
LABEL_9:
  v30 = *((_DWORD *)v23 + 9) & 0x2000;
  if ( (*((_DWORD *)v23 + 9) & 0x10000) == 0 || (_DWORD)v30 && (v23[4] & 0x1000000) != 0 )
  {
    v31 = *((_DWORD *)v23 + 9);
    if ( (_DWORD)v30 && (*((_DWORD *)v23 + 9) & 0x10000) == 0 )
    {
      OriginalRedirectRecordInList = v20;
      v168 = (_SLIST_ENTRY *)v20;
    }
  }
  else
  {
    SpinLock = (_WORD *)v23[54];
    if ( !SpinLock )
    {
LABEL_145:
      *a20 = 4097;
      LayerCacheEpoch = WfpReportSysErrorAsNtStatus(SpinLock, "WfpAlepAuthorizeConnect", 3221225506LL);
      v24 = LayerCacheEpoch;
      goto LABEL_99;
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(SpinLock, v30);
    v168 = (_SLIST_ENTRY *)OriginalRedirectRecordInList;
    v100 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 416));
    v163 = v100;
    v26 = v100;
    if ( v100 )
    {
      OriginalRedirectRecordInList = *(_QWORD *)(v100 + 432);
      v168 = (_SLIST_ENTRY *)OriginalRedirectRecordInList;
    }
    v31 = *((_DWORD *)v23 + 9);
  }
  if ( (v31 & 0x2000) == 0
    || (v32 = v31 & 0x10000, (v31 & 0x10000) != 0)
    || (v23[4] & 0x1000000) != 0
    || !OriginalRedirectRecordInList )
  {
    HIDWORD(v166) = 0;
    v32 = v31 & 0x10000;
  }
  else
  {
    HIDWORD(v166) = 1;
  }
  if ( !v32 || (v23[4] & 0x1000000) != 0 || !v26 || (LODWORD(v166) = 1, !OriginalRedirectRecordInList) )
    LODWORD(v166) = 0;
  v33 = *((_WORD *)v23 + 20);
  if ( v33 == 2 )
  {
    v34 = 82;
    v35 = 85;
  }
  else
  {
    v34 = 86;
    v35 = 89;
  }
  while ( 1 )
  {
    v172 = 0;
    v186 = 0LL;
    memset(&v203, 0, sizeof(v203));
    v24 = 0LL;
    v36 = 0;
    v191 = 0LL;
    v179 = 0;
    LayerCacheEpoch = KfdIsLayerEmpty((unsigned __int16)v34);
    if ( (_DWORD)LayerCacheEpoch )
      goto LABEL_18;
    LOWORD(v191) = v34;
    v182 = 0LL;
    DWORD1(v191) = word_1C01CB2E8[2 * v34 - 164];
    LayerCacheEpoch = (__int64)&v182;
    *((_QWORD *)&v191 + 1) = &v182;
    switch ( v34 )
    {
      case 'R':
LABEL_197:
        if ( !a5 )
          goto LABEL_18;
        LayerCacheEpoch = 3LL;
        if ( v33 != 2 )
          LayerCacheEpoch = 11LL;
        if ( *a5 != (_DWORD)LayerCacheEpoch )
          goto LABEL_18;
        v103 = *(_OWORD *)a5;
        goto LABEL_202;
      case 'S':
        goto LABEL_192;
      case 'T':
        goto LABEL_190;
      case 'U':
        goto LABEL_189;
      case 'V':
        goto LABEL_197;
      case 'W':
LABEL_192:
        if ( !a10 )
          goto LABEL_18;
        LayerCacheEpoch = 3LL;
        if ( v33 != 2 )
          LayerCacheEpoch = 11LL;
        if ( *a10 != (_DWORD)LayerCacheEpoch )
          goto LABEL_18;
        v103 = *(_OWORD *)a10;
LABEL_202:
        *(&v182 + word_1C01CB2E8[2 * v34 - 163]) = v103;
        goto LABEL_203;
      case 'X':
LABEL_190:
        v101 = a6;
        break;
      default:
LABEL_189:
        v101 = a11;
        break;
    }
    v102 = 2LL * word_1C01CB2E8[2 * v34 - 163];
    *((_DWORD *)&v182 + 2 * v102) = 2;
    *((_WORD *)&v182 + 4 * v102 + 4) = __ROR2__(v101, 8);
LABEL_203:
    LayerCacheEpoch = KfdPreClassify((unsigned __int16)v34, &v191, &v186);
    if ( (_DWORD)LayerCacheEpoch )
    {
      LayerCacheEpoch = WfpReportSysErrorAsNtStatus(v104, "KfdPreClassify", (unsigned int)LayerCacheEpoch);
      v24 = LayerCacheEpoch;
    }
    else
    {
      v36 = 1;
      v179 = 1;
    }
    if ( !v24 )
      goto LABEL_19;
    LayerCacheEpoch = WfpReportError(v24, "WfpAlePreClassifyForLayer");
LABEL_18:
    if ( v24 )
      break;
LABEL_19:
    if ( v36 )
    {
      AleSetFlowPreclassified(v23, v34);
      KfdGetLayerPreclassifyEpoch((unsigned __int16)v34, &v172);
      KeAcquireInStackQueuedSpinLock(v23, &v203);
      while ( *((_DWORD *)v23 + 2) )
        ;
      v105 = (int)(v34 - 82) % 4;
      v23[v105 + 56] = v186;
      *((_DWORD *)v23 + v105 + 96) = v172;
      KeReleaseInStackQueuedSpinLock(&v203);
    }
    if ( (int)++v34 > v35 )
      goto LABEL_21;
  }
  LayerCacheEpoch = WfpReportError(v24, "WfpAlePreClassify");
LABEL_21:
  if ( v24 )
    goto LABEL_313;
  v37 = v165;
  memset(v165, 0, 0x290uLL);
  v40 = v23[61];
  v41 = a2;
  DWORD1(v169) = *a3;
  LOWORD(v169) = a2;
  *((_QWORD *)&v169 + 1) = v37;
  *((_QWORD *)&v178 + 1) = *(_QWORD *)(v40 + 16);
  LODWORD(v178) = *(unsigned __int16 *)(v40 + 10);
  LODWORD(v37[a3[1]].Next) = 12;
  *((_QWORD *)&v37[a3[1]].Next + 1) = &v178;
  if ( (_DWORD)v166 )
  {
    v26 = v163;
    *((_QWORD *)&v177 + 1) = *(_QWORD *)(v163 + 496) + 136LL;
    LODWORD(v177) = *(_DWORD *)(*(_QWORD *)(v163 + 496) + 48LL);
    v106 = *(_QWORD *)(v163 + 496);
    v44 = *(void **)(v106 + 200);
    v107 = *(_QWORD *)(v106 + 96);
    if ( v107 )
    {
      LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v107 + 8) + 32LL), &v175);
      v24 = LayerCacheEpoch;
      if ( LayerCacheEpoch )
        goto LABEL_136;
    }
    v108 = *(_QWORD *)(v163 + 728);
    if ( v108 )
      *((_QWORD *)&v171 + 1) = v108 + 104;
    v109 = *(_QWORD *)(v163 + 728);
    if ( v109 )
    {
      v110 = -1LL;
      do
        ++v110;
      while ( *(_WORD *)(v109 + 2 * v110 + 104) );
      LODWORD(v171) = 2 * v110 + 2;
    }
    else
    {
      LODWORD(v171) = 0;
    }
    v111 = *(_QWORD *)(v163 + 496);
    v112 = *(_QWORD *)(v163 + 728);
    v113 = *(unsigned __int16 *)(v163 + 40);
    v114 = *(_BYTE *)(v111 + 104);
    v115 = *(_QWORD *)(v111 + 128);
    v189 = *(_SLIST_ENTRY *)(v111 + 112);
    v164 = v114;
    v190 = v115;
    WfpAleLogEndpointNrtRecordInfo(a9, v113, DWORD2(v178), v112, (__int64)&v169);
LABEL_31:
    if ( v44 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)&v177 + 1) + 52LL) & 0x4000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v23 + 8, 0x2000000u);
        v37 = v165;
      }
    }
    else
    {
      v44 = &gAleNullSid;
    }
    LODWORD(v37[a3[39]].Next) = 12;
    *((_QWORD *)&v37[a3[39]].Next + 1) = &v171;
    LODWORD(v37[a3[2]].Next) = 16;
    *((_QWORD *)&v37[a3[2]].Next + 1) = &v177;
    LODWORD(v37[a3[37]].Next) = 13;
    *((_QWORD *)&v37[a3[37]].Next + 1) = v44;
    v49 = 0;
    LODWORD(v37[a3[38]].Next) = 12;
    *((_QWORD *)&v37[a3[38]].Next + 1) = &v175;
    v37[a3[3]] = *(_SLIST_ENTRY *)a5;
    LODWORD(v37[a3[41]].Next) = 20;
    *((_QWORD *)&v37[a3[41]].Next + 1) = v23 + 56;
    if ( v166 )
    {
      v173 = a16;
      v121 = INETADDR_ISLOOPBACK(&v168[4].Next + 1, 2LL, 20LL);
      v122 = *((unsigned __int16 *)v23 + 20);
      a16 = v121;
      LayerCacheEpoch = WfpAlepAuthOutboundFlowSwizzleDestinationInformation(a3, v123, v122, a10, v37);
      v24 = LayerCacheEpoch;
      if ( LayerCacheEpoch )
        goto LABEL_136;
    }
    else
    {
      v50 = __ROR2__(a11, 8);
      v37[a3[7]] = *(_SLIST_ENTRY *)a10;
      LODWORD(v37[a3[8]].Next) = 2;
      *((_WORD *)&v37[a3[8]].Next + 4) = v50;
      LODWORD(v37[a3[43]].Next) = 20;
      *((_QWORD *)&v37[a3[43]].Next + 1) = v23 + 57;
      LODWORD(v37[a3[44]].Next) = 20;
      *((_QWORD *)&v37[a3[44]].Next + 1) = v23 + 59;
    }
    v51 = a4;
    v52 = a13;
    v53 = a12;
    LODWORD(v37[a3[6]].Next) = 1;
    *((_BYTE *)&v37[a3[6]].Next + 8) = *((_BYTE *)v23 + 24);
    LODWORD(v37[a3[5]].Next) = 2;
    *((_WORD *)&v37[a3[5]].Next + 4) = __ROR2__(a6, 8);
    LODWORD(v37[a3[42]].Next) = 20;
    *((_QWORD *)&v37[a3[42]].Next + 1) = v23 + 58;
    LODWORD(v37[a3[4]].Next) = 1;
    *((_BYTE *)&v37[a3[4]].Next + 8) = a7;
    LODWORD(v37[a3[11]].Next) = 1;
    *((_BYTE *)&v37[a3[11]].Next + 8) = a7;
    LODWORD(v37[a3[12]].Next) = 4;
    *((_QWORD *)&v37[a3[12]].Next + 1) = &a8;
    LODWORD(v37[a3[13]].Next) = 3;
    *((_DWORD *)&v37[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 48LL) + 20LL);
    LODWORD(v37[a3[14]].Next) = 3;
    *((_DWORD *)&v37[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 48LL) + 24LL);
    LODWORD(v37[a3[19]].Next) = 3;
    v54 = (PVOID)(2LL * a3[19]);
    *((_DWORD *)&v37[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
    if ( v52 )
    {
      v55 = *(_QWORD *)(v52 + 48);
      Context = 0LL;
      if ( *(_DWORD *)(v55 + 20) == 131 )
      {
        if ( v53 )
        {
          OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                 v52,
                                                 a4,
                                                 0,
                                                 v53,
                                                 (__int64)&Context,
                                                 0LL);
          v54 = Context;
          v126 = OutgoingPhysicalInterfaceForTunnel;
          if ( Context )
          {
            v49 = *((_DWORD *)Context + 14);
            IppDereferenceInterface(Context);
          }
          if ( v126 == -1073741802 || v126 == -1073741267 )
            IppResolveNeighbor(v53, 0LL, 1, 0);
          if ( !v49 && *(_DWORD *)(*(_QWORD *)(v52 + 48) + 24LL) == 14 )
            v49 = WfpQueryForSingleProfile(v54, v125);
          v51 = a4;
          v41 = a2;
        }
      }
      else
      {
        v49 = *(_DWORD *)(v52 + 56);
      }
    }
    AlepFillEdgeInterfaceRelatedFields((__int64)v54, a3, 0LL, 0LL, v52, v51, v53, 0, 0, v49, 0, (__int64)v37);
    LODWORD(v37[a3[34]].Next) = 0;
    if ( v52 )
    {
      LODWORD(v37[a3[35]].Next) = 4;
      *((_QWORD *)&v37[a3[35]].Next + 1) = v52 + 80;
    }
    else
    {
      LODWORD(v37[a3[35]].Next) = 0;
    }
    if ( v23[54] && (*((_DWORD *)v23 + 9) & 0x10000) != 0 )
    {
      OriginalAppId = AleGetOriginalAppId();
      v56 = OriginalAppId;
      if ( OriginalAppId )
      {
        *((_QWORD *)&v192 + 1) = *(_QWORD *)(OriginalAppId + 8);
        LODWORD(v192) = *(unsigned __int16 *)(OriginalAppId + 2);
        LODWORD(v37[a3[36]].Next) = 12;
        *((_QWORD *)&v37[a3[36]].Next + 1) = &v192;
LABEL_43:
        LayerCacheEpoch = WfpAleFindPeerInformationForPeerName((_DWORD)v23, v41, a9, a11, (__int64)&v174);
        v24 = LayerCacheEpoch;
        if ( LayerCacheEpoch )
          goto LABEL_135;
        v57 = v174;
        if ( v174 )
        {
          LODWORD(v37[a3[33]].Next) = 12;
          *((_QWORD *)&v37[a3[33]].Next + 1) = *(_QWORD *)(v57 + 64);
          v58 = *(unsigned __int8 *)(v57 + 2);
        }
        else
        {
          v58 = 0;
        }
        v59 = 0;
        LODWORD(v37[a3[16]].Next) = 3;
        if ( v23 != (PKSPIN_LOCK)-136LL )
        {
          v59 = 2 * (v23[21] & 1);
          if ( (v23[21] & 0x800) != 0 )
            v59 |= 0x10000u;
        }
        v60 = v59 | 1;
        if ( !a16 )
          v60 = v59;
        v61 = v60 | 0x4000;
        if ( !v58 )
          v61 = v60;
        v62 = v61 | 0x100000;
        if ( (*((_DWORD *)v23 + 9) & 0x2000) == 0 )
          v62 = v61;
        if ( v56 )
          v62 |= 0x200000u;
        *((_DWORD *)&v37[a3[16]].Next + 2) = v62;
        if ( v166 )
          *((_DWORD *)&v37[a3[16]].Next + 2) |= 0x2000000u;
        v63 = ListEntry;
        LODWORD(v37[a3[40]].Next) = 3;
        *((_DWORD *)&v37[a3[40]].Next + 2) = ***(_DWORD ***)(a4 + 8);
        *(_QWORD *)&v197 = v23;
        BYTE8(v197) = 1;
        memset(v63, 0, 0x280uLL);
        *((_QWORD *)&v188 + 1) = &v188;
        *(_QWORD *)&v188 = &v188;
        v63[39].Next = (_SLIST_ENTRY *)&v188;
        v63[35].Next = (_SLIST_ENTRY *)v23;
        if ( *((_DWORD *)v23 + 172) == 1 )
          HIDWORD(v63->Next) |= 0x80000u;
        LODWORD(v63->Next) |= 0x80u;
        *((_QWORD *)&v63->Next + 1) = &v197;
        LODWORD(v63->Next) |= 0x20u;
        v63[4].Next = *(_SLIST_ENTRY **)(v23[61] + 32);
        LODWORD(v63->Next) |= 0x800u;
        v64 = a14;
        LODWORD(v63[5].Next) = ***(_DWORD ***)(a4 + 8);
        LODWORD(v63->Next) |= 0x4000u;
        *((_QWORD *)&v63[6].Next + 1) = v64;
        v65 = v23[61];
        v176 = (__int64 *)(&v63[6].Next + 1);
        *((_QWORD *)&v193 + 1) = *(_QWORD *)(v65 + 16);
        LODWORD(v193) = *(unsigned __int16 *)(v65 + 10);
        LODWORD(v63->Next) |= 8u;
        v63[3].Next = (_SLIST_ENTRY *)&v193;
        LODWORD(v63->Next) |= 0x10u;
        *((_QWORD *)&v63[3].Next + 1) = *(_QWORD *)(v23[62] + 40);
        if ( (*((_DWORD *)v23 + 9) & 0x2000) != 0 )
        {
          v128 = v170;
          LODWORD(v63->Next) |= 0x20000000u;
          v63[13].Next = (_SLIST_ENTRY *)(v128 + 9);
          if ( *((_DWORD *)v128 + 82) )
          {
            LODWORD(v63->Next) |= 0x10000000u;
            *((_DWORD *)&v63[12].Next + 3) = *((_DWORD *)v128 + 82);
          }
          LODWORD(v63->Next) |= 0x40000000u;
          *((_QWORD *)&v63[13].Next + 1) = v128;
        }
        if ( v23[27] )
        {
          WfpAleQueryPeerTokenInformation(v23, &v184, &v183);
          if ( v183 )
          {
            *((_QWORD *)&v194 + 1) = v183 + 136;
            LODWORD(v194) = *(_DWORD *)(v183 + 48);
            LODWORD(v37[a3[9]].Next) = 16;
            *((_QWORD *)&v37[a3[9]].Next + 1) = &v194;
          }
          if ( v184 )
          {
            *((_QWORD *)&v195 + 1) = v184 + 136;
            LODWORD(v195) = *(_DWORD *)(v184 + 48);
            LODWORD(v37[a3[10]].Next) = 16;
            *((_QWORD *)&v37[a3[10]].Next + 1) = &v195;
          }
        }
        v66 = v23[69];
        if ( v66 )
        {
          memset(&LockHandle, 0, sizeof(LockHandle));
          v67 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
          v68 = (char *)endpointHandleTable + v67;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v67 + 64), &LockHandle);
          v69 = 0;
          if ( *((int *)v68 + 18) >= 0 )
          {
            v70 = v68 + 128;
            do
            {
              while ( *v70 )
                ;
              ++v69;
              v70 += 16;
            }
            while ( v69 <= *((_DWORD *)v68 + 18) );
          }
          if ( !_InterlockedCompareExchange64(
                  (volatile signed __int64 *)(v66 + 544),
                  *(_QWORD *)((char *)endpointHandleTable + v67 + 424),
                  0LL) )
          {
            *(_QWORD *)((char *)endpointHandleTable + v67 + 424) += *(unsigned int *)endpointHandleTable;
            *(_QWORD *)(v66 + 536) = *(_QWORD *)(v66 + 544);
            v85 = *(_QWORD *)(v66 + 536);
            v86 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v67 + 384);
            if ( !v85 )
            {
              *(_QWORD *)(v66 + 536) = -1LL;
              v85 = -1LL;
            }
            if ( !RtlInsertEntryHashTable(v86, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v66 + 520), v85, 0LL) )
            {
              v129 = WfpReportSysErrorAsNtStatus(v87, "RtlCreateHashTable", 3221225495LL);
              if ( v129 )
                WfpReportError(v129, "WfpHashtableInsert");
            }
            v88 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v67 + 384);
            TableSize = v88->TableSize;
            NumEntries = v88->NumEntries;
            if ( NumEntries > 3 * TableSize )
            {
              while ( RtlExpandHashTable(v88) && NumEntries > 3 * v88->TableSize )
                ;
            }
            else if ( NumEntries < TableSize )
            {
              while ( RtlContractHashTable(v88) && NumEntries < v88->TableSize )
                ;
            }
            v170 = (__int64 *)(v66 + 104);
            WfpAleIncrementWaitRefEx(v66 + 104, 1LL);
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v71 = *(_SLIST_ENTRY **)(v66 + 544);
          v37 = v165;
          v63 = ListEntry;
        }
        else
        {
          v71 = 0LL;
        }
        LODWORD(v63->Next) |= 0x8000u;
        v202 = v71;
        v63[7].Next = a17;
        if ( v71 )
        {
          LODWORD(v63->Next) |= 0x4000000u;
          v63[12].Next = v71;
        }
        v72 = DWORD2(v199);
        if ( DWORD2(v199) )
        {
          LODWORD(v63->Next) |= 0x20000u;
          *((_DWORD *)&v63[7].Next + 2) = v72;
        }
        v73 = (_SLIST_ENTRY *)v200;
        if ( (_QWORD)v200 )
        {
          LODWORD(v63->Next) |= 0x10000u;
          v63[8].Next = v73;
          *((_DWORD *)&v63[8].Next + 2) = DWORD2(v200);
        }
        v74 = (_SLIST_ENTRY *)v201;
        if ( (_QWORD)v201 )
        {
          LODWORD(v63->Next) |= 0x800000u;
          v63[9].Next = v74;
          *((_DWORD *)&v63[9].Next + 2) = DWORD2(v201);
        }
        v63[17].Next = a19;
        *((_QWORD *)&v63[31].Next + 1) = v23[40];
        v170 = (__int64 *)(&v63[31].Next + 1);
        if ( !KfdAleAcquireFlowHandleForFlow(v23, 0LL, &v181) )
        {
          LODWORD(v63->Next) |= 2u;
          v63[2].Next = v181;
          if ( (*((_DWORD *)v23 + 9) & 0x2000) != 0 )
          {
            v130 = v23[54];
            if ( v130 )
              *(_QWORD *)(v130 + 416) = v181;
          }
          KfdAleReleaseFlowHandleForFlow(v23);
        }
        v75 = v189;
        LOBYTE(v63[37].Next) = v164;
        v168 = v63 + 37;
        v196 = &v63[38].Next + 1;
        *(PSLIST_ENTRY)((char *)v63 + 600) = v75;
        v180 = (PSLIST_ENTRY)((char *)v63 + 600);
        v24 = 0LL;
        v76 = (__int64)a20;
        *((_QWORD *)&v63[38].Next + 1) = v190;
        v77 = KfdClassify((unsigned __int16)v169, &v169, v63, 0LL, 0LL, v76);
        v79 = 0LL;
        if ( v77 )
        {
          v91 = v77;
          v92 = "KfdClassify";
        }
        else
        {
          v78 = *v176;
          if ( *v176 && *(_BYTE *)(v78 + 81) )
          {
            if ( a18 )
              *a18 = 1;
            if ( !*(_DWORD *)(v78 + 8) )
              v78 = *(_QWORD *)(v78 + 336);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v78 + 84), 0xFFFFFFFF) == 1 )
            {
              v131 = *(void (**)(void))(v78 + 24);
              *(_BYTE *)(v78 + 81) = 0;
              v131();
            }
            v93 = WfpReportSysErrorAsNtStatus(v78, "WfpAleClassify", 259LL);
            v37 = v165;
            v63 = ListEntry;
LABEL_131:
            v24 = v93;
            v79 = 0LL;
            if ( v93 && (_DWORD)v93 != 259 )
            {
              WfpShimIndicateDiscardGeneral(
                (unsigned __int16)v169,
                (unsigned __int16 *)&v169,
                (__int64)v63,
                0LL,
                0,
                v76);
              goto LABEL_89;
            }
LABEL_85:
            if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
              v79 = 16LL;
            if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v79) )
              IndicateAleSuccessAudit(
                (unsigned __int16)v169,
                (unsigned int)&v169,
                (_DWORD)v63,
                *(_QWORD *)(v76 + 16),
                *v170);
LABEL_89:
            HIDWORD(LayerCacheEpoch) = 0;
            if ( v24 )
            {
              WfpReportError(v24, "WfpAleClassify");
              HIDWORD(LayerCacheEpoch) = 0;
              goto LABEL_135;
            }
            if ( *(_DWORD *)v76 != 4097 && v166 )
            {
              if ( v173 )
                *((_DWORD *)&v37[a3[16]].Next + 2) |= 1u;
              *((_DWORD *)&v37[a3[16]].Next + 2) &= ~0x2000000u;
              WfpAleFreeMarshaledFqbnValue((__int64)&v175);
              v132 = v23[62];
              *((_QWORD *)&v177 + 1) = v132 + 136;
              LODWORD(v177) = *(_DWORD *)(v132 + 48);
              v133 = *(_QWORD *)(v132 + 96);
              v134 = *(__int64 **)(v132 + 200);
              v170 = v134;
              if ( v133 )
              {
                LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v133 + 8) + 32LL), &v175);
                v24 = LayerCacheEpoch;
                if ( LayerCacheEpoch )
                  goto LABEL_135;
                v134 = v170;
              }
              v135 = v23[91];
              v136 = v135 + 104;
              *((_QWORD *)&v171 + 1) = v135 + 104;
              if ( v135 )
              {
                v137 = -1LL;
                do
                  ++v137;
                while ( *(_WORD *)(v136 + 2 * v137) );
                LODWORD(v171) = 2 * v137 + 2;
              }
              else
              {
                *((_QWORD *)&v171 + 1) = 0LL;
                LODWORD(v171) = 0;
              }
              v138 = v23[62];
              v139 = *(_BYTE *)(v138 + 104);
              v140 = *(_SLIST_ENTRY *)(v138 + 112);
              v141 = *(_QWORD *)(v138 + 128);
              v142 = a3[2];
              v190 = v141;
              v189 = v140;
              LODWORD(v37[v142].Next) = 16;
              *((_QWORD *)&v37[a3[2]].Next + 1) = &v177;
              v143 = (__int64 *)&gAleNullSid;
              if ( v134 )
                v143 = v134;
              LOBYTE(v168->Next) = v139;
              v144 = v196;
              *v180 = v140;
              *v144 = v190;
              LODWORD(v37[a3[37]].Next) = 13;
              *((_QWORD *)&v37[a3[37]].Next + 1) = v143;
              LODWORD(v37[a3[39]].Next) = 12;
              *((_QWORD *)&v37[a3[39]].Next + 1) = &v171;
              WfpAleLogEndpointNrtRecordInfo(a9, *((unsigned __int16 *)v23 + 20), DWORD2(v178), v23[91], (__int64)&v169);
              v145 = (int)a10;
              LODWORD(v37[a3[38]].Next) = 12;
              *((_QWORD *)&v37[a3[38]].Next + 1) = &v175;
              WfpAlepAuthOutboundFlowRestoreDestinationInformation(
                (_DWORD)a3,
                v146,
                (_DWORD)v23,
                v145,
                a11,
                (__int64)v37);
              v80 = a18;
              LayerCacheEpoch = WfpAleClassify((unsigned __int16 *)&v169, (__int64)v63, 0LL, 0, a18, v76);
              v24 = LayerCacheEpoch;
            }
            else
            {
              v80 = a18;
            }
            if ( v24 )
              goto LABEL_135;
            LayerCacheEpoch = WfpAleProcessPostClassifySocketOptions(v23, v63);
            v24 = LayerCacheEpoch;
            if ( !LayerCacheEpoch )
            {
              if ( v174 && *(_BYTE *)(v174 + 1) && gAleEnableNameOnSecureSocket )
              {
                v147 = v23[28];
                if ( v147 && _InterlockedExchangeAdd((volatile signed __int32 *)(v147 + 24), 0xFFFFFFFF) == 1 )
                  WfpAlepFreePeerInformation((PSLIST_ENTRY)v147);
                v148 = v174;
                v23[28] = v174;
                _InterlockedIncrement((volatile signed __int32 *)(v148 + 24));
                _InterlockedOr((volatile signed __int32 *)v23 + 8, 0x10000u);
                _InterlockedAnd((volatile signed __int32 *)v23 + 9, 0xFFFFFFFE);
              }
              LayerCacheEpoch = *((unsigned int *)v23 + 8);
              v24 = 0LL;
              if ( (LayerCacheEpoch & 0x4000) == 0 )
                goto LABEL_97;
              LayerCacheEpoch = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v185);
              v24 = LayerCacheEpoch;
              if ( !LayerCacheEpoch )
              {
                v149 = (int)v185;
                v150 = 2LL;
                v151 = v185;
                do
                {
                  *v151 = *v64;
                  v151[1] = v64[1];
                  v151[2] = v64[2];
                  v151[3] = v64[3];
                  v151[4] = v64[4];
                  v151[5] = v64[5];
                  v151[6] = v64[6];
                  v151 += 8;
                  v152 = v64[7];
                  v64 += 8;
                  *(v151 - 1) = v152;
                  --v150;
                }
                while ( v150 );
                *v151 = *v64;
                v151[1] = v64[1];
                v151[2] = v64[2];
                v151[3] = v64[3];
                v151[4] = v64[4];
                LayerCacheEpoch = WfpAleSecureSocketAdd(
                                    (_DWORD)v23,
                                    *((unsigned __int16 *)v23 + 20),
                                    (unsigned int)WfpAlepAuthorizeConnectSecureCompletion,
                                    v149,
                                    0LL);
                v24 = LayerCacheEpoch;
                if ( !LayerCacheEpoch )
                {
                  *v80 = 1;
                  LayerCacheEpoch = *((unsigned int *)v23 + 8);
LABEL_97:
                  v26 = v163;
                  v25 = v205;
                  if ( (LayerCacheEpoch & 0x40) == 0 )
                    _InterlockedOr((volatile signed __int32 *)v23 + 8, 0x40u);
                  goto LABEL_99;
                }
              }
            }
LABEL_313:
            v26 = v163;
            goto LABEL_136;
          }
          if ( *(_DWORD *)v76 != 4097 )
            goto LABEL_85;
          v91 = 3221225506LL;
          v92 = "WfpAleClassify";
        }
        v93 = WfpReportSysErrorAsNtStatus(v78, v92, v91);
        goto LABEL_131;
      }
    }
    else
    {
      v56 = 0LL;
    }
    LODWORD(v37[a3[36]].Next) = 0;
    goto LABEL_43;
  }
  v42 = v23[62];
  *((_QWORD *)&v177 + 1) = v42 + 136;
  LODWORD(v177) = *(_DWORD *)(v42 + 48);
  v43 = *(_QWORD *)(v42 + 96);
  v44 = *(void **)(v42 + 200);
  if ( !v43
    || (LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v43 + 8) + 32LL), &v175),
        (v24 = LayerCacheEpoch) == 0) )
  {
    v45 = v23[91];
    if ( v45 )
    {
      *((_QWORD *)&v171 + 1) = v45 + 104;
      v116 = -1LL;
      do
        ++v116;
      while ( *(_WORD *)(v45 + 104 + 2 * v116) );
      LODWORD(v171) = 2 * v116 + 2;
    }
    else
    {
      LODWORD(v171) = 0;
    }
    v46 = v23[62];
    v164 = *(_BYTE *)(v46 + 104);
    v190 = *(_QWORD *)(v46 + 128);
    v47 = *(_SLIST_ENTRY *)(v46 + 112);
    v48 = *((_WORD *)v23 + 20);
    v189 = v47;
    if ( v45 )
    {
      if ( v48 == 2 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v119 = L"App info not available";
          if ( *((_QWORD *)&v178 + 1) )
            v119 = (const wchar_t *)*((_QWORD *)&v178 + 1);
          WPP_SF_sqS_IPV4_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            (_DWORD)v119,
            (_DWORD)WPP_GLOBAL_Control,
            v39,
            v45,
            (__int64)v119,
            a9,
            (char)&v169);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v120 = L"App info not available";
        if ( *((_QWORD *)&v178 + 1) )
          v120 = (const wchar_t *)*((_QWORD *)&v178 + 1);
        WPP_SF_sqS_IPV6_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          (_DWORD)v120,
          (_DWORD)WPP_GLOBAL_Control,
          v39,
          v45,
          (__int64)v120,
          a9,
          (char)&v169);
      }
    }
    else if ( v48 == 2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v117 = L"App info not available";
        if ( *((_QWORD *)&v178 + 1) )
          v117 = (const wchar_t *)*((_QWORD *)&v178 + 1);
        WPP_SF_sS_IPV4_q(*((_QWORD *)WPP_GLOBAL_Control + 3), (_DWORD)v117, v38, v39, (__int64)v117, a9, (char)&v169);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v118 = L"App info not available";
      if ( *((_QWORD *)&v178 + 1) )
        v118 = (const wchar_t *)*((_QWORD *)&v178 + 1);
      WPP_SF_sS_IPV6_q(*((_QWORD *)WPP_GLOBAL_Control + 3), (_DWORD)v118, v38, v39, (__int64)v118, a9, (char)&v169);
    }
    v26 = v163;
    goto LABEL_31;
  }
LABEL_135:
  v26 = v163;
LABEL_136:
  v25 = v205;
LABEL_99:
  if ( *((_QWORD *)&v175 + 1) )
  {
    LayerCacheEpoch = WfpPoolFree((void **)&v175 + 1);
    *((_QWORD *)&v175 + 1) = 0LL;
    LODWORD(v175) = 0;
  }
  if ( v26 )
    LayerCacheEpoch = KfdAleReleaseFlowHandleForFlow(v26);
  if ( v174 )
    LayerCacheEpoch = WfpAleDerefPeerInformationFromEndpoint(v23);
  if ( v25 )
  {
    LODWORD(LayerCacheEpoch) = HIDWORD(KeGetPcr()[1].LockArray);
    v81 = gPerProcessorContext;
    v82 = 9 * LayerCacheEpoch;
    KfdReleaseTerminatingFilters(ListEntry[39].Next);
    if ( v165 == *(_SLIST_ENTRY **)&v81[8 * v82 + 24] )
    {
      v81[8 * v82 + 32] = 0;
    }
    else
    {
      v153 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v154 = *((_QWORD *)gMetadataLookasideList + 4);
      v155 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v153 < *(_DWORD *)gMetadataLookasideList )
        v155 = v153;
      v156 = *(_QWORD *)(v154 + 8 * v155);
      if ( !*(_BYTE *)(v156 + 112) )
        PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v154 + 8 * v155));
      ++*(_DWORD *)(v156 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v156) < *(_WORD *)(v156 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v156, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v156 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v156 + 56))(ListEntry, v156);
      }
      v157 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v158 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v159 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v157 < *(_DWORD *)gIncomingValuesLookasideList )
        v159 = v157;
      v160 = *(_QWORD *)(v158 + 8 * v159);
      if ( !*(_BYTE *)(v160 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v158 + 8 * v159));
      ++*(_DWORD *)(v160 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v160) < *(_WORD *)(v160 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v160, v165);
      }
      else
      {
        ++*(_DWORD *)(v160 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v160 + 56))(v165, v160);
      }
    }
    if ( NewIrql )
    {
      if ( gWfpPerProContext )
      {
        v83 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v83 - 4) <= 1 )
          *v83 = 0;
      }
      KeLowerIrql(NewIrql_1);
    }
  }
  if ( v24 )
    WfpReportError(v24, "WfpAlepAuthorizeConnect");
  return v24;
}
