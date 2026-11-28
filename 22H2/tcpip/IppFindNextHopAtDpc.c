/*
 * XREFs of IppFindNextHopAtDpc @ 0x1C002EC30
 * Callers:
 *     IppFindNextHopAtDpcHelper @ 0x1C002E920 (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C002EACC (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppEvaluateSortInformationEx @ 0x1C00A14C8 (IppEvaluateSortInformationEx.c)
 *     IppValidateForwardPathUnderLock @ 0x1C0159830 (IppValidateForwardPathUnderLock.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C015B6C4 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IpIpsProviderFindNextHop @ 0x1C016D260 (IpIpsProviderFindNextHop.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C0170B2C (IppIpsProviderFindNextHopWithRestrictions.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C0189D34 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C018A03C (Icmpv4HandleRouterSolicitation.c)
 * Callees:
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0027224 (IppFindAddressInAddressSetUnderLock.c)
 *     IppIsOffLinkRoute @ 0x1C004B49C (IppIsOffLinkRoute.c)
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C005C870 (IppDereferenceLocalMulticastAddress.c)
 *     IppFindNextHopForOnLinkDest @ 0x1C005E03C (IppFindNextHopForOnLinkDest.c)
 *     IppDereferenceNeighbor @ 0x1C005F358 (IppDereferenceNeighbor.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C0060D58 (IppFindOrCreateNeighborAtDpc.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C00618C8 (IppCreateAndInitializeNeighbor.c)
 *     IppCleanupNeighbor @ 0x1C0062120 (IppCleanupNeighbor.c)
 *     CarAcquireCacheAwareReference @ 0x1C0084BC8 (CarAcquireCacheAwareReference.c)
 *     IppFindAddressInScope @ 0x1C0084EA8 (IppFindAddressInScope.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C00863A0 (IppGetInterfaceScopeZoneInline.c)
 *     IppCleanupLocalAddress @ 0x1C0087234 (IppCleanupLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C00A17DC (IppDereferenceRoute.c)
 *     IppGetRouteKeyUnderLock @ 0x1C00A1DF8 (IppGetRouteKeyUnderLock.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memcmp @ 0x1C00A6C60 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C0154A80 (IppAddQualifiedRouteAndNextHop.c)
 *     IppCompareRoutes @ 0x1C0154E80 (IppCompareRoutes.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1C0155D34 (IppFindMulticastAddressOnNextInterface.c)
 *     IppIsRouteAllowedPerConstraints @ 0x1C0157188 (IppIsRouteAllowedPerConstraints.c)
 *     IppLogRouteBlockedEvent @ 0x1C01573C4 (IppLogRouteBlockedEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C0157C18 (IppLogRouteSelectionEvent.c)
 *     IppRemoveQualifiedRouteAndNextHop @ 0x1C0158B90 (IppRemoveQualifiedRouteAndNextHop.c)
 *     IppUpdateRouteDgdState @ 0x1C01594D4 (IppUpdateRouteDgdState.c)
 *     WPP_SF_qqqq @ 0x1C015ABB8 (WPP_SF_qqqq.c)
 *     IppProbeNeighborReachability @ 0x1C0160DC0 (IppProbeNeighborReachability.c)
 *     IppFindOrCreateLocalEphemeralAddressAtDpc @ 0x1C0163D30 (IppFindOrCreateLocalEphemeralAddressAtDpc.c)
 */

