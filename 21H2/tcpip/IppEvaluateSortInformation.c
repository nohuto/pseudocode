/*
 * XREFs of IppEvaluateSortInformation @ 0x1C00396BC
 * Callers:
 *     IppCreateSortedAddressPairs @ 0x1C00392C4 (IppCreateSortedAddressPairs.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0026194 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0030810 (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     RtlAcquireReadLock @ 0x1C00358F0 (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C003D0E0 (IppFindInterfaceByIndex.c)
 *     IppFindOrCreatePath @ 0x1C0051410 (IppFindOrCreatePath.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C008752C (IppGetInterfaceScopeZoneInline.c)
 *     IppCleanupLocalAddress @ 0x1C0088784 (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C0089708 (IppCleanupNeighbor.c)
 *     IppDereferenceRoute @ 0x1C00A3860 (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00AA510 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     IppFreeRoute @ 0x1C0157E18 (IppFreeRoute.c)
 *     IppFindWolContext @ 0x1C01659A8 (IppFindWolContext.c)
 */

char __fastcall IppEvaluateSortInformation(
        volatile signed __int32 *a1,
        volatile signed __int32 **a2,
        _WORD *a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7)
{
  volatile signed __int32 *v7; // r15
  _WORD *v8; // r13
  void *v9; // r12
  char *v10; // rbx
  KIRQL v11; // r14
  char *v12; // r9
  __int64 v13; // r11
  unsigned int v14; // edx
  char *v15; // r10
  char *v16; // r8
  char v17; // cl
  char v18; // al
  volatile signed __int32 *v19; // rbx
  __int64 InterfaceByIndex; // rax
  volatile signed __int32 *v21; // r14
  __int64 v22; // rax
  const IN6_ADDR *v23; // r15
  unsigned int v24; // ebx
  __int64 v25; // r13
  int v26; // r8d
  int v27; // eax
  __int64 v28; // r9
  int Path; // ebx
  _WORD *v30; // r13
  __int64 v31; // r12
  char v32; // al
  __int64 v33; // rdx
  unsigned int v34; // edi
  __m128i *v35; // rcx
  __m128i v36; // xmm1
  char v37; // al
  __m128i *v38; // rcx
  int v39; // eax
  __int64 v40; // rcx
  unsigned int v41; // ebx
  __int64 v42; // r15
  int v43; // eax
  __int64 v44; // rax
  __int64 v45; // xmm1_8
  __int64 v46; // rcx
  unsigned int v47; // r8d
  int v48; // ecx
  int v49; // edx
  unsigned __int8 v50; // al
  char *v51; // rbx
  KIRQL v52; // r14
  char *v53; // r9
  __int64 v54; // r11
  unsigned int v55; // edx
  char *v56; // r8
  char *v57; // r10
  char v58; // cl
  char v59; // al
  volatile signed __int32 *v60; // rax
  char v61; // dl
  __int64 v62; // rbx
  KIRQL v63; // r15
  unsigned int LockArray_high; // r14d
  __int64 v65; // rdi
  _QWORD *v66; // r13
  __int64 v67; // rdi
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rbx
  KIRQL v71; // r12
  unsigned int v72; // r15d
  __int64 v73; // r14
  __int64 v74; // r14
  _BYTE *v75; // r15
  __int64 v76; // r12
  KIRQL v77; // al
  unsigned int v78; // ecx
  unsigned int v79; // ebx
  __int64 v80; // rbx
  _QWORD *v81; // rcx
  __int64 v82; // r13
  char v83; // al
  __int64 v84; // rbx
  __int64 v85; // rbx
  int v86; // ecx
  int *v87; // rax
  int v88; // ecx
  __int64 v89; // rax
  __int64 v90; // rcx
  KIRQL v91; // cl
  __int64 *v92; // r8
  int v93; // ecx
  volatile signed __int32 *v94; // rdx
  volatile signed __int32 ThreadObjectCompartmentId; // ebx
  KIRQL v96; // di
  _QWORD **v97; // rcx
  _QWORD *i; // rax
  __int8 v99; // al
  __int8 v100; // r8
  int *v101; // rdx
  bool v102; // zf
  __int64 v103; // r8
  __int64 v104; // r8
  __int128 v105; // xmm0
  __int128 *v106; // rax
  __int128 v107; // xmm0
  __int64 v108; // rax
  __int128 v109; // xmm0
  _QWORD *v110; // r14
  __int64 v111; // rbx
  __int64 WolContext; // rax
  __int64 *v113; // rbx
  _DWORD *v114; // rcx
  unsigned int v115; // edx
  __int64 v116; // rax
  _DWORD *v117; // rcx
  void *v118; // rcx
  char v120; // [rsp+40h] [rbp-C0h] BYREF
  char v121; // [rsp+41h] [rbp-BFh] BYREF
  KIRQL v122; // [rsp+42h] [rbp-BEh] BYREF
  KIRQL NewIrql; // [rsp+43h] [rbp-BDh]
  unsigned __int16 v124; // [rsp+44h] [rbp-BCh] BYREF
  _QWORD *v125; // [rsp+48h] [rbp-B8h] BYREF
  int v126; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *v127; // [rsp+58h] [rbp-A8h]
  int v128; // [rsp+60h] [rbp-A0h] BYREF
  int v129; // [rsp+64h] [rbp-9Ch] BYREF
  volatile signed __int32 **v130; // [rsp+68h] [rbp-98h]
  _DWORD *v131; // [rsp+70h] [rbp-90h]
  _WORD *v132; // [rsp+78h] [rbp-88h]
  int *v133; // [rsp+80h] [rbp-80h] BYREF
  int *v134; // [rsp+88h] [rbp-78h] BYREF
  __int64 v135; // [rsp+90h] [rbp-70h]
  char *v136; // [rsp+98h] [rbp-68h]
  __int64 v137; // [rsp+A0h] [rbp-60h]
  __int64 v138; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v139; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v141; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v142; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v143; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v144; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v145; // [rsp+130h] [rbp+30h] BYREF
  _BYTE Buf2[24]; // [rsp+148h] [rbp+48h] BYREF
  int v147; // [rsp+160h] [rbp+60h]
  __m128i v148; // [rsp+168h] [rbp+68h] BYREF
  _OWORD v149[5]; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v150[80]; // [rsp+1D0h] [rbp+D0h] BYREF

  v131 = a5;
  v7 = a1;
  v8 = a3;
  v135 = a6;
  v9 = 0LL;
  v127 = a1;
  v136 = (char *)(a3 + 4);
  v137 = a4;
  v147 = 0;
  v10 = 0LL;
  v132 = a3;
  v130 = a2;
  v125 = 0LL;
  *(_QWORD *)Buf2 = 23LL;
  *(_OWORD *)&Buf2[8] = 0LL;
  *(_WORD *)a7 = 0;
  v149[3] = 0LL;
  v11 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_1C0203FA8);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C0203FA8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_1C0203FA8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_1C0203FB0 )
    goto LABEL_201;
  v12 = (char *)Src;
  v13 = (unsigned int)dword_1C0203FB0;
  do
  {
    v14 = *((_DWORD *)v12 + 4);
    v15 = v12;
    v16 = v136;
    while ( v14 > 8 )
    {
      v17 = *v16++;
      v18 = *v15++;
      if ( v17 != v18 )
        goto LABEL_11;
      v14 -= 8;
    }
    if ( (!v14 || (unsigned __int8)*v16 >> (8 - v14) == (unsigned __int8)*v15 >> (8 - v14))
      && (!v10 || *((_DWORD *)v10 + 4) < *((_DWORD *)v12 + 4)) )
    {
      v10 = v12;
    }
LABEL_11:
    v12 += 28;
    --v13;
  }
  while ( v13 );
  v8 = v132;
  v7 = v127;
  if ( !v10 )
