/*
 * XREFs of IppGetAllBestRouteParameters @ 0x1C003D62C
 * Callers:
 *     Ipv4GetAllBestRouteParameters @ 0x1C003D530 (Ipv4GetAllBestRouteParameters.c)
 *     Ipv6GetAllBestRouteParameters @ 0x1C003D5B0 (Ipv6GetAllBestRouteParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     IppCanonicalizeScopeId @ 0x1C00365F8 (IppCanonicalizeScopeId.c)
 *     IppFindAddressInScope @ 0x1C0036714 (IppFindAddressInScope.c)
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C003CCFC (IppFindBestSourceAddressOnHost.c)
 *     IppUpdateBestSourceAddress @ 0x1C003E4C0 (IppUpdateBestSourceAddress.c)
 *     IppFillUnicastRouteData @ 0x1C003F3AC (IppFillUnicastRouteData.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C003F94C (IppFindNextHopAtDpcHelper.c)
 *     IppFindOrCreatePath @ 0x1C0051410 (IppFindOrCreatePath.c)
 *     CarAcquireCacheAwareReference @ 0x1C00860E8 (CarAcquireCacheAwareReference.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C008752C (IppGetInterfaceScopeZoneInline.c)
 *     IppCleanupNeighbor @ 0x1C0089708 (IppCleanupNeighbor.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0096640 (IppFindBestSourceAddressOnInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C009A3A0 (IppFindInterfaceByLuid.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C009A524 (INET_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceRoute @ 0x1C00A3860 (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     IppFreeRoute @ 0x1C0157E18 (IppFreeRoute.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C01598DC (IppLogSrcAddrLookupEvent.c)
 */