__int64 __fastcall IppFindNextHopAtDpc(
        _QWORD *a1,
        _BYTE *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        __int64 *a8,
        char *a9,
        KSPIN_LOCK **a10)
{
  char *v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // r14
  unsigned int v14; // ebx
  _BYTE *v15; // r12
  __int64 v16; // rax
  __int64 (__fastcall *v17)(_BYTE *); // rax
  unsigned int v18; // eax
  unsigned int LockArray_high; // r13d
  int v20; // eax
  KSPIN_LOCK *v21; // rcx
  KSPIN_LOCK v22; // rdi
  volatile signed __int32 *v23; // rdi
  __int64 v24; // r13
  __int64 v25; // r13
  __int64 v26; // r9
  __int64 v27; // rsi
  __int64 v28; // r8
  bool v29; // r11
  char v30; // di
  int v31; // r10d
  __int64 v32; // rcx
  unsigned __int8 v33; // al
  __int64 v34; // rdx
  bool v35; // r14
  int v36; // edi
  int v37; // eax
  __int64 v38; // rdi
  __int64 v39; // r14
  unsigned int v40; // eax
  __int64 v41; // r8
  int v42; // r11d
  __int64 v43; // rdi
  int v44; // r10d
  int v45; // edx
  unsigned int v46; // r8d
  int v47; // r13d
  int v48; // eax
  PKSPIN_LOCK v49; // rcx
  bool v50; // r15
  __int64 v51; // r8
  bool v52; // zf
  PKSPIN_LOCK v53; // r15
  __int64 v54; // rax
  int v55; // eax
  __int64 v56; // r8
  __int64 v57; // r8
  __int64 v58; // r8
  int v59; // r10d
  KSPIN_LOCK *v60; // rsi
  int v61; // r11d
  char v62; // dl
  unsigned __int8 v63; // r10
  KSPIN_LOCK *v64; // r9
  int v65; // edi
  unsigned __int8 v66; // cl
  int v67; // eax
  __int64 v68; // r13
  PKSPIN_LOCK v69; // rsi
  __int64 v70; // rdi
  __int64 v71; // rsi
  __int64 v72; // r8
  __int64 v73; // r8
  KIRQL v75; // r12
  __int64 v76; // rax
  _RTL_AVL_TABLE *v77; // rsi
  _RTL_AVL_TABLE *Parent; // rdi
  unsigned int v79; // ecx
  size_t v80; // r14
  TABLE_SEARCH_RESULT v81; // eax
  __int64 v82; // r8
  __int64 AddressInAddressSetUnderLock; // rdi
  int v84; // ecx
  int v85; // ecx
  int v86; // ecx
  int v87; // eax
  int v88; // r12d
  __int64 v89; // r8
  __int64 v90; // rdx
  int v91; // eax
  unsigned __int64 v92; // rcx
  int v93; // eax
  char v94; // r15
  __int64 v95; // r10
  __int64 v96; // r8
  int v97; // eax
  unsigned __int64 v98; // rcx
  int v99; // eax
  unsigned int v100; // ecx
  unsigned int v101; // edx
  __int64 v102; // rdx
  __int64 v103; // r8
  __int64 v104; // r13
  __int64 v105; // r15
  _RTL_DYNAMIC_HASH_TABLE *v107; // r12
  size_t v108; // r13
  unsigned int v109; // eax
  unsigned int v110; // r15d
  KSPIN_LOCK *v111; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  void *v113; // rbx
  _LIST_ENTRY **p_Blink; // r15
  char v115; // al
  __int64 v116; // rax
  int v117; // ecx
  __int64 v118; // rcx
  char v119; // al
  __int64 v120; // rax
  int v121; // eax
  int v122; // eax
  char v123; // cl
  char v124; // cl
  int NextHopForOnLinkDest; // edi
  char v126; // al
  char *v127; // rax
  __int64 MulticastAddressOnNextInterface; // rax
  int v129; // eax
  KSPIN_LOCK *v130; // rcx
  unsigned __int64 v131; // rdi
  __int64 v132; // rdx
  __int64 v133; // r15
  int v134; // r12d
  int v135; // eax
  int v136; // ecx
  int v137; // eax
  char v138; // cl
  int v139; // eax
  int Hop; // eax
  int v141; // eax
  int v142; // r15d
  int v143; // eax
  int v144; // eax
  int v145; // edx
  unsigned __int32 v146; // ecx
  int v147; // ett
  int v148; // eax
  int v149; // edx
  unsigned __int32 v150; // ecx
  int v151; // ett
  int v152; // eax
  int LongestMatch; // eax
  __int64 v154; // rsi
  __int64 v155; // r15
  __int64 v156; // r8
  __int64 v157; // r9
  __int64 v158; // rdx
  __int64 v159; // rcx
  __int64 v160; // rax
  __int64 v161; // r8
  __int64 v162; // r14
  __int64 v163; // r14
  __int64 NeighborAtDpc; // rax
  char v165; // al
  int v166; // [rsp+50h] [rbp-B0h]
  unsigned int v167; // [rsp+54h] [rbp-ACh]
  _WORD v168[2]; // [rsp+58h] [rbp-A8h] BYREF
  bool v169; // [rsp+5Ch] [rbp-A4h]
  KSPIN_LOCK *v170; // [rsp+60h] [rbp-A0h]
  int v171; // [rsp+68h] [rbp-98h]
  __int64 v172; // [rsp+70h] [rbp-90h] BYREF
  int v173; // [rsp+78h] [rbp-88h]
  unsigned int v174; // [rsp+7Ch] [rbp-84h]
  __int64 v175; // [rsp+80h] [rbp-80h] BYREF
  int v176; // [rsp+88h] [rbp-78h]
  __int64 v177; // [rsp+90h] [rbp-70h] BYREF
  __int64 v178; // [rsp+98h] [rbp-68h]
  int v179; // [rsp+A0h] [rbp-60h]
  int v180; // [rsp+A4h] [rbp-5Ch]
  int v181; // [rsp+A8h] [rbp-58h]
  unsigned int v182; // [rsp+ACh] [rbp-54h]
  __int64 v183; // [rsp+B0h] [rbp-50h]
  char v184; // [rsp+B8h] [rbp-48h]
  unsigned __int16 v185; // [rsp+BAh] [rbp-46h]
  int v186; // [rsp+BCh] [rbp-44h]
  int v187; // [rsp+C0h] [rbp-40h]
  unsigned int v188; // [rsp+C4h] [rbp-3Ch]
  void *Buf2; // [rsp+C8h] [rbp-38h]
  PKSPIN_LOCK v190; // [rsp+D0h] [rbp-30h]
  _QWORD *v191; // [rsp+D8h] [rbp-28h]
  __int64 v192; // [rsp+E0h] [rbp-20h]
  __int64 v193; // [rsp+E8h] [rbp-18h]
  unsigned __int16 v194[2]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 v195; // [rsp+F4h] [rbp-Ch] BYREF
  unsigned int v196; // [rsp+F8h] [rbp-8h]
  __int64 v197; // [rsp+100h] [rbp+0h] BYREF
  int v198; // [rsp+108h] [rbp+8h] BYREF
  KSPIN_LOCK *v199; // [rsp+110h] [rbp+10h]
  unsigned int v200; // [rsp+118h] [rbp+18h]
  unsigned int v201; // [rsp+11Ch] [rbp+1Ch]
  __int64 v202; // [rsp+120h] [rbp+20h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+128h] [rbp+28h]
  int v204; // [rsp+130h] [rbp+30h]
  int v205; // [rsp+134h] [rbp+34h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+138h] [rbp+38h] BYREF
  __int64 v207; // [rsp+140h] [rbp+40h]
  char *v208; // [rsp+148h] [rbp+48h]
  KSPIN_LOCK **v209; // [rsp+150h] [rbp+50h]
  char v210[4]; // [rsp+158h] [rbp+58h] BYREF
  unsigned int v211; // [rsp+15Ch] [rbp+5Ch]
  __int64 *v212; // [rsp+160h] [rbp+60h]
  PVOID NodeOrParent; // [rsp+168h] [rbp+68h] BYREF
  char *v214; // [rsp+170h] [rbp+70h]
  __int64 v215; // [rsp+178h] [rbp+78h] BYREF
  __int64 v216; // [rsp+180h] [rbp+80h]
  __int64 v217; // [rsp+188h] [rbp+88h] BYREF
  __int64 v218; // [rsp+190h] [rbp+90h] BYREF
  __int64 v219; // [rsp+198h] [rbp+98h]
  __int64 v220; // [rsp+1A0h] [rbp+A0h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+1A8h] [rbp+A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v222; // [rsp+1C0h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v223; // [rsp+1D8h] [rbp+D8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v224; // [rsp+1F0h] [rbp+F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+208h] [rbp+108h] BYREF
  struct _KLOCK_QUEUE_HANDLE v226; // [rsp+220h] [rbp+120h] BYREF
  struct _KLOCK_QUEUE_HANDLE v227; // [rsp+238h] [rbp+138h] BYREF
  _BYTE v228[32]; // [rsp+250h] [rbp+150h] BYREF

  v10 = (char *)a1[5];
  v11 = a4;
  v12 = a7;
  v14 = a5;
  v15 = a2;
  v208 = a9;
  v212 = a8;
  v209 = a10;
  SpinLock = a1 + 24;
  v207 = a1[64];
  v215 = 0LL;
  v168[0] = 0;
  v197 = 0LL;
  v16 = *((_QWORD *)v10 + 2);
  v191 = a1;
  v183 = a4;
  Buf2 = a2;
  v185 = *(_WORD *)(v16 + 6);
  v17 = (__int64 (__fastcall *)(_BYTE *))*((_QWORD *)v10 + 21);
  v211 = a5;
  v178 = a7;
  v214 = v10;
  v18 = v17(a2);
  v169 = 0;
  v188 = v18;
  v172 = 0LL;
  v170 = 0LL;
  v176 = 0;
  v200 = 0;
  v175 = 0LL;
  v199 = 0LL;
  v181 = 0;
  v205 = 0;
  v177 = 0LL;
  v192 = 0LL;
  v171 = 0;
  v201 = 0;
  LOBYTE(v173) = 0;
  LOBYTE(v180) = 0;
  LOBYTE(v179) = 0;
  LOBYTE(v187) = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *(_DWORD *)a9 = 0;
  *v212 = 0LL;
  if ( v209 )
    *v209 = 0LL;
  if ( v18 == 5 )
    return 3221226021LL;
  v182 = (*((__int64 (__fastcall **)(_BYTE *))v10 + 20))(v15);
  if ( v188 != 3 || a7 && (*(_BYTE *)(a7 + 20) & 8) != 0 )
    goto LABEL_5;
  if ( v11 )
  {
    v75 = KfRaiseIrql(2u);
    memset(&v222, 0, sizeof(v222));
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 400));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v11 + 392)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 400));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 392), &v222);
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 400));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v222);
    }
    if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)(*(_QWORD *)v11 + 40LL) + 168LL))(Buf2) != 3 )
    {
      AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock((__int64 *)v11, (__int64)Buf2, 1u);
      if ( !AddressInAddressSetUnderLock )
      {
        AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock((__int64 *)v11, (__int64)Buf2, 4u);
        if ( !AddressInAddressSetUnderLock )
          AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock((__int64 *)v11, (__int64)Buf2, 2u);
      }
      goto LABEL_128;
    }
    v76 = *(_QWORD *)v11;
    v77 = (_RTL_AVL_TABLE *)(v11 + 680);
    Parent = (_RTL_AVL_TABLE *)v77->BalancedRoot.Parent;
    v79 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v76 + 40) + 16LL) + 6LL);
    NodeOrParent = 0LL;
    SearchResult = TableEmptyTree;
    if ( v77->BalancedRoot.LeftChild )
    {
      if ( Parent == v77 )
      {
LABEL_121:
        Parent = 0LL;
        v81 = TableInsertAsLeft;
      }
      else
      {
        v80 = v79;
        while ( memcmp(&Parent[1].DepthOfTree, Buf2, v80) )
        {
          Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
          if ( Parent == v77 )
            goto LABEL_121;
        }
        v81 = TableFoundNode;
        v77 = Parent;
      }
      NodeOrParent = v77;
      SearchResult = v81;
    }
    else
    {
      v127 = (char *)RtlLookupElementGenericTableFullAvl(Parent, (char *)Buf2 - 120, &NodeOrParent, &SearchResult);
      if ( !v127 )
        goto LABEL_223;
      Parent = (_RTL_AVL_TABLE *)(v127 - 32);
    }
    if ( Parent )
    {
      v82 = *(_QWORD *)&Parent[-1].DeleteCount;
      AddressInAddressSetUnderLock = (__int64)&Parent[-1].OrderedPointer;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v82
                                        + (unsigned int)(*(_DWORD *)(v82 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v82 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v82 + 24), 2uLL);
      goto LABEL_127;
    }