LABEL_201:
    v10 = (char *)&NullPrefixPolicy;
  v19 = *(volatile signed __int32 **)(v10 + 20);
  _InterlockedDecrement(&dword_1C0203FA8);
  v127 = v19;
  KeLowerIrql(v11);
  LOBYTE(InterfaceByIndex) = BYTE4(v19);
  *(_DWORD *)(a7 + 8) = (_DWORD)v19;
  v126 = HIDWORD(v19);
  if ( *((_DWORD *)v8 + 2) || v8[6] || v8[7] || v8[8] || v8[9] != 0xFFFF )
  {
    v21 = v7;
    v22 = 4LL;
  }
  else
  {
    if ( !Ipv4Global[0] )
      goto LABEL_200;
    v21 = *v130;
    if ( !*v130 )
    {
      ThreadObjectCompartmentId = *v7;
      if ( !*v7 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v96 = KfRaiseIrql(2u);
      memset(&v141, 0, sizeof(v141));
      _InterlockedIncrement(&dword_1C01FE7F8);
      if ( !KeTestSpinLock(&qword_1C01FE7F0) )
      {
        _InterlockedDecrement(&dword_1C01FE7F8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FE7F0, &v141);
        _InterlockedIncrement(&dword_1C01FE7F8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v141);
      }
      v97 = (_QWORD **)(qword_1C01FE7E8 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FE7E4 - 1)));
      for ( i = *v97; i != v97; i = (_QWORD *)*i )
      {
        v21 = (volatile signed __int32 *)(i - 6);
        if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
        {
          _InterlockedIncrement(v21 + 8);
          goto LABEL_143;
        }
      }
      v21 = 0LL;
LABEL_143:
      _InterlockedDecrement(&dword_1C01FE7F8);
      KeLowerIrql(v96);
      LOBYTE(InterfaceByIndex) = (_BYTE)v130;
      *v130 = v21;
      if ( !v21 )
        goto LABEL_200;
    }
    v22 = 10LL;
  }
  v23 = (const IN6_ADDR *)&v8[v22];
  *(_BYTE *)(a7 + 12) = (*(__int64 (__fastcall **)(_WORD *))(*((_QWORD *)v21 + 5) + 160LL))(&v8[v22]);
  v24 = *((_DWORD *)v8 + 6);
  if ( (v24 & 0xF0000000) == 0x10000000 )
  {
    InterfaceByIndex = IppFindInterfaceByIndex(v21, v24 & 0xFFFFFFF);
    v9 = (void *)InterfaceByIndex;
    if ( !InterfaceByIndex )
      goto LABEL_200;
    v24 = 0;
  }
  v25 = *((_QWORD *)v21 + 5);
  LODWORD(InterfaceByIndex) = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v25 + 160))(v23);
  if ( v24 >> 28 )
  {
    if ( v24 >> 28 != (_DWORD)InterfaceByIndex )
      goto LABEL_258;
    v26 = 0xFFFFFFF;
  }
  else
  {
    v26 = 0xFFFFFFF;
    v24 = v24 & 0xFFFFFFF | ((_DWORD)InterfaceByIndex << 28);
  }
  LOBYTE(InterfaceByIndex) = 0;
  if ( (v24 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v24 & 0xFFFFFFF) == 0 )
    {
      v27 = *v21 ^ v24;
LABEL_21:
      v24 ^= v26 & v27;
LABEL_22:
      LODWORD(InterfaceByIndex) = (*(__int64 (__fastcall **)(const IN6_ADDR *))(*((_QWORD *)v21 + 5) + 168LL))(v23);
      v28 = 0LL;
      LODWORD(v130) = -1073741275;
      if ( !(_DWORD)InterfaceByIndex )
        goto LABEL_208;
      if ( v9 )
      {
        LODWORD(InterfaceByIndex) = IppGetInterfaceScopeZoneInline(v9, v24 >> 28);
        if ( (v24 & 0xFFFFFFF) == 0 )
        {
          v24 ^= (v24 ^ InterfaceByIndex) & 0xFFFFFFF;
          goto LABEL_24;
        }
        if ( (v24 & 0xFFFFFFF) != (_DWORD)InterfaceByIndex )
        {
LABEL_208:
          Path = -1073741305;
          goto LABEL_27;
        }
      }
LABEL_24:
      Path = IppFindOrCreatePath((_DWORD)v21, (_DWORD)v23, v24, (_DWORD)v9, v28, (__int64)&v125);
      LOBYTE(InterfaceByIndex) = 60;
      if ( Path == -1073741275 )
        Path = -1073741252;
      v28 = 0LL;
LABEL_27:
      if ( v9 )
      {
        LOBYTE(InterfaceByIndex) = IppDereferenceInterface(v9);
        v28 = 0LL;
      }
      if ( Path >= 0 )
      {
        v30 = v132;
        v31 = *v125;
        if ( *(_WORD *)v136 != (_WORD)v28
          || v132[5] != (_WORD)v28
          || v132[6] != (_WORD)v28
          || v132[7] != (_WORD)v28
          || v132[8] != (_WORD)v28
          || (v32 = 1, v132[9] != 0xFFFF) )
        {
          v32 = v28;
        }
        v33 = *(_QWORD *)(v31 + 16);
        v34 = *(_DWORD *)(v33 + 8);
        v35 = *(__m128i **)v33;
        v147 = v34;
        if ( !v32 )
        {
          v36 = *v35;
          v37 = _mm_cvtsi128_si32(*v35);
          *(__m128i *)&Buf2[8] = *v35;
          if ( v37 == -1 )
          {
            v40 = (*(_QWORD *)&Buf2[8] >> 8) & 0xFLL;
          }
          else
          {
            v38 = (__m128i *)&Buf2[8];
            v148 = 0LL;
            if ( ((unsigned __int8)&Buf2[8] & 1) != 0 )
            {
              v148 = v36;
              v38 = &v148;
            }
            if ( v38->m128i_i8[0] == -2 && (v38->m128i_i8[1] & 0xC0) == 0x80
              || v38->m128i_i16[0] == (_WORD)v28
              && v38->m128i_i16[1] == (_WORD)v28
              && v38->m128i_i16[2] == (_WORD)v28
              && v38->m128i_i16[3] == (_WORD)v28
              && v38->m128i_i16[4] == (_WORD)v28
              && v38->m128i_i16[5] == (_WORD)v28
              && v38->m128i_i16[6] == (_WORD)v28
              && v38->m128i_i16[7] == 256 )
            {
              v39 = 2;
            }
            else if ( v38->m128i_i8[0] != -2 || (v39 = 5, (v38->m128i_i8[1] & 0xC0) != 0xC0) )
            {
              v39 = 14;
            }
            LODWORD(v40) = v39;
          }
          if ( *(_DWORD *)&Buf2[8] != (unsigned __int16)v28
            || *(_WORD *)&Buf2[12]
            || *(_QWORD *)&Buf2[14] != __PAIR32__(v28, 0) )
          {
            goto LABEL_42;
          }
          v102 = *(_WORD *)&Buf2[22] == 256;
LABEL_158:
          if ( v102 )
          {
LABEL_43:
            v34 = v28;
            v147 = v28;
            goto LABEL_44;
          }
LABEL_42:
          if ( (_DWORD)v40 != 14 )
            goto LABEL_44;
          goto LABEL_43;
        }
        v99 = v35->m128i_i8[1];
        v100 = v35->m128i_i8[0];
        *(IN6_ADDR *)&Buf2[8] = in6addr_v4mappedprefix;
        Buf2[21] = v99;
        *(_WORD *)&Buf2[22] = v35->m128i_i16[1];
        Buf2[20] = v100;
        v128 = *(_DWORD *)&Buf2[20];
        if ( *(_DWORD *)&Buf2[20] == -1 )
        {
          LODWORD(v40) = 2;
LABEL_44:
          if ( v34 >> 28 == (_DWORD)v40 )
          {
            v34 &= 0xFFFFFFFu;
            v147 = v34;
          }
          v41 = v28;
          v42 = (unsigned int)*v131;
          if ( (_DWORD)v42 )
          {
            while ( 1 )
            {
              v43 = memcmp((const void *)(v137 + 28LL * v41), Buf2, 0x1CuLL);
              v28 = 0LL;
              if ( !v43 )
                break;
              if ( ++v41 >= (unsigned int)v42 )
                goto LABEL_49;
            }
          }
          else
          {
LABEL_49:
            v44 = v137;
            v45 = *(_QWORD *)&Buf2[16];
            v46 = 28 * v42;
            *(_OWORD *)(v46 + v137) = *(_OWORD *)Buf2;
            *(_QWORD *)(v46 + v44 + 16) = v45;
            *(_DWORD *)(v46 + v44 + 24) = v34;
            v41 = (*v131)++;
          }
          *(_DWORD *)v135 = v41;
          if ( *(_BYTE *)(*((_QWORD *)v21 + 5) + 19713LL) == (_BYTE)v28 )
          {
            v47 = v28;
            while ( 1 )
            {
              v48 = *((unsigned __int8 *)v30 + v47 + 8);
              v49 = (unsigned __int8)Buf2[v47 + 8];
              if ( (_BYTE)v48 != (_BYTE)v49 )
                break;
              if ( ++v47 == 16 )
              {
                v50 = 0x80;
                goto LABEL_60;
              }
            }
            if ( ((v49 ^ v48) & 0x80u) == 0 )
            {
              do
                LOBYTE(v28) = v28 + 1;
              while ( ((1 << (7 - v28)) & v48) == ((1 << (7 - v28)) & v49) );
            }
            v50 = v28 + 8 * v47;
            v28 = 0LL;
LABEL_60:
            *(_BYTE *)(a7 + 13) = v50;
            if ( v30[4] == (_WORD)v28
              && v30[5] == (_WORD)v28
              && v30[6] == (_WORD)v28
              && v30[7] == (_WORD)v28
              && v30[8] == (_WORD)v28
              && v30[9] == 0xFFFF )
            {
              v50 -= 96;
              *(_BYTE *)(a7 + 13) = v50;
            }
            if ( (unsigned int)v50 > *(_DWORD *)(v31 + 160) )
              *(_BYTE *)(a7 + 13) = *(_BYTE *)(v31 + 160);
          }
          else
          {
            *(_BYTE *)(a7 + 13) = v28;
          }
          v149[4] = 0LL;
          v51 = (char *)v28;
          v52 = KfRaiseIrql(2u);
          memset(&v142, 0, sizeof(v142));
          _InterlockedIncrement(&dword_1C0203FA8);
          if ( !KeTestSpinLock(&PrefixPolicyTable) )
          {
            _InterlockedDecrement(&dword_1C0203FA8);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v142);
            _InterlockedIncrement(&dword_1C0203FA8);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v142);
          }
          if ( !dword_1C0203FB0 )
            goto LABEL_219;
          v53 = (char *)Src;
          v54 = (unsigned int)dword_1C0203FB0;
          do
          {
            v55 = *((_DWORD *)v53 + 4);
            v56 = &Buf2[8];
            v57 = v53;
            while ( v55 > 8 )
            {
              v58 = *v56++;
              v59 = *v57++;
              if ( v58 != v59 )
                goto LABEL_74;
              v55 -= 8;
            }
            if ( (!v55 || (unsigned __int8)*v56 >> (8 - v55) == (unsigned __int8)*v57 >> (8 - v55))
              && (!v51 || *((_DWORD *)v51 + 4) < *((_DWORD *)v53 + 4)) )
            {
              v51 = v53;
            }
LABEL_74:
            v53 += 28;
            --v54;
          }
          while ( v54 );
          if ( !v51 )
LABEL_219:
            v51 = (char *)&NullPrefixPolicy;
          v60 = *(volatile signed __int32 **)(v51 + 20);
          _InterlockedDecrement(&dword_1C0203FA8);
          v127 = v60;
          KeLowerIrql(v52);
          if ( v126 != HIDWORD(v127) && v126 != -1 && HIDWORD(v127) != -1 )
            *(_BYTE *)a7 |= 8u;
          v61 = *(_BYTE *)a7 & 0xFD | (*(_BYTE *)(a7 + 12) != *(_DWORD *)(*(_QWORD *)(v31 + 16) + 8LL) >> 28 ? 2 : 0);
          *(_BYTE *)a7 = v61;
          if ( *(_DWORD *)(v31 + 104) != 4 )
            *(_BYTE *)a7 = v61 | 4;
          v62 = **(_QWORD **)(*v125 + 8LL) + 768LL;
          v63 = KfRaiseIrql(2u);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v65 = ((LockArray_high & *(_DWORD *)(v62 + 8)) + 1LL) << 6;
          memset(&v143, 0, sizeof(v143));
          _InterlockedIncrement((volatile signed __int32 *)(v65 + v62));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v62) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v65 + v62));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v62, &v143);
            _InterlockedIncrement((volatile signed __int32 *)(v65 + v62));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v143);
          }
          v66 = v125;
          v131 = v125;
          v67 = v125[21];
          if ( v67 )
          {
            if ( *(_DWORD *)v67 == 1634496585 )
            {
              v103 = *(_QWORD *)(v67 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v103
                                                + (unsigned int)(*(_DWORD *)(v103 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v103 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v103 + 24), 2uLL);
            }
            else if ( *(_DWORD *)v67 == 1701736521 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v67 + 4));
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v62 + 8)) + 1LL) << 6) + v62));
          KeLowerIrql(v63);
          if ( v67 )
          {
            *(_DWORD *)(a7 + 4) = *(_DWORD *)(*(_QWORD *)(v67 + 8) + 416LL);
            v69 = *(_QWORD *)(*(_QWORD *)(v67 + 8) + 48LL);
            LOBYTE(v68) = *(_BYTE *)a7 & 0x7F | (*(_DWORD *)(v69 + 20) != 131 ? 0 : 0x80);
            *(_BYTE *)a7 = v68;
            if ( *(_DWORD *)v67 == 1701736521 )
            {
              if ( *(_BYTE *)(v67 + 68)
                || *(_DWORD *)(*(_QWORD *)(v67 + 16) + 88LL) != 1
                || (*(_BYTE *)(*(_QWORD *)(v67 + 8) + 411LL) & 8) != 0 )
              {
                *(_BYTE *)a7 = v68 | 1;
              }
              v70 = **(_QWORD **)(*v125 + 8LL) + 768LL;
              v71 = KfRaiseIrql(2u);
              v72 = HIDWORD(KeGetPcr()[1].LockArray);
              v73 = ((v72 & *(_DWORD *)(v70 + 8)) + 1LL) << 6;
              memset(&v144, 0, sizeof(v144));
              _InterlockedIncrement((volatile signed __int32 *)(v73 + v70));
              if ( !KeTestSpinLock((PKSPIN_LOCK)v70) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v73 + v70));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v70, &v144);
                _InterlockedIncrement((volatile signed __int32 *)(v73 + v70));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v144);
              }
              v74 = v125[20];
              if ( v74 )
                _InterlockedIncrement((volatile signed __int32 *)(v74 + 32));
              _InterlockedDecrement((volatile signed __int32 *)((((v72 & *(_DWORD *)(v70 + 8)) + 1LL) << 6) + v70));
              KeLowerIrql(v71);
              if ( v74 )
              {
                memset(v149, 0, 48);
                memset(v150, 0, 0x48uLL);
                v75 = v150;
                if ( *(char **)(**(_QWORD **)(v67 + 8) + 40LL) == Ipv4Global )
                  v75 = v149;
                v76 = **(_QWORD **)(v74 + 48) + 192LL;
                v77 = KfRaiseIrql(2u);
                v78 = HIDWORD(KeGetPcr()[1].LockArray);
                v79 = *(_DWORD *)(v76 + 8);
                NewIrql = v77;
                v135 = v78;
                v80 = ((v78 & v79) + 1LL) << 6;
                memset(&v145, 0, sizeof(v145));
                _InterlockedIncrement((volatile signed __int32 *)(v80 + v76));
                if ( !KeTestSpinLock((PKSPIN_LOCK)v76) )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v80 + v76));
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v76, &v145);
                  _InterlockedIncrement((volatile signed __int32 *)(v80 + v76));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v145);
                }
                v81 = *(_QWORD **)(v74 + 48);
                v120 = 0;
                v121 = 0;
                v138 = 0LL;
                v133 = 0LL;
                v134 = 0LL;
                v124 = 0;
                v82 = *(_QWORD *)(*v81 + 40LL);
                v83 = *(_BYTE *)(v74 + 28);
                if ( v83 < 0 )
                {
                  LODWORD(v130) = 0;
                  if ( (v83 & 1) != 0 || (v84 = *(_QWORD *)(v74 + 144)) == 0 )
                    v85 = v81[2];
                  else
                    v85 = *(_QWORD *)(*(_QWORD *)(v84 + 16) + 16LL);
                  PtGetKey(v74, &v138, &v124);
                  (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v82 + 184))(
                    v138,
                    v124,
                    &v133,
                    &v120,
                    &v134,
                    &v121);
                  if ( (char *)v82 == Ipv4Global )
                  {
                    v86 = *v133;
                    v75[8] = v120;
                    v87 = v134;
                    *((_DWORD *)v75 + 1) = v86;
                    *((_QWORD *)v75 + 4) = v85;
                    v88 = *v87;
                    v75[16] = v121;
                    v89 = *(_QWORD *)(v74 + 48);
                    *((_DWORD *)v75 + 3) = v88;
                    v90 = *(_QWORD *)(v89 + 16);
                    LODWORD(v89) = *(_DWORD *)(v74 + 160);
                    *((_QWORD *)v75 + 3) = v90;
                    *((_DWORD *)v75 + 10) = v89;
                  }
                  else
                  {
                    v105 = *(_OWORD *)v133;
                    v75[20] = v120;
                    v106 = (__int128 *)v134;
                    *(_OWORD *)(v75 + 4) = v105;
                    *((_QWORD *)v75 + 6) = v85;
                    v107 = *v106;
                    v75[38] = v121;
                    v108 = *(_QWORD *)(v74 + 48);
                    *(_OWORD *)(v75 + 22) = v107;
                    v109 = *(_OWORD *)(v74 + 160);
                    *((_QWORD *)v75 + 5) = *(_QWORD *)(v108 + 16);
                    *(_OWORD *)(v75 + 56) = v109;
                  }
                }
                v91 = NewIrql;
                _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v135 & *(_DWORD *)(v76 + 8)) + 1LL) << 6)
                                                                + v76));
                KeLowerIrql(v91);
                if ( (int)v130 < 0 )
                {
                  *(_BYTE *)a7 |= 1u;
                }
                else
                {
                  v92 = *(__int64 **)(v67 + 8);
                  v68 = v150[20];
                  v69 = *v92;
                  if ( *(char **)(*v92 + 40) == Ipv4Global )
                    v68 = BYTE8(v149[0]);
                  if ( !(_BYTE)v68 && *((_DWORD *)v92 + 105) == 1 && *((char *)v92 + 411) >= 0 )
                    *(_BYTE *)(a7 + 1) |= 1u;
                }
                v139 = v74;
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v74 + 32), 0xFFFFFFFF) == 1 )
                  IppFreeRoute(&v139);
                v66 = v131;
              }
            }
            if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v69, v68) )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v67 + 8) + 48LL) + 36LL) & 0x1400) == 0x1400 )
              {
                v110 = v125;
                v122 = 0;
                RtlAcquireReadLock((volatile signed __int32 *)(*(_QWORD *)(*v125 + 8LL) + 392LL), &v122);
                v111 = *v110;
                WolContext = IppFindWolContext(*v110);
                if ( !WolContext || !*(_DWORD *)(WolContext + 16) )
                {
                  *(_BYTE *)(a7 + 1) |= 4u;
                  v111 = *v110;
                }
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v111 + 8) + 400LL));
                KeLowerIrql(v122);
              }
              else
              {
                *(_BYTE *)(a7 + 1) |= 4u;
              }
            }
            if ( *(_DWORD *)v67 == 1634496585 )
            {
              if ( *(_DWORD *)(v67 + 24) == 3 )
              {
                IppDereferenceLocalMulticastAddress(v67);
              }
              else
              {
                v104 = *(_QWORD *)(v67 + 32);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v104
                                                  + (unsigned int)(*(_DWORD *)(v104 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v104 + 20)))),
                        0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                  && _InterlockedExchangeAdd64((volatile signed __int64 *)(v104 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
                {
                  IppCleanupLocalAddress(v67);
                }
              }
            }
            else if ( *(_DWORD *)v67 == 1701736521 )
            {
              v93 = *(_DWORD *)(v67 + 4);
              if ( v93 == 2 )
              {
                v93 = 2;
                if ( (*(_BYTE *)(v67 + 69) & 9) == 8 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v67 + 8) + 316LL));
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v67 + 8) + 344LL) + 56LL));
                  v93 = *(_DWORD *)(v67 + 4);
                }
              }
              if ( v93 <= 0 )
                goto LABEL_238;
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v67 + 4), 0xFFFFFFFF) == 1 )
                IppCleanupNeighbor(v67);
            }
          }
          else
          {
            *(_BYTE *)a7 |= 1u;
          }
          v94 = (volatile signed __int32 *)v125;
          *((_DWORD *)v125 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( *((_DWORD *)v94 + 20) )
          {
            LODWORD(InterfaceByIndex) = _InterlockedExchangeAdd(v94 + 20, 0xFFFFFFFF);
            if ( (_DWORD)InterfaceByIndex == 1 )
            {
              v113 = v125;
              v114 = (_DWORD *)v125[20];
              if ( v114 )
              {
                v115 = *((_DWORD *)v125 + 38);
                if ( v115 )
                {
                  v116 = v125[20];
                  if ( !*((_BYTE *)v125 + 72) && !v114[29] && v115 > v114[30] )
                  {
                    --v114[33];
                    v116 = v113[20];
                  }
                  --*(_DWORD *)(v116 + 124);
                  v114 = (_DWORD *)v113[20];
                }
                IppDereferenceRoute(v114);
                v113[20] = 0LL;
              }
              v117 = (_DWORD *)v66[21];
              if ( v117 )
              {
                if ( *v117 == 1634496585 )
                {
                  IppDereferenceLocalAddress((__int64)v117);
                }
                else if ( *v117 == 1701736521 )
                {
                  IppDereferenceNeighbor((__int64)v117);
                }
                v66[21] = 0LL;
              }
              if ( *v113 )
                IppDereferenceLocalAddress(*v113);
              v118 = (void *)v113[22];
              if ( v118 )
                ExFreePoolWithTag(v118, 0x676E7049u);
              LOBYTE(InterfaceByIndex) = FsbFree(v113);
            }
            return InterfaceByIndex;
          }
LABEL_238:
          KeBugCheck(0x1Cu);
        }
        if ( (Buf2[20] & 0xF0) == 0xE0 )
        {
          if ( (*(_DWORD *)&Buf2[20] & 0xFFFFFF) != 0xE0 )
          {
            if ( *(_WORD *)&Buf2[20] == 0xFFEF )
            {
              LODWORD(v40) = 4;
            }
            else
            {
              LODWORD(v40) = 14;
              if ( v100 == -17 )
                LODWORD(v40) = 5;
            }
            goto LABEL_157;
          }
        }
        else
        {
          v129 = v28;
          v101 = &v128;
          if ( ((unsigned __int8)&v128 & 3) != 0 )
          {
            v129 = *(_DWORD *)&Buf2[20];
            v101 = &v129;
          }
          if ( *(_WORD *)&Buf2[20] != 0xFEA9 )
          {
            LODWORD(v40) = 14;
            if ( *(_BYTE *)v101 != 127 )
              goto LABEL_157;
          }
        }
        LODWORD(v40) = 2;
LABEL_157:
        v102 = v100 == 127;
        goto LABEL_158;
      }
LABEL_200:
      *(_BYTE *)a7 |= 1u;
      return InterfaceByIndex;
    }
    goto LABEL_258;
  }
  LOBYTE(InterfaceByIndex) = 23;
  if ( *(_WORD *)(v25 + 28) == 23 )
  {
    LOBYTE(InterfaceByIndex) = IN6_IS_ADDR_LOOPBACK(v23);
  }
  else
  {
    if ( v23->u.Byte[0] == 127 )
      goto LABEL_173;
    LOBYTE(InterfaceByIndex) = 0;
  }
  if ( !(_BYTE)InterfaceByIndex )
    goto LABEL_22;
LABEL_173:
  if ( (v24 & v26) == 0 )
  {
    v27 = v24 ^ *((_DWORD *)v21 + 7);
    goto LABEL_21;
  }
LABEL_258:
  *(_BYTE *)a7 |= 1u;
  if ( v9 )
    LOBYTE(InterfaceByIndex) = IppDereferenceInterface(v9);
  return InterfaceByIndex;
}