__int64 __fastcall IppGetAllBestRouteParameters(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        void *a6,
        unsigned int a7,
        void *a8)
{
  __int64 v8; // r15
  __int64 v9; // r14
  int ThreadObjectCompartmentId; // edi
  KIRQL v12; // si
  _QWORD **v13; // rcx
  _QWORD *i; // rax
  _QWORD *v15; // r13
  __int64 v16; // rdi
  int v17; // esi
  KIRQL v18; // r12
  _QWORD **v19; // rcx
  _QWORD *j; // rax
  _QWORD *v21; // rbx
  __int64 v22; // rsi
  unsigned int v23; // edi
  int v24; // eax
  int v25; // r8d
  int v26; // eax
  volatile signed __int32 *v27; // rbx
  KIRQL v28; // al
  _QWORD *v29; // rbx
  char v30; // al
  IN6_ADDR *v31; // r14
  int NextHopAtDpcHelper; // eax
  __int64 v33; // r12
  unsigned int v34; // esi
  volatile signed __int32 *v35; // rcx
  bool v36; // zf
  __int64 BestSourceAddressOnInterface; // rsi
  __int64 *v38; // rax
  __int64 v39; // rcx
  int v40; // esi
  __int64 (__fastcall *v41)(IN6_ADDR *); // rax
  KIRQL v42; // r15
  char *v43; // r9
  __int64 v44; // r11
  unsigned int v45; // edx
  char *v46; // r10
  IN6_ADDR *v47; // r8
  UCHAR v48; // cl
  char v49; // al
  __int64 v50; // rax
  __int64 v51; // rsi
  __int64 v52; // rbx
  _QWORD *v53; // r14
  __int64 v54; // rax
  __int64 v55; // rsi
  __int64 v56; // rdx
  IN6_ADDR *v57; // rdi
  int v58; // eax
  __int64 v59; // r9
  int v60; // r8d
  int v61; // eax
  _DWORD *v62; // rax
  __int64 v63; // rcx
  unsigned int v64; // r14d
  IN6_ADDR *v65; // r15
  char *v66; // rbx
  KIRQL v67; // r13
  char *v68; // r9
  __int64 v69; // r14
  unsigned int v70; // edx
  char *v71; // r8
  IN6_ADDR *v72; // r10
  UCHAR v73; // cl
  char v74; // al
  __int64 v75; // rax
  __int64 v76; // r13
  __int64 v77; // rbx
  int v78; // r12d
  int v79; // edi
  PVOID *v80; // rcx
  PVOID *v81; // rax
  void *v82; // r15
  __int64 v83; // r8
  __int64 v84; // rbx
  __int64 v85; // rsi
  int updated; // r14d
  _QWORD *v87; // r10
  __int64 v88; // rcx
  __int64 v89; // rbx
  void *v90; // rdi
  int v91; // r13d
  int v92; // ebx
  __int64 v93; // r12
  __int64 v94; // rdi
  __int64 v95; // r13
  char *v96; // rdx
  PIO_WORKITEM *v97; // rcx
  int v98; // ecx
  int v100; // ebx
  __int64 v101; // r12
  __int64 v102; // rdi
  __int64 v103; // r13
  _DWORD *v104; // rdx
  __int64 v105; // r12
  int v106; // ebx
  volatile signed __int32 *v107; // rsi
  __int64 v108; // rax
  int Path; // eax
  __int64 v110; // rbx
  KIRQL v111; // r13
  unsigned int LockArray_high; // r12d
  __int64 v113; // r15
  __int64 v114; // r15
  __int64 v115; // r8
  __int64 v116; // rdx
  int v117; // ecx
  int v118; // eax
  int InterfaceScopeZoneInline; // eax
  int v120; // eax
  unsigned int v121; // r8d
  __int64 v122; // rcx
  __int64 AddressInScope; // rax
  __int64 v124; // r15
  __int64 BestSourceAddressOnHost; // rax
  __int64 v126; // rdx
  int v127; // eax
  int v128; // r8d
  __int64 v129; // r14
  unsigned int v130; // r15d
  char *v131; // rax
  char *v132; // rsi
  __int64 v133; // rcx
  __int64 v134; // r9
  __int64 v135; // r8
  unsigned int v136; // r8d
  __int64 *v137; // rbx
  _DWORD *v138; // rcx
  unsigned int v139; // edx
  __int64 v140; // rax
  _DWORD *v141; // rcx
  void *v142; // rcx
  int DeleteCount; // [rsp+28h] [rbp-D8h]
  PVOID Buffer; // [rsp+30h] [rbp-D0h]
  size_t Size; // [rsp+38h] [rbp-C8h]
  char v146; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *InterfaceByLuid; // [rsp+58h] [rbp-A8h]
  KIRQL NewIrql; // [rsp+60h] [rbp-A0h]
  int v149; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v150; // [rsp+68h] [rbp-98h]
  void *Buf1; // [rsp+70h] [rbp-90h]
  int v152; // [rsp+78h] [rbp-88h]
  __int64 v153; // [rsp+80h] [rbp-80h]
  __int64 v154; // [rsp+88h] [rbp-78h] BYREF
  __int64 v155; // [rsp+90h] [rbp-70h]
  volatile signed __int32 *v156; // [rsp+98h] [rbp-68h]
  __int64 v157; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v158; // [rsp+A8h] [rbp-58h]
  int v159; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v160; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v161; // [rsp+C0h] [rbp-40h]
  __int64 v162; // [rsp+C8h] [rbp-38h]
  int v163[2]; // [rsp+D0h] [rbp-30h] BYREF
  PVOID Context; // [rsp+D8h] [rbp-28h]
  int v165; // [rsp+E0h] [rbp-20h] BYREF
  size_t v166; // [rsp+E4h] [rbp-1Ch] BYREF
  int v167; // [rsp+ECh] [rbp-14h] BYREF
  int v168; // [rsp+F0h] [rbp-10h]
  int v169; // [rsp+F4h] [rbp-Ch]
  int v170[2]; // [rsp+F8h] [rbp-8h] BYREF
  size_t v171; // [rsp+100h] [rbp+0h] BYREF
  void *v172; // [rsp+108h] [rbp+8h]
  __int64 v173; // [rsp+110h] [rbp+10h]
  int v174; // [rsp+118h] [rbp+18h]
  int v175[2]; // [rsp+120h] [rbp+20h]
  _QWORD *v176; // [rsp+128h] [rbp+28h]
  __int64 v177; // [rsp+130h] [rbp+30h]
  int v178[2]; // [rsp+138h] [rbp+38h]
  __int64 v179; // [rsp+140h] [rbp+40h]
  __int64 v180; // [rsp+148h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v182; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v183; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v184; // [rsp+198h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v185; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v186; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v187; // [rsp+1E0h] [rbp+E0h] BYREF
  IN6_ADDR v188; // [rsp+1F8h] [rbp+F8h] BYREF
  IN6_ADDR v189; // [rsp+208h] [rbp+108h] BYREF
  _BYTE v190[24]; // [rsp+218h] [rbp+118h] BYREF
  PVOID RestartKey[2]; // [rsp+230h] [rbp+130h] BYREF
  __int128 v192; // [rsp+240h] [rbp+140h] BYREF

  v8 = 0LL;
  InterfaceByLuid = 0LL;
  v9 = 0LL;
  v154 = 0LL;
  ThreadObjectCompartmentId = a2;
  v158 = 0LL;
  v153 = 0LL;
  v161 = a5;
  Buf1 = a6;
  v162 = a3;
  v173 = a1;
  v159 = a4;
  v172 = a8;
  if ( !a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v12 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 19848));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19840)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19848));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19840), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19848));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v13 = (_QWORD **)(*(_QWORD *)(a1 + 19832)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 19828) - 1)));
  for ( i = *v13; i != v13; i = (_QWORD *)*i )
  {
    v15 = i - 6;
    Context = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v15 + 8);
      goto LABEL_9;
    }
  }
  v15 = 0LL;
  Context = 0LL;
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19848));
  KeLowerIrql(v12);
  if ( v15 )
  {
    v16 = v15[5];
    memset(v190, 0, sizeof(v190));
    NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v190, &v190[4]);
    v17 = *(_DWORD *)&v190[4];
    if ( !*(_DWORD *)&v190[4] )
      v17 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v18 = KfRaiseIrql(2u);
    memset(&v182, 0, sizeof(v182));
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 19848));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v16 + 19840)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v16 + 19848));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v16 + 19840), &v182);
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 19848));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v182);
    }
    v19 = (_QWORD **)(*(_QWORD *)(v16 + 19832) + 16LL * (v17 & (unsigned int)(*(_DWORD *)(v16 + 19828) - 1)));
    for ( j = *v19; j != v19; j = (_QWORD *)*j )
    {
      v21 = j - 6;
      if ( *((_DWORD *)j - 12) == v17 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v21 + 8);
        goto LABEL_18;
      }
    }
    v21 = 0LL;