LABEL_223:
    AddressInAddressSetUnderLock = 0LL;
LABEL_127:
    v11 = v183;
LABEL_128:
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 400));
    KeLowerIrql(v75);
    if ( AddressInAddressSetUnderLock
      && *(_DWORD *)(AddressInAddressSetUnderLock + 24) == 1
      && *(int *)(AddressInAddressSetUnderLock + 104) < 3 )
    {
      IppDereferenceLocalAddress(AddressInAddressSetUnderLock);
      AddressInAddressSetUnderLock = 0LL;
    }
    v15 = Buf2;
    v12 = v178;
    goto LABEL_131;
  }
  if ( a7 )
    MulticastAddressOnNextInterface = IppFindMulticastAddressOnNextInterface(v191, a7, v15, a5);
  else
    MulticastAddressOnNextInterface = IppFindAddressInScope(v191, a5, v15);
  AddressInAddressSetUnderLock = MulticastAddressOnNextInterface;
LABEL_131:
  if ( AddressInAddressSetUnderLock )
  {
    *v212 = AddressInAddressSetUnderLock;
    if ( v11 && v12 )
      *(_BYTE *)(v12 + 20) |= 8u;
    return 0LL;
  }
  v10 = v214;
LABEL_5:
  if ( a3 )
    v20 = *(_DWORD *)&v15[v185 - 4] & *(_DWORD *)(v185 + a3 - 4);
  else
    v20 = *(_DWORD *)&v15[v185 - 4];
  v204 = 1103515245 * v20 + 12345;
  if ( a3 )
    v208[1] |= 8u;
  v196 = 0;
  if ( (*((unsigned int (__fastcall **)(_BYTE *))v10 + 21))(v15) == 3 )
  {
    v196 = *((_DWORD *)v10 + 19);
  }
  else if ( (*((unsigned int (__fastcall **)(_BYTE *))v10 + 20))(v15) == 2 )
  {
    v196 = *((_DWORD *)v10 + 18);
  }
  (*((void (__fastcall **)(_BYTE *, _QWORD, _QWORD, _QWORD, _BYTE *, _WORD *))v10 + 22))(
    v15,
    (unsigned __int8)(8 * v185),
    0LL,
    0LL,
    v228,
    v168);
  v21 = SpinLock;
  memset(&v223, 0, sizeof(v223));
  v22 = LockArray_high & (_DWORD)SpinLock[1];
  v216 = LockArray_high;
  v23 = (volatile signed __int32 *)&SpinLock[8 * v22 + 8];
  _InterlockedIncrement(v23);
  if ( !KeTestSpinLock(v21) )
  {
    _InterlockedDecrement(v23);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &v223);
    _InterlockedIncrement(v23);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v223);
  }
  if ( v12 )
  {
    v126 = *(_BYTE *)(v12 + 20);
    if ( (v126 & 1) != 0 )
    {
      NextHopForOnLinkDest = -1073741275;
LABEL_386:
      _InterlockedDecrement((volatile signed __int32 *)&SpinLock[8 * ((unsigned int)v216 & (_DWORD)SpinLock[1]) + 8]);
      goto LABEL_522;
    }
    if ( (v126 & 4) != 0 )
    {
      v52 = *(_DWORD *)(v12 + 16) == -1;
      *(_BYTE *)(v12 + 20) = v126 & 0xFB;
      if ( v52 )
        *(_DWORD *)(v12 + 16) = *((_DWORD *)v191 + 5);
    }
  }
  v24 = v207;
  v193 = (int)v182;
  if ( (int)PtGetLongestMatch(v207, v228, &v197) < 0 )
    goto LABEL_264;
  v25 = v183;
  while ( 1 )
  {
    PtGetKey(v197, &v215, v168);
    if ( v168[0] < v196 )
    {
LABEL_263:
      v24 = v207;
      v11 = v183;
LABEL_264:
      v59 = v176;
      goto LABEL_74;
    }
    v27 = v197;
    do
    {
      v28 = (unsigned __int8)byte_1C0206DA5;
      v219 = *(_QWORD *)(v27 + 8) - 8LL;
      LOBYTE(v28) = byte_1C0206DA5 & 2;
      v29 = (byte_1C0206DA5 & 2) != 0;
      v30 = 0;
      LOBYTE(v26) = 1;
      v184 = 0;
      v31 = 0;
      if ( a6 != -1 && a6 != *(_DWORD *)(*(_QWORD *)(v27 + 48) + 1016LL) )
      {
        v31 = 1;
        goto LABEL_290;
      }
      if ( v12 )
      {
        v31 = 2;
        LOBYTE(v26) = v168[0] < *(_WORD *)v12;
        if ( v168[0] < *(_WORD *)v12 )
          v31 = 0;
        if ( *(_DWORD *)(v27 + 56) > *(_DWORD *)(v12 + 16) )
        {
          v31 = 3;
LABEL_289:
          v30 = 1;
          v184 = 1;
          goto LABEL_290;
        }
        if ( v168[0] >= *(_WORD *)v12 )
          goto LABEL_289;
      }
      v32 = *(_QWORD *)(v27 + 48);
      if ( (*(_BYTE *)(v32 + 411) & 1) == 0 || v168[0] )
      {
        v33 = *(_BYTE *)(v32 + 430);
        v34 = v33;
        LOBYTE(v34) = v33 & 1;
        if ( ((v33 & 1) != 0 || (v33 & 2) != 0 && (unsigned __int8)IppIsOffLinkRoute(v27, v34, v28, v26))
          && a6 == -1
          && !v25
          && ((v14 >> 28) - 1 > 2 || (v14 & 0xFFFFFFF) == 0) )
        {
          v31 = 5;
          if ( !(_BYTE)v34 )
            v31 = 10;
          goto LABEL_290;
        }
        if ( (_BYTE)v26 )
        {
          v35 = (_BYTE)v28 != 0;
          v36 = (int)v191;
          v37 = (*(__int64 (__fastcall **)(_BYTE *))(v191[5] + 168LL))(v15);
          if ( !*(_DWORD *)(v27 + 100) )
          {
            v122 = 7;
            goto LABEL_252;
          }
          v38 = *(_QWORD *)(v27 + 48);
          if ( !*(_DWORD *)(v38 + 40) && v37 == 4 )
          {
            v36 = (int)v191;
            v122 = 6;
LABEL_252:
            if ( v35 )
              IppLogRouteBlockedEvent(v36, (_DWORD)v15, v27, v25, v14, v122);
LABEL_70:
            v12 = v178;
            goto LABEL_71;
          }
          v39 = *(_QWORD *)(v27 + 144);
          v202 = 0LL;
          if ( v39 )
          {
            if ( (*(_BYTE *)(v27 + 28) & 1) != 0 )
            {
              v40 = HIDWORD(KeGetPcr()[1].LockArray);
              v41 = *(_QWORD *)(v39 + 32);
              v202 = v39;
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v41 + *(_DWORD *)(v41 + 16) * (v40 % *(_DWORD *)(v41 + 20))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v41 + 24), 2uLL);
              v188 = *(_DWORD *)(v202 + 24);
              goto LABEL_33;
            }
            _InterlockedIncrement((volatile signed __int32 *)(v39 + 4));
LABEL_184:
            if ( (*(_BYTE *)(*(_QWORD *)(v39 + 8) + 411LL) & 8) == 0 )
            {
              v104 = *(_QWORD *)(v39 + 16);
              memset(&v227, 0, sizeof(v227));
              v105 = *(_QWORD *)(v104 + 8);
              _InterlockedIncrement((volatile signed __int32 *)(v105 + 304));
              if ( !KeTestSpinLock((PKSPIN_LOCK)(v105 + 296)) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v105 + 304));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v105 + 296), &v227);
                _InterlockedIncrement((volatile signed __int32 *)(v105 + 304));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v227);
              }
              if ( *(_DWORD *)(v104 + 88) == 1 )
              {
                if ( *(_BYTE *)(v39 + 68) )
                  v42 = 1;
                else
                  v42 = 2;
              }
              else
              {
                v42 = 0;
              }
              _InterlockedDecrement((volatile signed __int32 *)(v105 + 304));
              v166 = v42;