LABEL_18:
    _InterlockedDecrement((volatile signed __int32 *)(v16 + 19848));
    KeLowerIrql(v18);
    if ( v21 )
    {
      *(_OWORD *)&v190[8] = *(_OWORD *)((char *)v21 + 4);
      if ( *((int *)v21 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v21 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v21[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v21);
    }
    if ( *(_DWORD *)&v190[4] != *(_DWORD *)v15 )
    {
      v122 = *(_QWORD *)&v190[8] - *(_QWORD *)((char *)v15 + 4);
      if ( *(_QWORD *)&v190[8] == *(_QWORD *)((char *)v15 + 4) )
        v122 = *(_QWORD *)&v190[16] - *(_QWORD *)((char *)v15 + 12);
      if ( v122 && *(_QWORD *)v190 != 0x1FFFFFFFFLL )
        goto LABEL_189;
    }
    v22 = v15[5];
    v23 = a7;
    v150 = a7;
    v24 = (*(__int64 (__fastcall **)(void *))(v22 + 160))(Buf1);
    if ( a7 >> 28 )
    {
      if ( a7 >> 28 != v24 )
        goto LABEL_257;
      v25 = 0xFFFFFFF;
    }
    else
    {
      v25 = 0xFFFFFFF;
      v23 = a7 & 0xFFFFFFF | (v24 << 28);
      v150 = v23;
    }
    if ( (v23 & 0xF0000000) == 0xE0000000 )
    {
      if ( (v23 & 0xFFFFFFF) != 0 )
        goto LABEL_257;
      v26 = *(_DWORD *)v15;
    }
    else
    {
      if ( !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v22 + 28), Buf1) )
        goto LABEL_29;
      if ( (v23 & v25) != 0 )
        goto LABEL_257;
      v26 = *((_DWORD *)v15 + 7);
    }
    v23 ^= v25 & (v23 ^ v26);
    v150 = v23;
LABEL_29:
    if ( !(*(unsigned int (__fastcall **)(__int64))(v173 + 168))(v162) )
    {
      if ( !v161 )
      {
        LODWORD(v27) = 0;
        goto LABEL_32;
      }
      InterfaceByLuid = (volatile signed __int32 *)IppFindInterfaceByLuid(v173, v161);
      v27 = InterfaceByLuid;
      if ( !InterfaceByLuid )
      {
        v34 = -1073741275;
LABEL_113:
        v97 = (PIO_WORKITEM *)Context;
        if ( *((int *)Context + 8) <= 0 )
          goto LABEL_280;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(v97[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v97);
        if ( v153 )
          IppDereferenceLocalAddress(v153);
        if ( v27 )
          IppDereferenceInterface((PVOID)v27);
        if ( v154 )
        {
          v116 = v154;
          v36 = *(_DWORD *)(v154 + 80) == 0;
          *(_DWORD *)(v154 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( v36 )
            goto LABEL_280;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v116 + 80), 0xFFFFFFFF) == 1 )
          {
            v137 = (__int64 *)v154;
            v138 = *(_DWORD **)(v154 + 160);
            if ( v138 )
            {
              v139 = *(_DWORD *)(v154 + 152);
              if ( v139 )
              {
                v140 = *(_QWORD *)(v154 + 160);
                if ( !*(_BYTE *)(v154 + 72) && !v138[29] && v139 > v138[30] )
                {
                  --v138[33];
                  v140 = v137[20];
                }
                --*(_DWORD *)(v140 + 124);
                v138 = (_DWORD *)v137[20];
              }
              IppDereferenceRoute(v138);
              v137[20] = 0LL;
            }
            v141 = (_DWORD *)v137[21];
            if ( v141 )
            {
              if ( *v141 == 1634496585 )
              {
                IppDereferenceLocalAddress((__int64)v141);
              }
              else if ( *v141 == 1701736521 )
              {
                IppDereferenceNeighbor((__int64)v141);
              }
              v137[21] = 0LL;
            }
            if ( *v137 )
              IppDereferenceLocalAddress(*v137);
            v142 = (void *)v137[22];
            if ( v142 )
              ExFreePoolWithTag(v142, 0x676E7049u);
            FsbFree(v137);
          }
        }
        if ( v158 )
        {
          v180 = v158;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v158 + 32), 0xFFFFFFFF) == 1 )
            IppFreeRoute(&v180);
        }
        if ( v8 )
          IppDereferenceLocalAddress(v8);
        if ( !v9 )
          return v34;
        if ( *(_DWORD *)v9 == 1634496585 )
        {
          IppDereferenceLocalAddress(v9);
        }
        else if ( *(_DWORD *)v9 == 1701736521 )
        {
          v98 = *(_DWORD *)(v9 + 4);
          if ( v98 == 2 )
          {
            v98 = 2;
            if ( (*(_BYTE *)(v9 + 69) & 9) == 8 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v9 + 8) + 316LL));
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 344LL) + 56LL));
              v98 = *(_DWORD *)(v9 + 4);
            }
          }
          if ( v98 > 0 )
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 4), 0xFFFFFFFF) == 1 )
              IppCleanupNeighbor(v9);
            return v34;
          }