LABEL_35:
              v43 = v202;
              v26 = v193;
              v44 = (12345 - 1043968403 * (v204 ^ *(_DWORD *)(v185 + v27 + 156))) & 0x7FFFFFFF;
              v167 = v44;
              if ( v39 )
                v43 = v39;
              if ( v183 )
              {
                if ( v183 == *(_QWORD *)(v27 + 48) )
                  goto LABEL_39;
LABEL_155:
                if ( (byte_1C0206DA5 & 2) != 0 )
                {
                  v25 = v183;
                  IppLogRouteBlockedEvent((_DWORD)v191, (_DWORD)v15, v27, v183, v14, 9 - (v183 != 0));
                  v44 = v167;
                  v42 = v166;
                  v26 = v193;
                  goto LABEL_49;
                }
                goto LABEL_48;
              }
              if ( (v14 & 0xFFFFFFF) != 0 )
              {
                v120 = *(_QWORD *)(v27 + 48);
                if ( v193 <= 1 )
                  v121 = *(_DWORD *)(v120 + 8);
                else
                  v121 = v193 < 14 ? *(_DWORD *)(v120 + 4 * v193 + 776) & 0xFFFFFFF : **(_DWORD **)v120;
                if ( (v14 & 0xFFFFFFF) != v121 )
                  goto LABEL_155;
              }
LABEL_39:
              v45 = v176;
              v46 = v200;
              v47 = v172;
              v48 = (unsigned __int8)v187;
              if ( !*(_QWORD *)(v27 + 144) )
                v48 = 1;
              v186 = v176;
              v49 = v170;
              v190 = v170;
              v187 = v48;
              v174 = v200;
              v50 = (byte_1C0206DA5 & 2) != 0;
              v198 = 0;
              if ( v172 )
              {
                v134 = IppCompareRoutes(v27, v42, v44, (_DWORD)v170, v176, v200, (__int64)&v198);
                if ( v134 > 0 )
                {
                  if ( !(_BYTE)v173 && v176 == 1 )
                  {
                    v135 = IppCompareRoutes(v27, v166, 0, (_DWORD)v170, 2, 0, 0LL);
                    v136 = (unsigned __int8)v173;
                    if ( v135 < v134 )
                      v136 = 1;
                    v173 = v136;
                  }
                  if ( v50 )
                    IppLogRouteSelectionEvent((_DWORD)v191, (_DWORD)Buf2, v27, (_DWORD)v170, v43, v172, v198);
                  if ( *(_DWORD *)v172 == 1634496585 )
                  {
                    IppDereferenceLocalAddress(v172);
                  }
                  else if ( *(_DWORD *)v172 == 1701736521 )
                  {
                    IppDereferenceNeighbor(v172);
                  }
                  v49 = v190;
                  v45 = v186;
                  v46 = v174;
                  v44 = v167;
                  v42 = v166;
                  v26 = v193;
                  goto LABEL_42;
                }
                v42 = v166;
                if ( !(_BYTE)v173 && v166 == 1 )
                {
                  v137 = IppCompareRoutes(v27, 2, 0, (_DWORD)v170, v176, 0, 0LL);
                  v138 = v173;
                  v42 = 1;
                  if ( v137 > v134 )
                    v138 = 1;
                  LOBYTE(v173) = v138;
                }
                if ( v50 )
                {
                  v139 = v198;
                  v53 = v170;
                  if ( !v134 )
                    v139 = 5;
                  v198 = v139;
                  IppLogRouteSelectionEvent((_DWORD)v191, (_DWORD)Buf2, (_DWORD)v170, v27, v172, v43, v139);
                  v42 = v166;
                  v49 = v53;
                }
                else
                {
                  v49 = v190;
                  v53 = v190;
                }
                v26 = v193;
                v44 = v167;
                v46 = v174;
                v45 = v186;
              }
              else
              {
LABEL_42:
                if ( *(_DWORD *)v43 == 1634496585 )
                {
                  v51 = *(_QWORD *)(v43 + 32);
                  v52 = (_InterlockedExchangeAdd64(
                           (volatile signed __int64 *)(*(_QWORD *)v51
                                                     + (unsigned int)(*(_DWORD *)(v51 + 16)
                                                                    * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                     % *(_DWORD *)(v51 + 20)))),
                           2uLL) & 1) == 0;
                  v49 = v190;
                  if ( !v52 )
                    _InterlockedExchangeAdd64((volatile signed __int64 *)(v51 + 24), 2uLL);
                  v46 = v174;
                  v45 = v186;
                }
                else if ( *(_DWORD *)v43 == 1701736521 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v43 + 4));
                }
                v172 = v43;
                v53 = (PKSPIN_LOCK)v27;
                v170 = (KSPIN_LOCK *)v27;
                v176 = v42;
                v200 = v44;
              }
              if ( v178 )
              {
                if ( v53 == (PKSPIN_LOCK)v27 )
                {
                  if ( !v49 )
                    goto LABEL_48;
                  Hop = IppAddQualifiedRouteAndNextHop(v178, (_DWORD)v49, v47, v45, v46);
                  if ( Hop < 0 )
                    goto LABEL_385;
                }
                else if ( (int)IppAddQualifiedRouteAndNextHop(v178, v27, v43, v42, v44) < 0 )
                {
                  goto LABEL_385;
                }
                v44 = v167;
                v42 = v166;
                v26 = v193;
              }
LABEL_48:
              v25 = v183;