LABEL_280:
          KeBugCheck(0x1Cu);
        }
        return v34;
      }
LABEL_171:
      InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v27, v23 >> 28);
      if ( (v23 & 0xFFFFFFF) != 0 )
      {
        if ( (v23 & 0xFFFFFFF) != InterfaceScopeZoneInline )
        {
          v34 = -1073741811;
          goto LABEL_113;
        }
      }
      else
      {
        v23 ^= (v23 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
        v150 = v23;
      }
LABEL_32:
      if ( !(*(unsigned int (__fastcall **)(void *))(v15[5] + 168LL))(Buf1) )
        goto LABEL_33;
      LODWORD(v105) = (_DWORD)v27;
      v106 = v23;
      v107 = InterfaceByLuid;
      if ( (*(unsigned int (__fastcall **)(void *))(v15[5] + 168LL))(Buf1) )
      {
        v108 = v153;
        if ( v153 )
        {
          if ( *(_DWORD *)(v153 + 24) != 1 )
            goto LABEL_205;
          if ( InterfaceByLuid )
          {
            if ( InterfaceByLuid != *(volatile signed __int32 **)(v153 + 8) )
              goto LABEL_205;
          }
          else
          {
            v107 = *(volatile signed __int32 **)(v153 + 8);
          }
        }
        if ( !v107 )
        {
LABEL_152:
          if ( v108 )
            v105 = *(_QWORD *)(v108 + 8);
          Path = IppFindOrCreatePath((_DWORD)v15, (_DWORD)Buf1, v106, v105, v108, (__int64)&v154);
          if ( Path == -1073741275 )
            Path = -1073741252;
          v34 = Path;
          if ( Path < 0 )
            goto LABEL_112;
          v110 = **(_QWORD **)(*(_QWORD *)v154 + 8LL) + 768LL;
          v111 = KfRaiseIrql(2u);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v113 = ((LockArray_high & *(_DWORD *)(v110 + 8)) + 1LL) << 6;
          memset(&v183, 0, sizeof(v183));
          _InterlockedIncrement((volatile signed __int32 *)(v113 + v110));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v110) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v113 + v110));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v110, &v183);
            _InterlockedIncrement((volatile signed __int32 *)(v113 + v110));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v183);
          }
          v114 = *(_QWORD *)(v154 + 160);
          if ( v114 )
            _InterlockedIncrement((volatile signed __int32 *)(v114 + 32));
          _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v110 + 8)) + 1LL) << 6)
                                                          + v110));
          KeLowerIrql(v111);
          v158 = v114;
          if ( v114 )
          {
            v8 = *(_QWORD *)v154;
            v115 = *(_QWORD *)(*(_QWORD *)v154 + 32LL);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v115
                                              + (unsigned int)(*(_DWORD *)(v115 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v115 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v115 + 24), 2uLL);
            v89 = v158;
LABEL_106:
            v90 = v172;
            if ( v172 )
            {
              v91 = v173;
              if ( (char *)v173 == Ipv4Global )
              {
                memset(v172, 0, 0x68uLL);
                if ( v89 )
                  v34 = IppFillUnicastRouteData(
                          v91,
                          v89,
                          0,
                          (_DWORD)v90,
                          (__int64)v90 + 48,
                          (__int64)v90 + 76,
                          (__int64)v90 + 84);
                v100 = 0;
                v101 = *(_QWORD *)(v8 + 8);
                v102 = **(_QWORD **)(v8 + 16);
                v103 = *(_QWORD *)(*(_QWORD *)v101 + 40LL);
                if ( (*(unsigned int (__fastcall **)(__int64))(v103 + 160))(v102) != 14
                  && !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v103 + 28), v102) )
                {
                  v100 = IppGetInterfaceScopeZoneInline(v101, v136) & 0xFFFFFFF;
                }
                v104 = v172;
                *((_DWORD *)v172 + 23) = v100;
                v104[24] = ***(_DWORD ***)(v8 + 16);
              }
              else
              {
                memset(v172, 0, 0x98uLL);
                if ( v89 )
                  v34 = IppFillUnicastRouteData(
                          v91,
                          v89,
                          0,
                          (_DWORD)v90,
                          (__int64)v90 + 72,
                          (__int64)v90 + 100,
                          (__int64)v90 + 120);
                v92 = 0;
                v93 = *(_QWORD *)(v8 + 8);
                v94 = **(_QWORD **)(v8 + 16);
                v95 = *(_QWORD *)(*(_QWORD *)v93 + 40LL);
                if ( (*(unsigned int (__fastcall **)(__int64))(v95 + 160))(v94) != 14
                  && !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v95 + 28), v94) )
                {
                  v92 = IppGetInterfaceScopeZoneInline(v93, v121) & 0xFFFFFFF;
                }
                v96 = (char *)v172;
                *((_DWORD *)v172 + 32) = v92;
                *(_OWORD *)(v96 + 132) = *(_OWORD *)**(_QWORD **)(v8 + 16);
              }
            }
            goto LABEL_112;
          }
          LODWORD(v15) = (_DWORD)Context;