LABEL_49:
              if ( v25 )
              {
                if ( (v14 & 0xFFFFFFF) == 0
                  || ((v54 = *(_QWORD *)(v27 + 48), v26 <= 1)
                    ? (v55 = *(_DWORD *)(v54 + 8))
                    : v26 >= 14
                    ? (v55 = **(_DWORD **)v54)
                    : (v55 = *(_DWORD *)(v54 + 4 * v26 + 776) & 0xFFFFFFF),
                      (v14 & 0xFFFFFFF) == v55) )
                {
                  if ( !v175 )
                    goto LABEL_56;
                  v141 = IppCompareRoutes(v27, v42, v44, (_DWORD)v199, v181, v205, (__int64)v210);
                  v142 = v141;
                  if ( v141 <= 0 )
                  {
                    v42 = v166;
                    if ( !(_BYTE)v180 && v166 == 1 )
                    {
                      v143 = IppCompareRoutes(v27, 2, 0, (_DWORD)v199, v181, 0, 0LL);
                      v42 = 1;
                      LOBYTE(v180) = v143 > v142;
                    }
                    v44 = v167;
                  }
                  else
                  {
                    if ( !(_BYTE)v180 && v181 == 1 )
                      v180 = (int)IppCompareRoutes(v27, v166, 0, (_DWORD)v199, 2, 0, 0LL) < v141;
                    if ( *(_DWORD *)v175 == 1634496585 )
                    {
                      IppDereferenceLocalAddress(v175);
                    }
                    else if ( *(_DWORD *)v175 == 1701736521 )
                    {
                      IppDereferenceNeighbor(v175);
                    }
                    v44 = v167;
                    v42 = v166;
LABEL_56:
                    if ( *(_DWORD *)v43 == 1634496585 )
                    {
                      v56 = *(_QWORD *)(v43 + 32);
                      if ( (_InterlockedExchangeAdd64(
                              (volatile signed __int64 *)(*(_QWORD *)v56
                                                        + (unsigned int)(*(_DWORD *)(v56 + 16)
                                                                       * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                        % *(_DWORD *)(v56 + 20)))),
                              2uLL) & 1) != 0 )
                        _InterlockedExchangeAdd64((volatile signed __int64 *)(v56 + 24), 2uLL);
                    }
                    else if ( *(_DWORD *)v43 == 1701736521 )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)(v43 + 4));
                    }
                    v175 = v43;
                    v199 = (KSPIN_LOCK *)v27;
                    v181 = v42;
                    v205 = v44;
                  }
                }
              }
              if ( (v14 & 0xFFFFFFF) == 0 )
                goto LABEL_66;
              if ( !v177 )
                goto LABEL_62;
              v87 = v171;
              v217 = 0LL;
              v88 = 0;
              v218 = 0LL;
              v194[0] = 0;
              v195 = 0;
              if ( v42 < v171 )
              {
                v88 = -1;
              }
              else
              {
                if ( v42 > v171 )
                  goto LABEL_174;
                PtGetKey(v27, &v217, v194);
                PtGetKey(v192, &v218, &v195);
                if ( v194[0] > v195 )
                  goto LABEL_172;
                if ( v194[0] >= v195 )
                {
                  v26 = 0x346DC5D63886594BLL;
                  v89 = *(_QWORD *)(**(_QWORD **)(v27 + 48) + 40LL);
                  v90 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
                  v91 = *(_DWORD *)(v27 + 116);
                  v92 = (v90 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v90) >> 1)) >> 8;
                  if ( v91 == 1 && *(_BYTE *)(v89 + 19732) )
                  {
                    if ( (unsigned int)(v92 - *(_DWORD *)(v27 + 120)) >= *(_DWORD *)(v89 + 19740) )
                    {
                      v144 = 0;
                      v145 = 2;
                      goto LABEL_406;
                    }
                  }
                  else if ( v91 == 2 && (unsigned int)(v92 - *(_DWORD *)(v27 + 120)) >= *(_DWORD *)(v89 + 19736) )
                  {
                    v144 = 1;
                    v145 = 1;
LABEL_406:
                    IppUpdateRouteDgdState(v27, v145, 0, 0, v144);
                    v26 = 0x346DC5D63886594BLL;
                  }
                  if ( (*(_BYTE *)(v27 + 28) & 0x40) == 0 )
                  {
                    v93 = *(_DWORD *)(v27 + 116);
                    if ( !v93 )
                    {
                      v94 = 0;
LABEL_166:
                      v95 = v192;
                      v96 = *(_QWORD *)(**(_QWORD **)(v192 + 48) + 40LL);
                      v97 = *(_DWORD *)(v192 + 116);
                      v98 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                      if ( v97 == 1 && *(_BYTE *)(v96 + 19732) )
                      {
                        if ( (unsigned int)(v98 - *(_DWORD *)(v192 + 120)) >= *(_DWORD *)(v96 + 19740) )
                        {
                          v148 = 0;
                          v149 = 2;
                          goto LABEL_418;
                        }
                      }
                      else if ( v97 == 2 && (unsigned int)(v98 - *(_DWORD *)(v192 + 120)) >= *(_DWORD *)(v96 + 19736) )
                      {
                        v148 = 1;
                        v149 = 1;
LABEL_418:
                        IppUpdateRouteDgdState(v192, v149, 0, 0, v148);
                        v95 = v192;
                      }
                      if ( (*(_BYTE *)(v95 + 28) & 0x40) != 0 )
                        goto LABEL_424;
                      v99 = *(_DWORD *)(v95 + 116);
                      if ( !v99 )
                        goto LABEL_170;
                      if ( v99 != 2
                        || *(_DWORD *)(v95 + 136) >= (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v95 + 48)
                                                                                                  + 40LL)
                                                                                      + 19734LL) )
                      {
                        goto LABEL_424;
                      }
                      do
                      {
                        v150 = 1664525 * IppRandomValue + 1013904223;
                        v151 = IppRandomValue;
                      }
                      while ( v151 != _InterlockedCompareExchange(&IppRandomValue, v150, IppRandomValue) );
                      if ( (100 * (unsigned __int64)v150) >> 32 >= *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v95 + 48)
                                                                                                  + 40LL)
                                                                                      + 19735LL) )
                      {
LABEL_424:
                        LOBYTE(v99) = 1;
                      }
                      else
                      {
                        _InterlockedIncrement((volatile signed __int32 *)(v95 + 136));
                        LOBYTE(v99) = 0;
                      }
LABEL_170:
                      if ( v94 == (_BYTE)v99 )
                      {
                        v100 = *(_DWORD *)(v27 + 108) + *(_DWORD *)(*(_QWORD *)(v27 + 48) + 416LL);
                        v101 = *(_DWORD *)(*(_QWORD *)(v95 + 48) + 416LL) + *(_DWORD *)(v95 + 108);
                        if ( v100 < v101 )
                        {
LABEL_172:
                          v44 = v167;
                          goto LABEL_173;
                        }
                        if ( v100 <= v101 )
                        {
                          v44 = v167;
                          if ( v167 <= v201 )
                          {
                            if ( v167 >= v201 )
                              goto LABEL_300;
                            goto LABEL_428;
                          }
LABEL_173:
                          v42 = v166;
                          v87 = v171;
LABEL_174:
                          if ( !(_BYTE)v179 && v87 == 1 )
                          {
                            v152 = IppCompareRoutes(v27, v42, 0, v192, 2, 0, 0LL);
                            v44 = v167;
                            v42 = v166;
                            LOBYTE(v179) = v152 < 1;
                          }
                          v102 = v177;
                          if ( *(_DWORD *)v177 == 1634496585 )
                          {
                            if ( *(_DWORD *)(v177 + 24) == 3 )
                            {
                              IppDereferenceLocalMulticastAddress(v177);
LABEL_433:
                              v44 = v167;
                              v42 = v166;
                            }
                            else
                            {
                              v103 = *(_QWORD *)(v177 + 32);
                              if ( (_InterlockedExchangeAdd64(
                                      (volatile signed __int64 *)(*(_QWORD *)v103
                                                                + (unsigned int)(*(_DWORD *)(v103 + 16)
                                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                                % *(_DWORD *)(v103 + 20)))),
                                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                                && !_InterlockedAdd64((volatile signed __int64 *)(v103 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                              {
                                IppCleanupLocalAddress(v177);
                                goto LABEL_433;
                              }
                            }
                          }
                          else if ( *(_DWORD *)v177 == 1701736521 )
                          {
                            v117 = *(_DWORD *)(v177 + 4);
                            if ( v117 == 2 )
                            {
                              if ( (*(_BYTE *)(v177 + 69) & 9) == 8 )
                              {
                                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v177 + 8) + 316LL));
                                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v102 + 8)
                                                                                            + 344LL)
                                                                                + 56LL));
                                v117 = *(_DWORD *)(v102 + 4);
                              }
                              v25 = v183;
                            }
                            if ( v117 <= 0 )
                              goto LABEL_546;
                            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v102 + 4), 0xFFFFFFFF) == 1 )
                            {
                              IppCleanupNeighbor(v177);
                              goto LABEL_433;
                            }
                          }