LABEL_33:
          v28 = KfRaiseIrql(2u);
          v157 = 0LL;
          v149 = 0;
          v29 = (_QWORD *)v153;
          NewIrql = v28;
          v30 = 0;
          v160 = 0LL;
          v31 = (IN6_ADDR *)Buf1;
          while ( 1 )
          {
            LOBYTE(DeleteCount) = v30 ^ 1;
            NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(
                                   (_DWORD)v15,
                                   (_DWORD)InterfaceByLuid,
                                   (_DWORD)v31,
                                   v23,
                                   (__int64)v29,
                                   DeleteCount,
                                   (__int64)Buffer,
                                   (__int64)&v157,
                                   (__int64)&v160,
                                   (__int64)&v149);
            v33 = v157;
            v34 = NextHopAtDpcHelper;
            if ( NextHopAtDpcHelper < 0 )
              break;
            v35 = InterfaceByLuid;
            v146 = 0;
            v8 = 0LL;
            v179 = (__int64)v29;
            v36 = *(_DWORD *)v157 == 1634496585;
            BestSourceAddressOnInterface = (__int64)v29;
            v156 = InterfaceByLuid;
            v177 = v157;
            if ( v36 && *(_DWORD *)(v157 + 24) == 4 )
            {
              v35 = *(volatile signed __int32 **)(v157 + 8);
              v156 = v35;
            }
            v38 = *(__int64 **)(v157 + 8);
            v155 = (__int64)v38;
            if ( v29 )
            {
              CarAcquireCacheAwareReference(v29[4], 1LL);
            }
            else
            {
              if ( !v35 )
              {
                v162 = *v38;
                *(_QWORD *)v163 = 0LL;
                v167 = 0;
                v39 = *(_QWORD *)(v162 + 40);
                v40 = *(unsigned __int16 *)(*(_QWORD *)(v39 + 16) + 6LL);
                v41 = *(__int64 (__fastcall **)(IN6_ADDR *))(v39 + 160);
                v166 = *(unsigned __int16 *)(*(_QWORD *)(v39 + 16) + 6LL);
                v152 = v41(v31);
                v188 = 0LL;
                if ( v40 != 16 )
                {
                  v31 = &v188;
                  v117 = *(_DWORD *)Buf1;
                  v118 = *(_DWORD *)Buf1 >> 8;
                  v188 = in6addr_v4mappedprefix;
                  v188.u.Byte[13] = v118;
                  v174 = v117;
                  v188.u.Byte[12] = v117;
                  v188.u.Byte[15] = HIBYTE(v117);
                  v188.u.Byte[14] = BYTE2(v117);
                }
                v42 = KfRaiseIrql(2u);
                memset(&v184, 0, sizeof(v184));
                _InterlockedIncrement(&dword_1C0203FA8);
                if ( !KeTestSpinLock(&PrefixPolicyTable) )
                {
                  _InterlockedDecrement(&dword_1C0203FA8);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v184);
                  _InterlockedIncrement(&dword_1C0203FA8);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v184);
                }
                if ( !dword_1C0203FB0 )
                  goto LABEL_220;
                v43 = (char *)Src;
                v44 = (unsigned int)dword_1C0203FB0;
                do
                {
                  v45 = *((_DWORD *)v43 + 4);
                  v46 = v43;
                  v47 = v31;
                  while ( v45 > 8 )
                  {
                    v48 = v47->u.Byte[0];
                    v47 = (IN6_ADDR *)((char *)v47 + 1);
                    v49 = *v46++;
                    if ( v48 != v49 )
                      goto LABEL_49;
                    v45 -= 8;
                  }
                  if ( (!v45 || v47->u.Byte[0] >> (8 - v45) == (unsigned __int8)*v46 >> (8 - v45))
                    && (!v29 || *((_DWORD *)v29 + 4) < *((_DWORD *)v43 + 4)) )
                  {
                    v29 = v43;
                  }
LABEL_49:
                  v43 += 28;
                  --v44;
                }
                while ( v44 );
                if ( !v29 )
LABEL_220:
                  v29 = &NullPrefixPolicy;
                v50 = *(_QWORD *)((char *)v29 + 20);
                _InterlockedDecrement(&dword_1C0203FA8);
                *(_QWORD *)v178 = v50;
                KeLowerIrql(v42);
                v51 = v162;
                memset(&v185, 0, sizeof(v185));
                v52 = v162 + 144;
                _InterlockedIncrement((volatile signed __int32 *)(v162 + 152));
                if ( !KeTestSpinLock((PKSPIN_LOCK)v52) )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v52 + 8));
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v52, &v185);
                  _InterlockedIncrement((volatile signed __int32 *)(v52 + 8));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v185);
                }
                v53 = *(_QWORD **)(v51 + 160);
                v161 = (__int64)v53;
                if ( v53 == (_QWORD *)(v51 + 160) )
                  goto LABEL_99;