LABEL_62:
                          if ( *(_DWORD *)v43 == 1634496585 )
                          {
                            v57 = *(_QWORD *)(v43 + 32);
                            if ( (_InterlockedExchangeAdd64(
                                    (volatile signed __int64 *)(*(_QWORD *)v57
                                                              + (unsigned int)(*(_DWORD *)(v57 + 16)
                                                                             * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                              % *(_DWORD *)(v57 + 20)))),
                                    2uLL) & 1) != 0 )
                              _InterlockedExchangeAdd64((volatile signed __int64 *)(v57 + 24), 2uLL);
                          }
                          else if ( *(_DWORD *)v43 == 1701736521 )
                          {
                            _InterlockedIncrement((volatile signed __int32 *)(v43 + 4));
                          }
                          v177 = v43;
                          v192 = v27;
                          v171 = v42;
                          v201 = v44;
LABEL_66:
                          if ( v39 )
                          {
                            v84 = *(_DWORD *)(v39 + 4);
                            if ( v84 == 2 )
                            {
                              v84 = 2;
                              if ( (*(_BYTE *)(v39 + 69) & 9) == 8 )
                              {
                                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v39 + 8) + 316LL));
                                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v39 + 8)
                                                                                            + 344LL)
                                                                                + 56LL));
                                v84 = *(_DWORD *)(v39 + 4);
                              }
                            }
                            if ( v84 <= 0 )
                              goto LABEL_546;
                            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v39 + 4), 0xFFFFFFFF) == 1 )
                              IppCleanupNeighbor(v39);
                          }
                          else if ( *(_DWORD *)(v202 + 24) == 3 )
                          {
                            IppDereferenceLocalMulticastAddress(v202);
                          }
                          else
                          {
                            v58 = *(_QWORD *)(v202 + 32);
                            if ( (_InterlockedExchangeAdd64(
                                    (volatile signed __int64 *)(*(_QWORD *)v58
                                                              + (unsigned int)(*(_DWORD *)(v58 + 16)
                                                                             * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                              % *(_DWORD *)(v58 + 20)))),
                                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                              && !_InterlockedAdd64((volatile signed __int64 *)(v58 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                            {
                              IppCleanupLocalAddress(v202);
                            }
                          }
                          v15 = Buf2;
                          goto LABEL_70;
                        }
                        v42 = v166;
                        v88 = -1;
                        v87 = v171;
                      }
                      else
                      {
                        v42 = v166;
                        v87 = v171;
                        if ( !v94 )
                        {
                          v44 = v167;
                          goto LABEL_174;
                        }
                        v88 = -1;
                      }
LABEL_257:
                      if ( !(_BYTE)v179 && v42 == 1 )
                        v179 = (int)IppCompareRoutes(v27, 2, 0, v95, v87, 0, 0LL) > v88;
                      goto LABEL_66;
                    }
                    if ( v93 == 2
                      && *(_DWORD *)(v27 + 136) < (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v27 + 48)
                                                                                               + 40LL)
                                                                                   + 19734LL) )
                    {
                      do
                      {
                        v146 = 1664525 * IppRandomValue + 1013904223;
                        v147 = IppRandomValue;
                      }
                      while ( v147 != _InterlockedCompareExchange(&IppRandomValue, v146, IppRandomValue) );
                      if ( (100 * (unsigned __int64)v146) >> 32 < *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v27 + 48)
                                                                                                 + 40LL)
                                                                                     + 19735LL) )
                      {
                        _InterlockedIncrement((volatile signed __int32 *)(v27 + 136));
                        v94 = 0;
                        goto LABEL_166;
                      }
                    }
                  }
                  v94 = 1;
                  goto LABEL_166;
                }
LABEL_428:
                v88 = -1;
LABEL_300:
                v42 = v166;
                v87 = v171;
              }
              LODWORD(v95) = v192;
              goto LABEL_257;
            }
            if ( *(_DWORD *)(v39 + 64) != 6
              && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v39 + 8) + 48LL) + 36LL) & 0x10) != 0
              || (v131 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4,
                  (unsigned int)(v131 - *(_DWORD *)(v39 + 32)) < 0x78)
              || (v132 = *(_QWORD *)(v39 + 8), (*(_DWORD *)(*(_QWORD *)(v132 + 48) + 36LL) & 0x10) == 0)
              && *(char *)(v132 + 408) >= 0
              || (*(_BYTE *)(v39 + 69) & 1) != 0 )
            {
              v42 = 1;
              v166 = 1;
              goto LABEL_35;
            }
            v133 = v132 + 296;
            memset(&v226, 0, sizeof(v226));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v132 + 296), &v226);
            while ( *(_DWORD *)(v133 + 8) )
              ;
            *(_DWORD *)(v39 + 32) = v131;
            v166 = 2;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v226);
          }
          else
          {
            if ( v214 != &Ipv4Global
              || *v15 != 127
              || (v129 = *(_DWORD *)v15, *(_DWORD *)v15 == in4addr_loopback)
              || v129 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
              || v129 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
            {
              memset(&LockHandle, 0, sizeof(LockHandle));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v38 + 296), &LockHandle);
              while ( *(_DWORD *)(v38 + 304) )
                ;
              v174 = v188;
              if ( v188 == 2 )
                v174 = 1;
              v190 = *(PKSPIN_LOCK *)(v38 + 344);
              memset(&Context, 0, sizeof(Context));
              v107 = (_RTL_DYNAMIC_HASH_TABLE *)(v190 + 2);
              v108 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v38 + 40LL) + 16LL) + 6LL);
              v39 = 0LL;
              v109 = RtlCompute37Hash((unsigned int)g_37HashSeed, Buf2, v108);
              v110 = RtlCompute37Hash(v109, v38 + 8, 4LL) | 0x80000000;
              v111 = v190;
              *(_OWORD *)&Context.ChainHead = 0LL;
              memset(&v224, 0, sizeof(v224));
              _InterlockedIncrement((volatile signed __int32 *)v190 + 2);
              if ( !KeTestSpinLock(v111) )
              {
                v130 = v190;
                _InterlockedDecrement((volatile signed __int32 *)v190 + 2);
                KeAcquireInStackQueuedSpinLockAtDpcLevel(v130, &v224);
                _InterlockedIncrement((volatile signed __int32 *)v190 + 2);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v224);
              }
              NextEntryHashTable = RtlLookupEntryHashTable(v107, v110, &Context);
              if ( NextEntryHashTable )
              {
                v113 = Buf2;
                do
                {
                  p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
                  if ( NextEntryHashTable[-2].Signature == v38
                    && !memcmp(p_Blink + 17, v113, v108)
                    && (!v39 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v39 + 64)) )
                  {
                    v39 = (__int64)p_Blink;
                  }
                  NextEntryHashTable = RtlGetNextEntryHashTable(v107, &Context);
                }
                while ( NextEntryHashTable );
                v14 = v211;
                if ( v39 )
                {
                  if ( *(_DWORD *)(v39 + 4) == 1 )
                  {
                    v115 = *(_BYTE *)(v39 + 69);
                    if ( (v115 & 1) == 0 && (v115 & 8) != 0 )
                    {
                      _InterlockedDecrement((volatile signed __int32 *)(v38 + 316));
                      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v38 + 344) + 56LL));
                      if ( *(int *)(v38 + 316) < 0 )
                        *(_DWORD *)(v38 + 316) = 0;
                      v116 = *(_QWORD *)(v38 + 344);
                      if ( *(int *)(v116 + 56) < 0 )
                        *(_DWORD *)(v116 + 56) = 0;
                    }
                  }
                  _InterlockedIncrement((volatile signed __int32 *)(v39 + 4));
                }
              }
              v15 = Buf2;
              _InterlockedDecrement((volatile signed __int32 *)v190 + 2);
              if ( !v39 )
                v39 = IppCreateAndInitializeNeighbor(v38, 0LL, v15, v174);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              if ( !v39 )
              {
LABEL_385:
                v12 = v178;
                NextHopForOnLinkDest = -1073741670;
                goto LABEL_386;
              }
              goto LABEL_184;
            }
            if ( (int)IppFindOrCreateLocalEphemeralAddressAtDpc(v15, v38, &v202) < 0 )
              goto LABEL_385;