LABEL_54:
                v54 = *(_QWORD *)(v33 + 8);
                v55 = (__int64)(v53 - 22);
                v176 = v53 - 22;
                v56 = *(_QWORD *)(*(_QWORD *)v54 + 40LL);
                if ( *(_QWORD *)(*(v53 - 22) + 40LL) != v56 )
                  goto LABEL_97;
                v57 = (IN6_ADDR *)Buf1;
                v58 = (*(__int64 (__fastcall **)(void *))(v56 + 160))(Buf1);
                v59 = *(_QWORD *)(v33 + 8);
                if ( v58 <= 1 )
                  v60 = *(_DWORD *)(v59 + 8);
                else
                  v60 = v58 < 14 ? *(_DWORD *)(v59 + 4LL * (v58 - 2) + 784) & 0xFFFFFFF : **(_DWORD **)v59;
                if ( v58 <= 1 )
                  v61 = *(_DWORD *)(v55 + 8);
                else
                  v61 = v58 < 14 ? *(_DWORD *)(v55 + 4LL * (v58 - 2) + 784) & 0xFFFFFFF : **(_DWORD **)v55;
                if ( v61 != v60 || v55 != v59 && (*(_BYTE *)(v55 + 408) & 0x30) == 0 )
                  goto LABEL_97;
                memset(&v186, 0, sizeof(v186));
                _InterlockedIncrement((volatile signed __int32 *)(v55 + 400));
                if ( !KeTestSpinLock((PKSPIN_LOCK)(v55 + 392)) )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v55 + 400));
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v55 + 392), &v186);
                  _InterlockedIncrement((volatile signed __int32 *)(v55 + 400));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v186);
                }
                v62 = *(_DWORD **)v55;
                *(_QWORD *)v170 = 0LL;
                v165 = 0;
                v63 = *((_QWORD *)v62 + 5);
                v64 = *(unsigned __int16 *)(*(_QWORD *)(v63 + 16) + 6LL);
                *(_OWORD *)RestartKey = 0LL;
                v171 = v64;
                v192 = 0LL;
                v169 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v63 + 160))(v57);
                v65 = v57;
                v66 = 0LL;
                v189 = 0LL;
                if ( v64 != 16 )
                {
                  v65 = &v189;
                  v168 = *(_DWORD *)v57->u.Byte;
                  v189 = in6addr_v4mappedprefix;
                  *(_DWORD *)&v189.u.Word[6] = v168;
                }
                v67 = KfRaiseIrql(2u);
                memset(&v187, 0, sizeof(v187));
                _InterlockedIncrement(&dword_1C0203FA8);
                if ( !KeTestSpinLock(&PrefixPolicyTable) )
                {
                  _InterlockedDecrement(&dword_1C0203FA8);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v187);
                  _InterlockedIncrement(&dword_1C0203FA8);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v187);
                }
                if ( !dword_1C0203FB0 )
                  goto LABEL_225;
                v68 = (char *)Src;
                v69 = (unsigned int)dword_1C0203FB0;
                do
                {
                  v70 = *((_DWORD *)v68 + 4);
                  v71 = v68;
                  v72 = v65;
                  while ( v70 > 8 )
                  {
                    v73 = v72->u.Byte[0];
                    v72 = (IN6_ADDR *)((char *)v72 + 1);
                    v74 = *v71++;
                    if ( v73 != v74 )
                      goto LABEL_77;
                    v70 -= 8;
                  }
                  if ( (!v70 || v72->u.Byte[0] >> (8 - v70) == (unsigned __int8)*v71 >> (8 - v70))
                    && (!v66 || *((_DWORD *)v66 + 4) < *((_DWORD *)v68 + 4)) )
                  {
                    v66 = v68;
                  }
LABEL_77:
                  v68 += 28;
                  --v69;
                }
                while ( v69 );
                if ( !v66 )
LABEL_225:
                  v66 = (char *)&NullPrefixPolicy;
                v75 = *(_QWORD *)(v66 + 20);
                _InterlockedDecrement(&dword_1C0203FA8);
                *(_QWORD *)v175 = v75;
                KeLowerIrql(v67);
                v76 = v157;
                v77 = v55 + 608;
                v78 = v175[1];
                v79 = v171;
                *(_OWORD *)RestartKey = 0LL;
                v192 = 0LL;
                while ( 1 )
                {
                  if ( *(_QWORD *)(v77 + 8) )
                  {
                    v80 = (PVOID *)RestartKey[1];
                    if ( !RestartKey[1] )
                      v80 = *(PVOID **)v77;
                    if ( v80 == (PVOID *)v77 )
                      RestartKey[1] = 0LL;
                    else
                      RestartKey[1] = *v80;
                    v81 = 0LL;
                    if ( v80 != (PVOID *)v77 )
                      v81 = v80;
                  }
                  else
                  {
                    v129 = *(unsigned int *)(*(_QWORD *)v77 + 80LL);
                    v130 = *(_DWORD *)(*(_QWORD *)v77 + 88LL);
                    v131 = (char *)RtlEnumerateGenericTableLikeADirectory(
                                     *(PRTL_AVL_TABLE *)v77,
                                     0LL,
                                     0LL,
                                     1u,
                                     &RestartKey[1],
                                     (PULONG)RestartKey,
                                     (char *)&v192 - v129);
                    v132 = v131;
                    if ( !v131 )
                    {
                      v82 = Buf1;
LABEL_89:
                      v33 = v177;
                      if ( *(_QWORD *)v170 )
                      {
                        v83 = *(_QWORD *)(*(_QWORD *)v170 + 32LL);
                        if ( (_InterlockedExchangeAdd64(
                                (volatile signed __int64 *)(*(_QWORD *)v83
                                                          + (unsigned int)(*(_DWORD *)(v83 + 16)
                                                                         * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                          % *(_DWORD *)(v83 + 20)))),
                                2uLL) & 1) != 0 )
                          _InterlockedExchangeAdd64((volatile signed __int64 *)(v83 + 24), 2uLL);
                      }
                      v53 = (_QWORD *)v161;
                      _InterlockedDecrement((volatile signed __int32 *)(v161 + 224));
                      v84 = *(_QWORD *)v170;
                      if ( *(_QWORD *)v170 )
                      {
                        v85 = *(_QWORD *)v163;
                        LODWORD(Size) = v166;
                        updated = IppUpdateBestSourceAddress(
                                    v170[0],
                                    (int)v163,
                                    (int)&v167,
                                    (int)&v166 + 4,
                                    v82,
                                    v152,
                                    v178[1],
                                    Size,
                                    v155,
                                    v157);
                        if ( *(_QWORD *)v163 == v84 )
                        {
                          if ( !v85 )
                            goto LABEL_95;
                          v133 = v85;
                        }
                        else
                        {
                          v133 = v84;
                        }
                        IppDereferenceLocalAddress(v133);
LABEL_95:
                        if ( updated != 1 )
                        {
                          v53 = (_QWORD *)v161;
                          goto LABEL_97;
                        }
                        v51 = v162;
LABEL_98:
                        v23 = v150;
                        LODWORD(v15) = (_DWORD)Context;
LABEL_99:
                        _InterlockedDecrement((volatile signed __int32 *)(v51 + 152));
                        v8 = *(_QWORD *)v163;
                        v33 = v157;
                        BestSourceAddressOnInterface = v179;
                        v29 = (_QWORD *)v153;
                        v31 = (IN6_ADDR *)Buf1;
LABEL_100:
                        v87 = (_QWORD *)v155;
                        v88 = (__int64)v156;
                        goto LABEL_101;
                      }
LABEL_97:
                      v53 = (_QWORD *)*v53;
                      v51 = v162;
                      v161 = (__int64)v53;
                      if ( v53 == (_QWORD *)(v162 + 160) )
                        goto LABEL_98;
                      goto LABEL_54;
                    }
                    memmove(&v192, &v131[v129], v130);
                    v81 = (PVOID *)(v132 - 32);
                    v55 = (__int64)v176;
                  }
                  v82 = Buf1;
                  if ( v81 )
                  {
                    LODWORD(Size) = v79;
                    if ( (unsigned int)IppUpdateBestSourceAddress(
                                         (int)v81 - 72,
                                         (int)v170,
                                         (int)&v165,
                                         (int)&v171 + 4,
                                         Buf1,
                                         v169,
                                         v78,
                                         Size,
                                         v55,
                                         v76) != 1 )
                      continue;
                  }
                  goto LABEL_89;
                }
              }
              BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(v35, v31, v157);
              if ( !BestSourceAddressOnInterface )
                goto LABEL_100;
            }
            v124 = v155;
            BestSourceAddressOnHost = IppFindBestSourceAddressOnHost((__int64 *)v155, v31, v33);
            if ( BestSourceAddressOnHost == BestSourceAddressOnInterface )
            {
              if ( v156 != (volatile signed __int32 *)v124 )
                LOBYTE(v149) = v149 | 2;
            }
            else
            {
              LOBYTE(v149) = v149 | 1;
            }
            if ( BestSourceAddressOnHost )
              IppDereferenceLocalAddress(BestSourceAddressOnHost);
            v8 = BestSourceAddressOnInterface;
            IppGetInterfaceScopeZoneInline(
              v155,
              *(_DWORD *)(*(_QWORD *)(BestSourceAddressOnInterface + 16) + 8LL) >> 28);
            v127 = IppGetInterfaceScopeZoneInline(v156, v126);
            if ( v128 != v127 )
            {
              IppDereferenceLocalAddress(BestSourceAddressOnInterface);
              v8 = 0LL;
              v146 = 1;
              goto LABEL_100;
            }