LABEL_33:
            v166 = 2;
            v39 = 0LL;
          }
          v42 = 2;
          goto LABEL_35;
        }
      }
      else
      {
        v31 = 4;
      }
LABEL_290:
      if ( v29 )
        IppLogRouteBlockedEvent((_DWORD)v191, (_DWORD)v15, v27, v25, v14, v31);
      v208[1] ^= (v208[1] ^ (2 * v30)) & 2;
LABEL_71:
      v27 = v219;
    }
    while ( v197 != v219 );
    v59 = v176;
    if ( v176 >= 2 )
      break;
    if ( (int)PtGetNextShorterMatch(v207, v197, &v197, v26) < 0 )
      goto LABEL_263;
  }
  v11 = v183;
  v24 = v207;
  v196 = v168[0];
LABEL_74:
  if ( v11 || !v172 )
  {
    v60 = v199;
    v61 = v181;
    v62 = v173;
    v63 = v180;
    v64 = v170;
  }
  else
  {
    if ( *(_DWORD *)v172 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v172 + 32), 1LL);
    }
    else if ( *(_DWORD *)v172 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v172 + 4));
    }
    v64 = v170;
    v61 = v59;
    v62 = v173;
    v60 = v170;
    v181 = v59;
    v63 = v173;
    v180 = (unsigned __int8)v173;
    v175 = v172;
    v199 = v170;
  }
  v65 = v14 & 0xFFFFFFF;
  if ( (v14 & 0xFFFFFFF) != 0 || !v175 )
  {
    v66 = v179;
  }
  else
  {
    if ( *(_DWORD *)v175 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v175 + 32), 1LL);
      v64 = v170;
      v62 = v173;
    }
    else if ( *(_DWORD *)v175 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v175 + 4));
    }
    v66 = v63;
    v177 = v175;
    v179 = v63;
    v192 = (__int64)v60;
    v171 = v61;
  }
  v67 = v187;
  if ( (_BYTE)v187 )
  {
    if ( !v64[18] || (v67 = *((unsigned __int8 *)v64 + 28), (v67 & 1) != 0) )
    {
      LOBYTE(v67) = 0;
      v187 = v67;
    }
    else
    {
      LOBYTE(v67) = v187;
    }
  }
  if ( !v62 && !v63 && !v66 && !(_BYTE)v67 )
  {
    v68 = v183;
    v69 = SpinLock;
    goto LABEL_84;
  }
  LongestMatch = PtGetLongestMatch(v24, v228, &v197);
  v68 = v183;
  v69 = SpinLock;
  if ( LongestMatch < 0 )
    goto LABEL_518;
  while ( 2 )
  {
    PtGetKey(v197, &v215, v168);
    if ( v168[0] < v196 )
      break;
    v154 = v197;
    while ( 2 )
    {
      v155 = *(_QWORD *)(v154 + 8) - 8LL;
      if ( (unsigned __int8)IppIsRouteAllowedPerConstraints(
                              (_DWORD)v191,
                              (_DWORD)v15,
                              v154,
                              v168[0],
                              a6,
                              v68,
                              v14,
                              v12,
                              0,
                              0LL)
        && *(_DWORD *)(v154 + 100) )
      {
        if ( (_BYTE)v179 && (int)IppCompareRoutes(v154, 2, 0, v192, v171, 0, 0LL) > 0 )
          goto LABEL_482;
        v158 = v182;
        if ( (!v65 || v65 == (unsigned int)IppGetInterfaceScopeZoneInline(*(_QWORD *)(v154 + 48), v182, v156, v157))
          && (_BYTE)v180 )
        {
          if ( (int)IppCompareRoutes(v154, 2, 0, (_DWORD)v199, v181, 0, 0LL) <= 0 )
          {
            v158 = v182;
            goto LABEL_457;
          }
LABEL_482:
          v163 = *(_QWORD *)(v154 + 144);
          if ( !v163 )
          {
            NeighborAtDpc = IppFindOrCreateNeighborAtDpc(*(_QWORD *)(v154 + 48), 0LL, v15, v188);
            goto LABEL_487;
          }
          if ( (*(_BYTE *)(v154 + 28) & 1) != 0 )
          {
            NeighborAtDpc = 0LL;
LABEL_487:
            v163 = NeighborAtDpc;
          }
          else
          {
            _InterlockedIncrement((volatile signed __int32 *)(v163 + 4));
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_qqqq(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, v156, v170, v172, v154, v163);
          }
          if ( v163 )
          {
            IppProbeNeighborReachability(v163);
            IppDereferenceNeighbor(v163);
          }
          v12 = v178;
LABEL_495:
          v158 = v182;
          goto LABEL_496;
        }
LABEL_457:
        if ( v68 )
        {
          if ( v68 != *(_QWORD *)(v154 + 48) )
            goto LABEL_496;
        }
        else if ( v65 && v65 != (unsigned int)IppGetInterfaceScopeZoneInline(*(_QWORD *)(v154 + 48), v158, v156, v157) )
        {
          goto LABEL_460;
        }
        if ( (_BYTE)v173 )
        {
          if ( (int)IppCompareRoutes(v154, 2, 0, (_DWORD)v170, v176, 0, 0LL) > 0 )
            goto LABEL_482;
          goto LABEL_495;
        }
LABEL_496:
        if ( v68 )
        {
          if ( v68 != *(_QWORD *)(v154 + 48) )
            goto LABEL_516;
LABEL_462:
          if ( (_BYTE)v187 )
          {
            if ( !*(_QWORD *)(v154 + 144) )
            {
              v159 = *(_QWORD *)(v154 + 48);
              if ( v159 == v170[6] && (!v12 || v168[0] < *(_WORD *)v12) )
              {
                v160 = IppFindOrCreateNeighborAtDpc(v159, 0LL, v15, v188);
                v162 = v160;
                if ( !v160 )
                  goto LABEL_385;
                if ( (byte_1C0206DA5 & 2) != 0 )
                  IppLogRouteSelectionEvent((_DWORD)v191, (_DWORD)v15, v154, (_DWORD)v170, v160, v172, 7);
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
                {
                  WPP_SF_qqqq(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, v161, v170, v172, v154, v162);
                }
                if ( v177 == v172 )
                {
                  if ( v177 )
                  {
                    if ( *(_DWORD *)v177 == 1634496585 )
                    {
                      IppDereferenceLocalAddress(v177);
                    }
                    else if ( *(_DWORD *)v177 == 1701736521 )
                    {
                      IppDereferenceNeighbor(v177);
                    }
                  }
                  _InterlockedIncrement((volatile signed __int32 *)(v162 + 4));
                  v177 = v162;
                }
                if ( v175 == v172 )
                {
                  if ( v175 )
                  {
                    if ( *(_DWORD *)v175 == 1634496585 )
                    {
                      IppDereferenceLocalAddress(v175);
                    }
                    else if ( *(_DWORD *)v175 == 1701736521 )
                    {
                      IppDereferenceNeighbor(v175);
                    }
                  }
                  _InterlockedIncrement((volatile signed __int32 *)(v162 + 4));
                  v175 = v162;
                }
                if ( v172 )
                {
                  if ( *(_DWORD *)v172 == 1634496585 )
                  {
                    IppDereferenceLocalAddress(v172);
                  }
                  else if ( *(_DWORD *)v172 == 1701736521 )
                  {
                    IppDereferenceNeighbor(v172);
                  }
                }
                if ( v178 )
                {
                  IppRemoveQualifiedRouteAndNextHop(v178, v154);
                  if ( (int)IppAddQualifiedRouteAndNextHop(v178, (_DWORD)v170, v172, 2, 0) < 0 )
                    goto LABEL_385;
                }
                v172 = v162;
                v12 = v178;
                v170 = (KSPIN_LOCK *)v154;
                LOBYTE(v187) = 0;
              }
            }
          }
        }
        else
        {
LABEL_460:
          if ( !v65 || v65 == (unsigned int)IppGetInterfaceScopeZoneInline(*(_QWORD *)(v154 + 48), v158, v156, v157) )
            goto LABEL_462;
        }
      }
LABEL_516:
      v154 = v155;
      if ( v197 != v155 )
        continue;
      break;
    }
    v69 = SpinLock;
    if ( (int)PtGetNextShorterMatch(SpinLock, v197, &v197, v157) >= 0 )
      continue;
    break;
  }
LABEL_518:
  v64 = v170;
LABEL_84:
  if ( v12 )
  {
    if ( v64 )
    {
      v220 = 0LL;
      IppGetRouteKeyUnderLock(v64, v12 + 48);
      PtGetKey(v170, &v220, v12);
      v64 = v170;
      goto LABEL_85;
    }
  }
  else
  {
LABEL_85:
    if ( v64 )
    {
      if ( v209 )
        _InterlockedIncrement((volatile signed __int32 *)v64 + 8);
      v169 = v64[18] && (*((_BYTE *)v64 + 28) & 1) == 0;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)&v69[8 * ((unsigned int)v216 & (_DWORD)v69[1]) + 8]);
  v70 = v177;
  v71 = v175;
  if ( v177 && v175 && v172 || v182 != 2 && v188 != 3 )
  {
LABEL_94:
    if ( v70 )
    {
      if ( *(_DWORD *)v70 == 1634496585 )
      {
        if ( *(_DWORD *)(v70 + 24) == 3 )
        {
          IppDereferenceLocalMulticastAddress(v70);
          goto LABEL_543;
        }
        v72 = *(_QWORD *)(v70 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v72
                                          + (unsigned int)(*(_DWORD *)(v72 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v72 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v72 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          v70 = v177;
          IppCleanupLocalAddress(v177);
          v71 = v175;
          goto LABEL_543;
        }
      }
      else
      {
        if ( *(_DWORD *)v70 != 1701736521 )
          goto LABEL_99;
        v85 = *(_DWORD *)(v70 + 4);
        if ( v85 == 2 )
        {
          v85 = 2;
          if ( (*(_BYTE *)(v70 + 69) & 9) == 8 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v70 + 8) + 316LL));
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v70 + 8) + 344LL) + 56LL));
            v85 = *(_DWORD *)(v70 + 4);
          }
        }
        if ( v85 <= 0 )
          goto LABEL_546;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v70 + 4), 0xFFFFFFFF) == 1 )
        {
          v70 = v177;
          IppCleanupNeighbor(v177);
          v71 = v175;
LABEL_543:
          v64 = v170;
          goto LABEL_99;
        }
      }
      v71 = v175;
      v70 = v177;
    }
LABEL_99:
    if ( !v71 )
      goto LABEL_104;
    if ( *(_DWORD *)v71 == 1634496585 )
    {
      if ( *(_DWORD *)(v71 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v71);
        goto LABEL_550;
      }
      v73 = *(_QWORD *)(v71 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v73
                                        + (unsigned int)(*(_DWORD *)(v73 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v73 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v73 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        v71 = v175;
        IppCleanupLocalAddress(v175);
        v70 = v177;
        goto LABEL_550;
      }
      goto LABEL_103;
    }
    if ( *(_DWORD *)v71 != 1701736521 )
      goto LABEL_104;
    v86 = *(_DWORD *)(v71 + 4);
    if ( v86 == 2 )
    {
      v86 = 2;
      if ( (*(_BYTE *)(v71 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v71 + 8) + 316LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v71 + 8) + 344LL) + 56LL));
        v86 = *(_DWORD *)(v71 + 4);
      }
    }
    if ( v86 > 0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v71 + 4), 0xFFFFFFFF) == 1 )
      {
        v71 = v175;
        IppCleanupNeighbor(v175);
        v70 = v177;
LABEL_550:
        v64 = v170;
LABEL_104:
        if ( a6 == -1
          && v172
          && (v118 = *(_QWORD *)(v172 + 8)) != 0
          && ((v119 = *(_BYTE *)(v118 + 430), (v119 & 1) != 0) || (v119 & 2) != 0 && v169) )
        {
          v165 = 2;
          if ( !v68 )
            v165 = 4;
          *v208 |= v165;
        }
        else if ( v172 != v70 )
        {
          v123 = *v208;
          if ( v172 == v71 )
            v124 = v123 | 4;
          else
            v124 = v123 | 2;
          *v208 = v124;
        }
        if ( v172 )
        {
          *v212 = v172;
          if ( v12 && !v64 )
            *(_BYTE *)(v12 + 20) |= 1u;
          if ( v209 )
            *v209 = v64;
          return 0LL;
        }
        if ( v12 )
          *(_BYTE *)(v12 + 20) |= 1u;
        if ( (v14 & 0xFFFFFFF) != 0 && !v71 && v68 )
          return 3221225991LL;
        return 3221226021LL;
      }
LABEL_103:
      v71 = v175;
      v70 = v177;
      goto LABEL_104;
    }
LABEL_546:
    KeBugCheck(0x1Cu);
  }
  NextHopForOnLinkDest = IppFindNextHopForOnLinkDest(
                           (_DWORD)v191,
                           (_DWORD)v15,
                           v14,
                           v68,
                           (__int64)&v177,
                           (__int64)&v175,
                           (__int64)&v172);
  if ( NextHopForOnLinkDest >= 0 )
  {
    v71 = v175;
    v70 = v177;
    v64 = v170;
    goto LABEL_94;
  }
  if ( v209 && v170 )
    IppDereferenceRoute(v170);
LABEL_522:
  if ( v172 )
  {
    if ( *(_DWORD *)v172 == 1634496585 )
    {
      IppDereferenceLocalAddress(v172);
    }
    else if ( *(_DWORD *)v172 == 1701736521 )
    {
      IppDereferenceNeighbor(v172);
    }
  }
  if ( v175 )
  {
    if ( *(_DWORD *)v175 == 1634496585 )
    {
      IppDereferenceLocalAddress(v175);
    }
    else if ( *(_DWORD *)v175 == 1701736521 )
    {
      IppDereferenceNeighbor(v175);
    }
  }
  if ( v177 )
  {
    if ( *(_DWORD *)v177 == 1634496585 )
    {
      IppDereferenceLocalAddress(v177);
    }
    else if ( *(_DWORD *)v177 == 1701736521 )
    {
      IppDereferenceNeighbor(v177);
    }
  }
  if ( v12 )
    *(_BYTE *)(v12 + 20) |= 1u;
  return (unsigned int)NextHopForOnLinkDest;
}