LABEL_101:
            if ( (byte_1C0207DE5 & 2) != 0 )
            {
              if ( v8 )
                v134 = **(_QWORD **)(v8 + 16);
              else
                LODWORD(v134) = 0;
              if ( BestSourceAddressOnInterface )
                v135 = **(_QWORD **)(BestSourceAddressOnInterface + 16);
              else
                LODWORD(v135) = 0;
              IppLogSrcAddrLookupEvent(*v87, (_DWORD)v31, v135, v134, v88, (__int64)v87, v149);
            }
            if ( !v146 )
            {
              if ( v8 )
              {
                v89 = v160;
                v9 = v33;
                v158 = v160;
                v34 = 0;
                goto LABEL_105;
              }
              v34 = -1073741251;
              break;
            }
            if ( *(_DWORD *)v33 == 1634496585 )
            {
              IppDereferenceLocalAddress(v33);
            }
            else if ( *(_DWORD *)v33 == 1701736521 )
            {
              IppDereferenceNeighbor(v33);
            }
            if ( v160 )
            {
              IppDereferenceRoute(v160);
              v160 = 0LL;
            }
            v149 = 0;
            v30 = v146;
          }
          v89 = 0LL;
          v8 = 0LL;
          v158 = 0LL;
          v9 = 0LL;
          if ( v160 )
            IppDereferenceRoute(v160);
          if ( v33 )
          {
            if ( *(_DWORD *)v33 == 1634496585 )
            {
              IppDereferenceLocalAddress(v33);
            }
            else if ( *(_DWORD *)v33 == 1701736521 )
            {
              IppDereferenceNeighbor(v33);
            }
          }
LABEL_105:
          KeLowerIrql(NewIrql);
          if ( (v34 & 0x80000000) != 0 )
            goto LABEL_112;
          goto LABEL_106;
        }
        v120 = IppGetInterfaceScopeZoneInline(v107, v23 >> 28);
        if ( (v23 & 0xFFFFFFF) == 0 )
        {
          v106 = v23 ^ (v23 ^ v120) & 0xFFFFFFF;
          goto LABEL_176;
        }
        if ( (v23 & 0xFFFFFFF) == v120 )
        {
LABEL_176:
          v108 = v153;
          goto LABEL_152;
        }
      }
LABEL_205:
      v34 = -1073741305;
      goto LABEL_112;
    }
    if ( IppCanonicalizeScopeId((int *)v15, v162, &v159) )
    {
      AddressInScope = IppFindAddressInScope();
      v153 = AddressInScope;
      if ( !AddressInScope )
      {
LABEL_189:
        v34 = -1073741275;
LABEL_112:
        v27 = InterfaceByLuid;
        goto LABEL_113;
      }
      if ( *(_DWORD *)(AddressInScope + 24) == 1 )
      {
        v27 = *(volatile signed __int32 **)(AddressInScope + 8);
        InterfaceByLuid = v27;
        _InterlockedIncrement(v27 + 38);
        if ( !v27 )
          goto LABEL_32;
        goto LABEL_171;
      }
    }
LABEL_257:
    v34 = -1073741811;
    goto LABEL_112;
  }
  return 3221226021LL;
}
