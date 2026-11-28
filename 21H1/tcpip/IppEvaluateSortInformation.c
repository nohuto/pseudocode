/*
 * XREFs of IppEvaluateSortInformation @ 0x1C00269FC
 * Callers:
 *     IppCreateSortedAddressPairs @ 0x1C0026604 (IppCreateSortedAddressPairs.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0023284 (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C00281CC (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C002A420 (IppFindInterfaceByIndex.c)
 *     IppFindOrCreatePath @ 0x1C003C420 (IppFindOrCreatePath.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C006182C (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C006B5A0 (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceNeighbor @ 0x1C006DC40 (IppDereferenceNeighbor.c)
 *     IppCleanupNeighbor @ 0x1C0070670 (IppCleanupNeighbor.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C007D740 (IppGetInterfaceScopeZoneInline.c)
 *     IppCleanupLocalAddress @ 0x1C007E848 (IppCleanupLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C00974CC (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memcmp @ 0x1C009C2F0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     IppFreeRoute @ 0x1C0158008 (IppFreeRoute.c)
 *     IppFindWolContext @ 0x1C0165A4C (IppFindWolContext.c)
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
  __int64 v24; // r8
  __int64 v25; // r9
  unsigned int v26; // ebx
  __int64 v27; // r13
  int v28; // r8d
  int v29; // eax
  __int64 v30; // r8
  __int64 v31; // r9
  int Path; // ebx
  _WORD *v33; // r13
  __int64 v34; // r12
  char v35; // al
  __int64 v36; // rdx
  unsigned int v37; // edi
  __m128i *v38; // rcx
  __m128i v39; // xmm1
  char v40; // al
  __m128i *v41; // rcx
  int v42; // eax
  __int64 v43; // rcx
  unsigned int v44; // ebx
  __int64 v45; // r15
  int v46; // eax
  __int64 v47; // rax
  __int64 v48; // xmm1_8
  __int64 v49; // rcx
  unsigned int v50; // r8d
  int v51; // ecx
  int v52; // edx
  unsigned __int8 v53; // al
  char *v54; // rbx
  KIRQL v55; // r14
  char *v56; // r9
  __int64 v57; // r11
  unsigned int v58; // edx
  char *v59; // r8
  char *v60; // r10
  char v61; // cl
  char v62; // al
  volatile signed __int32 *v63; // rax
  char v64; // dl
  __int64 v65; // rbx
  KIRQL v66; // r15
  unsigned int LockArray_high; // r14d
  __int64 v68; // rdi
  _QWORD *v69; // r13
  __int64 v70; // rdi
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rbx
  KIRQL v74; // r12
  unsigned int v75; // r15d
  __int64 v76; // r14
  __int64 v77; // r14
  _BYTE *v78; // r15
  __int64 v79; // r12
  KIRQL v80; // al
  unsigned int v81; // ecx
  unsigned int v82; // ebx
  __int64 v83; // rbx
  _QWORD *v84; // rcx
  __int64 v85; // r13
  char v86; // al
  __int64 v87; // rbx
  __int64 v88; // rbx
  int v89; // ecx
  int *v90; // rax
  int v91; // ecx
  __int64 v92; // rax
  __int64 v93; // rcx
  KIRQL v94; // cl
  __int64 *v95; // r8
  int v96; // ecx
  volatile signed __int32 *v97; // rdx
  volatile signed __int32 ThreadObjectCompartmentId; // ebx
  KIRQL v99; // di
  _QWORD **v100; // rcx
  _QWORD *i; // rax
  __int8 v102; // al
  __int8 v103; // r8
  int *v104; // rdx
  bool v105; // zf
  __int64 v106; // r8
  __int64 v107; // r8
  __int128 v108; // xmm0
  __int128 *v109; // rax
  __int128 v110; // xmm0
  __int64 v111; // rax
  __int128 v112; // xmm0
  _QWORD *v113; // r14
  __int64 v114; // rbx
  __int64 WolContext; // rax
  _QWORD *v116; // rbx
  _DWORD *v117; // rcx
  unsigned int v118; // edx
  __int64 v119; // rax
  _DWORD *v120; // rcx
  void *v121; // rcx
  char v123; // [rsp+40h] [rbp-C0h] BYREF
  char v124; // [rsp+41h] [rbp-BFh] BYREF
  KIRQL v125; // [rsp+42h] [rbp-BEh] BYREF
  KIRQL NewIrql; // [rsp+43h] [rbp-BDh]
  unsigned __int16 v127; // [rsp+44h] [rbp-BCh] BYREF
  _QWORD *v128; // [rsp+48h] [rbp-B8h] BYREF
  int v129; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *v130; // [rsp+58h] [rbp-A8h]
  int v131; // [rsp+60h] [rbp-A0h] BYREF
  int v132; // [rsp+64h] [rbp-9Ch] BYREF
  volatile signed __int32 **v133; // [rsp+68h] [rbp-98h]
  _DWORD *v134; // [rsp+70h] [rbp-90h]
  _WORD *v135; // [rsp+78h] [rbp-88h]
  int *v136; // [rsp+80h] [rbp-80h] BYREF
  int *v137; // [rsp+88h] [rbp-78h] BYREF
  __int64 v138; // [rsp+90h] [rbp-70h]
  char *v139; // [rsp+98h] [rbp-68h]
  __int64 v140; // [rsp+A0h] [rbp-60h]
  __int64 v141; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v142; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v144; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v145; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v146; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v147; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v148; // [rsp+130h] [rbp+30h] BYREF
  _BYTE Buf2[24]; // [rsp+148h] [rbp+48h] BYREF
  int v150; // [rsp+160h] [rbp+60h]
  __m128i v151; // [rsp+168h] [rbp+68h] BYREF
  _OWORD v152[5]; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v153[80]; // [rsp+1D0h] [rbp+D0h] BYREF

  v134 = a5;
  v7 = a1;
  v8 = a3;
  v138 = a6;
  v9 = 0LL;
  v130 = a1;
  v139 = (char *)(a3 + 4);
  v140 = a4;
  v150 = 0;
  v10 = 0LL;
  v135 = a3;
  v133 = a2;
  v128 = 0LL;
  *(_QWORD *)Buf2 = 23LL;
  *(_OWORD *)&Buf2[8] = 0LL;
  *(_WORD *)a7 = 0;
  v152[3] = 0LL;
  v11 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_1C0202E48);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C0202E48);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_1C0202E48);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_1C0202E50 )
    goto LABEL_201;
  v12 = (char *)Src;
  v13 = (unsigned int)dword_1C0202E50;
  do
  {
    v14 = *((_DWORD *)v12 + 4);
    v15 = v12;
    v16 = v139;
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
  v8 = v135;
  v7 = v130;
  if ( !v10 )
LABEL_201:
    v10 = (char *)&NullPrefixPolicy;
  v19 = *(volatile signed __int32 **)(v10 + 20);
  _InterlockedDecrement(&dword_1C0202E48);
  v130 = v19;
  KeLowerIrql(v11);
  LOBYTE(InterfaceByIndex) = BYTE4(v19);
  *(_DWORD *)(a7 + 8) = (_DWORD)v19;
  v129 = HIDWORD(v19);
  if ( *((_DWORD *)v8 + 2) || v8[6] || v8[7] || v8[8] || v8[9] != 0xFFFF )
  {
    v21 = v7;
    v22 = 4LL;
  }
  else
  {
    if ( !Ipv4Global )
      goto LABEL_200;
    v21 = *v133;
    if ( !*v133 )
    {
      ThreadObjectCompartmentId = *v7;
      if ( !*v7 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v99 = KfRaiseIrql(2u);
      memset(&v144, 0, sizeof(v144));
      _InterlockedIncrement(&dword_1C01FD780);
      if ( !KeTestSpinLock(&qword_1C01FD778) )
      {
        _InterlockedDecrement(&dword_1C01FD780);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD778, &v144);
        _InterlockedIncrement(&dword_1C01FD780);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v144);
      }
      v100 = (_QWORD **)(qword_1C01FD770 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FD76C - 1)));
      for ( i = *v100; i != v100; i = (_QWORD *)*i )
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
      _InterlockedDecrement(&dword_1C01FD780);
      KeLowerIrql(v99);
      LOBYTE(InterfaceByIndex) = (_BYTE)v133;
      *v133 = v21;
      if ( !v21 )
        goto LABEL_200;
    }
    v22 = 10LL;
  }
  v23 = (const IN6_ADDR *)&v8[v22];
  *(_BYTE *)(a7 + 12) = (*(__int64 (__fastcall **)(_WORD *))(*((_QWORD *)v21 + 5) + 152LL))(&v8[v22]);
  v26 = *((_DWORD *)v8 + 6);
  if ( (v26 & 0xF0000000) == 0x10000000 )
  {
    InterfaceByIndex = IppFindInterfaceByIndex(v21, v26 & 0xFFFFFFF, v24, v25);
    v9 = (void *)InterfaceByIndex;
    if ( !InterfaceByIndex )
      goto LABEL_200;
    v26 = 0;
  }
  v27 = *((_QWORD *)v21 + 5);
  LODWORD(InterfaceByIndex) = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v27 + 152))(v23);
  if ( v26 >> 28 )
  {
    if ( v26 >> 28 != (_DWORD)InterfaceByIndex )
      goto LABEL_258;
    v28 = 0xFFFFFFF;
  }
  else
  {
    v28 = 0xFFFFFFF;
    v26 = v26 & 0xFFFFFFF | ((_DWORD)InterfaceByIndex << 28);
  }
  LOBYTE(InterfaceByIndex) = 0;
  if ( (v26 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v26 & 0xFFFFFFF) == 0 )
    {
      v29 = *v21 ^ v26;
LABEL_21:
      v26 ^= v28 & v29;
LABEL_22:
      LODWORD(InterfaceByIndex) = (*(__int64 (__fastcall **)(const IN6_ADDR *))(*((_QWORD *)v21 + 5) + 160LL))(v23);
      v31 = 0LL;
      LODWORD(v133) = -1073741275;
      if ( !(_DWORD)InterfaceByIndex )
        goto LABEL_208;
      if ( v9 )
      {
        LODWORD(InterfaceByIndex) = IppGetInterfaceScopeZoneInline(v9, v26 >> 28, v30, 0LL);
        if ( (v26 & 0xFFFFFFF) == 0 )
        {
          v26 ^= (v26 ^ InterfaceByIndex) & 0xFFFFFFF;
          goto LABEL_24;
        }
        if ( (v26 & 0xFFFFFFF) != (_DWORD)InterfaceByIndex )
        {
LABEL_208:
          Path = -1073741305;
          goto LABEL_27;
        }
      }
LABEL_24:
      Path = IppFindOrCreatePath((_DWORD)v21, (_DWORD)v23, v26, (_DWORD)v9, v31, (__int64)&v128);
      LOBYTE(InterfaceByIndex) = 60;
      if ( Path == -1073741275 )
        Path = -1073741252;
      v31 = 0LL;
LABEL_27:
      if ( v9 )
      {
        LOBYTE(InterfaceByIndex) = IppDereferenceInterface(v9);
        v31 = 0LL;
      }
      if ( Path >= 0 )
      {
        v33 = v135;
        v34 = *v128;
        if ( *(_WORD *)v139 != (_WORD)v31
          || v135[5] != (_WORD)v31
          || v135[6] != (_WORD)v31
          || v135[7] != (_WORD)v31
          || v135[8] != (_WORD)v31
          || (v35 = 1, v135[9] != 0xFFFF) )
        {
          v35 = v31;
        }
        v36 = *(_QWORD *)(v34 + 16);
        v37 = *(_DWORD *)(v36 + 8);
        v38 = *(__m128i **)v36;
        v150 = v37;
        if ( !v35 )
        {
          v39 = *v38;
          v40 = _mm_cvtsi128_si32(*v38);
          *(__m128i *)&Buf2[8] = *v38;
          if ( v40 == -1 )
          {
            v43 = (*(_QWORD *)&Buf2[8] >> 8) & 0xFLL;
          }
          else
          {
            v41 = (__m128i *)&Buf2[8];
            v151 = 0LL;
            if ( ((unsigned __int8)&Buf2[8] & 1) != 0 )
            {
              v151 = v39;
              v41 = &v151;
            }
            if ( v41->m128i_i8[0] == -2 && (v41->m128i_i8[1] & 0xC0) == 0x80
              || v41->m128i_i16[0] == (_WORD)v31
              && v41->m128i_i16[1] == (_WORD)v31
              && v41->m128i_i16[2] == (_WORD)v31
              && v41->m128i_i16[3] == (_WORD)v31
              && v41->m128i_i16[4] == (_WORD)v31
              && v41->m128i_i16[5] == (_WORD)v31
              && v41->m128i_i16[6] == (_WORD)v31
              && v41->m128i_i16[7] == 256 )
            {
              v42 = 2;
            }
            else if ( v41->m128i_i8[0] != -2 || (v42 = 5, (v41->m128i_i8[1] & 0xC0) != 0xC0) )
            {
              v42 = 14;
            }
            LODWORD(v43) = v42;
          }
          if ( *(_DWORD *)&Buf2[8] != (unsigned __int16)v31
            || *(_WORD *)&Buf2[12]
            || *(_QWORD *)&Buf2[14] != __PAIR32__(v31, 0) )
          {
            goto LABEL_42;
          }
          v105 = *(_WORD *)&Buf2[22] == 256;
LABEL_158:
          if ( v105 )
          {
LABEL_43:
            v37 = v31;
            v150 = v31;
            goto LABEL_44;
          }
LABEL_42:
          if ( (_DWORD)v43 != 14 )
            goto LABEL_44;
          goto LABEL_43;
        }
        v102 = v38->m128i_i8[1];
        v103 = v38->m128i_i8[0];
        *(IN6_ADDR *)&Buf2[8] = in6addr_v4mappedprefix;
        Buf2[21] = v102;
        *(_WORD *)&Buf2[22] = v38->m128i_i16[1];
        Buf2[20] = v103;
        v131 = *(_DWORD *)&Buf2[20];
        if ( *(_DWORD *)&Buf2[20] == -1 )
        {
          LODWORD(v43) = 2;
LABEL_44:
          if ( v37 >> 28 == (_DWORD)v43 )
          {
            v37 &= 0xFFFFFFFu;
            v150 = v37;
          }
          v44 = v31;
          v45 = (unsigned int)*v134;
          if ( (_DWORD)v45 )
          {
            while ( 1 )
            {
              v46 = memcmp((const void *)(v140 + 28LL * v44), Buf2, 0x1CuLL);
              v31 = 0LL;
              if ( !v46 )
                break;
              if ( ++v44 >= (unsigned int)v45 )
                goto LABEL_49;
            }
          }
          else
          {
LABEL_49:
            v47 = v140;
            v48 = *(_QWORD *)&Buf2[16];
            v49 = 28 * v45;
            *(_OWORD *)(v49 + v140) = *(_OWORD *)Buf2;
            *(_QWORD *)(v49 + v47 + 16) = v48;
            *(_DWORD *)(v49 + v47 + 24) = v37;
            v44 = (*v134)++;
          }
          *(_DWORD *)v138 = v44;
          if ( *(_BYTE *)(*((_QWORD *)v21 + 5) + 17617LL) == (_BYTE)v31 )
          {
            v50 = v31;
            while ( 1 )
            {
              v51 = *((unsigned __int8 *)v33 + v50 + 8);
              v52 = (unsigned __int8)Buf2[v50 + 8];
              if ( (_BYTE)v51 != (_BYTE)v52 )
                break;
              if ( ++v50 == 16 )
              {
                v53 = 0x80;
                goto LABEL_60;
              }
            }
            if ( ((v52 ^ v51) & 0x80u) == 0 )
            {
              do
                LOBYTE(v31) = v31 + 1;
              while ( ((1 << (7 - v31)) & v51) == ((1 << (7 - v31)) & v52) );
            }
            v53 = v31 + 8 * v50;
            v31 = 0LL;
LABEL_60:
            *(_BYTE *)(a7 + 13) = v53;
            if ( v33[4] == (_WORD)v31
              && v33[5] == (_WORD)v31
              && v33[6] == (_WORD)v31
              && v33[7] == (_WORD)v31
              && v33[8] == (_WORD)v31
              && v33[9] == 0xFFFF )
            {
              v53 -= 96;
              *(_BYTE *)(a7 + 13) = v53;
            }
            if ( (unsigned int)v53 > *(_DWORD *)(v34 + 156) )
              *(_BYTE *)(a7 + 13) = *(_BYTE *)(v34 + 156);
          }
          else
          {
            *(_BYTE *)(a7 + 13) = v31;
          }
          v152[4] = 0LL;
          v54 = (char *)v31;
          v55 = KfRaiseIrql(2u);
          memset(&v145, 0, sizeof(v145));
          _InterlockedIncrement(&dword_1C0202E48);
          if ( !KeTestSpinLock(&PrefixPolicyTable) )
          {
            _InterlockedDecrement(&dword_1C0202E48);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v145);
            _InterlockedIncrement(&dword_1C0202E48);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v145);
          }
          if ( !dword_1C0202E50 )
            goto LABEL_219;
          v56 = (char *)Src;
          v57 = (unsigned int)dword_1C0202E50;
          do
          {
            v58 = *((_DWORD *)v56 + 4);
            v59 = &Buf2[8];
            v60 = v56;
            while ( v58 > 8 )
            {
              v61 = *v59++;
              v62 = *v60++;
              if ( v61 != v62 )
                goto LABEL_74;
              v58 -= 8;
            }
            if ( (!v58 || (unsigned __int8)*v59 >> (8 - v58) == (unsigned __int8)*v60 >> (8 - v58))
              && (!v54 || *((_DWORD *)v54 + 4) < *((_DWORD *)v56 + 4)) )
            {
              v54 = v56;
            }
LABEL_74:
            v56 += 28;
            --v57;
          }
          while ( v57 );
          if ( !v54 )
LABEL_219:
            v54 = (char *)&NullPrefixPolicy;
          v63 = *(volatile signed __int32 **)(v54 + 20);
          _InterlockedDecrement(&dword_1C0202E48);
          v130 = v63;
          KeLowerIrql(v55);
          if ( v129 != HIDWORD(v130) && v129 != -1 && HIDWORD(v130) != -1 )
            *(_BYTE *)a7 |= 8u;
          v64 = *(_BYTE *)a7 & 0xFD | (*(_BYTE *)(a7 + 12) != *(_DWORD *)(*(_QWORD *)(v34 + 16) + 8LL) >> 28 ? 2 : 0);
          *(_BYTE *)a7 = v64;
          if ( *(_DWORD *)(v34 + 104) != 4 )
            *(_BYTE *)a7 = v64 | 4;
          v65 = **(_QWORD **)(*v128 + 8LL) + 768LL;
          v66 = KfRaiseIrql(2u);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v68 = ((LockArray_high & *(_DWORD *)(v65 + 8)) + 1LL) << 6;
          memset(&v146, 0, sizeof(v146));
          _InterlockedIncrement((volatile signed __int32 *)(v68 + v65));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v65) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v68 + v65));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v65, &v146);
            _InterlockedIncrement((volatile signed __int32 *)(v68 + v65));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v146);
          }
          v69 = v128;
          v134 = v128;
          v70 = v128[21];
          if ( v70 )
          {
            if ( *(_DWORD *)v70 == 1634496585 )
            {
              v106 = *(_QWORD *)(v70 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v106
                                                + (unsigned int)(*(_DWORD *)(v106 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v106 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v106 + 24), 2uLL);
            }
            else if ( *(_DWORD *)v70 == 1701736521 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v70 + 4));
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v65 + 8)) + 1LL) << 6) + v65));
          KeLowerIrql(v66);
          if ( v70 )
          {
            *(_DWORD *)(a7 + 4) = *(_DWORD *)(*(_QWORD *)(v70 + 8) + 416LL);
            v72 = *(_QWORD *)(*(_QWORD *)(v70 + 8) + 48LL);
            LOBYTE(v71) = *(_BYTE *)a7 & 0x7F | (*(_DWORD *)(v72 + 20) != 131 ? 0 : 0x80);
            *(_BYTE *)a7 = v71;
            if ( *(_DWORD *)v70 == 1701736521 )
            {
              if ( *(_BYTE *)(v70 + 68)
                || *(_DWORD *)(*(_QWORD *)(v70 + 16) + 88LL) != 1
                || (*(_BYTE *)(*(_QWORD *)(v70 + 8) + 411LL) & 8) != 0 )
              {
                *(_BYTE *)a7 = v71 | 1;
              }
              v73 = **(_QWORD **)(*v128 + 8LL) + 768LL;
              v74 = KfRaiseIrql(2u);
              v75 = HIDWORD(KeGetPcr()[1].LockArray);
              v76 = ((v75 & *(_DWORD *)(v73 + 8)) + 1LL) << 6;
              memset(&v147, 0, sizeof(v147));
              _InterlockedIncrement((volatile signed __int32 *)(v76 + v73));
              if ( !KeTestSpinLock((PKSPIN_LOCK)v73) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v76 + v73));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v73, &v147);
                _InterlockedIncrement((volatile signed __int32 *)(v76 + v73));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v147);
              }
              v77 = v128[20];
              if ( v77 )
                _InterlockedIncrement((volatile signed __int32 *)(v77 + 32));
              _InterlockedDecrement((volatile signed __int32 *)((((v75 & *(_DWORD *)(v73 + 8)) + 1LL) << 6) + v73));
              KeLowerIrql(v74);
              if ( v77 )
              {
                memset(v152, 0, 48);
                memset(v153, 0, 0x48uLL);
                v78 = v153;
                if ( *(char **)(**(_QWORD **)(v70 + 8) + 40LL) == &Ipv4Global )
                  v78 = v152;
                v79 = **(_QWORD **)(v77 + 48) + 192LL;
                v80 = KfRaiseIrql(2u);
                v81 = HIDWORD(KeGetPcr()[1].LockArray);
                v82 = *(_DWORD *)(v79 + 8);
                NewIrql = v80;
                v138 = v81;
                v83 = ((v81 & v82) + 1LL) << 6;
                memset(&v148, 0, sizeof(v148));
                _InterlockedIncrement((volatile signed __int32 *)(v83 + v79));
                if ( !KeTestSpinLock((PKSPIN_LOCK)v79) )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v83 + v79));
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v79, &v148);
                  _InterlockedIncrement((volatile signed __int32 *)(v83 + v79));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v148);
                }
                v84 = *(_QWORD **)(v77 + 48);
                v123 = 0;
                v124 = 0;
                v141 = 0LL;
                v136 = 0LL;
                v137 = 0LL;
                v127 = 0;
                v85 = *(_QWORD *)(*v84 + 40LL);
                v86 = *(_BYTE *)(v77 + 28);
                if ( v86 < 0 )
                {
                  LODWORD(v133) = 0;
                  if ( (v86 & 1) != 0 || (v87 = *(_QWORD *)(v77 + 144)) == 0 )
                    v88 = v84[2];
                  else
                    v88 = *(_QWORD *)(*(_QWORD *)(v87 + 16) + 16LL);
                  PtGetKey(v77, &v141, &v127);
                  (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v85 + 176))(
                    v141,
                    v127,
                    &v136,
                    &v123,
                    &v137,
                    &v124);
                  if ( (char *)v85 == &Ipv4Global )
                  {
                    v89 = *v136;
                    v78[8] = v123;
                    v90 = v137;
                    *((_DWORD *)v78 + 1) = v89;
                    *((_QWORD *)v78 + 4) = v88;
                    v91 = *v90;
                    v78[16] = v124;
                    v92 = *(_QWORD *)(v77 + 48);
                    *((_DWORD *)v78 + 3) = v91;
                    v93 = *(_QWORD *)(v92 + 16);
                    LODWORD(v92) = *(_DWORD *)(v77 + 160);
                    *((_QWORD *)v78 + 3) = v93;
                    *((_DWORD *)v78 + 10) = v92;
                  }
                  else
                  {
                    v108 = *(_OWORD *)v136;
                    v78[20] = v123;
                    v109 = (__int128 *)v137;
                    *(_OWORD *)(v78 + 4) = v108;
                    *((_QWORD *)v78 + 6) = v88;
                    v110 = *v109;
                    v78[38] = v124;
                    v111 = *(_QWORD *)(v77 + 48);
                    *(_OWORD *)(v78 + 22) = v110;
                    v112 = *(_OWORD *)(v77 + 160);
                    *((_QWORD *)v78 + 5) = *(_QWORD *)(v111 + 16);
                    *(_OWORD *)(v78 + 56) = v112;
                  }
                }
                v94 = NewIrql;
                _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v138 & *(_DWORD *)(v79 + 8)) + 1LL) << 6)
                                                                + v79));
                KeLowerIrql(v94);
                if ( (int)v133 < 0 )
                {
                  *(_BYTE *)a7 |= 1u;
                }
                else
                {
                  v95 = *(__int64 **)(v70 + 8);
                  v71 = v153[20];
                  v72 = *v95;
                  if ( *(char **)(*v95 + 40) == &Ipv4Global )
                    v71 = BYTE8(v152[0]);
                  if ( !(_BYTE)v71 && *((_DWORD *)v95 + 105) == 1 && *((char *)v95 + 411) >= 0 )
                    *(_BYTE *)(a7 + 1) |= 1u;
                }
                v142 = v77;
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v77 + 32), 0xFFFFFFFF) == 1 )
                  IppFreeRoute(&v142);
                v69 = v134;
              }
            }
            if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v72, v71) )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v70 + 8) + 48LL) + 36LL) & 0x1400) == 0x1400 )
              {
                v113 = v128;
                v125 = 0;
                RtlAcquireReadLock((volatile signed __int32 *)(*(_QWORD *)(*v128 + 8LL) + 392LL), &v125);
                v114 = *v113;
                WolContext = IppFindWolContext(*v113);
                if ( !WolContext || !*(_DWORD *)(WolContext + 16) )
                {
                  *(_BYTE *)(a7 + 1) |= 4u;
                  v114 = *v113;
                }
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v114 + 8) + 400LL));
                KeLowerIrql(v125);
              }
              else
              {
                *(_BYTE *)(a7 + 1) |= 4u;
              }
            }
            if ( *(_DWORD *)v70 == 1634496585 )
            {
              if ( *(_DWORD *)(v70 + 24) == 3 )
              {
                IppDereferenceLocalMulticastAddress(v70);
              }
              else
              {
                v107 = *(_QWORD *)(v70 + 32);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v107
                                                  + (unsigned int)(*(_DWORD *)(v107 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v107 + 20)))),
                        0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                  && _InterlockedExchangeAdd64((volatile signed __int64 *)(v107 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
                {
                  IppCleanupLocalAddress(v70);
                }
              }
            }
            else if ( *(_DWORD *)v70 == 1701736521 )
            {
              v96 = *(_DWORD *)(v70 + 4);
              if ( v96 == 2 )
              {
                v96 = 2;
                if ( (*(_BYTE *)(v70 + 69) & 9) == 8 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v70 + 8) + 316LL));
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v70 + 8) + 344LL) + 56LL));
                  v96 = *(_DWORD *)(v70 + 4);
                }
              }
              if ( v96 <= 0 )
                goto LABEL_238;
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v70 + 4), 0xFFFFFFFF) == 1 )
                IppCleanupNeighbor(v70);
            }
          }
          else
          {
            *(_BYTE *)a7 |= 1u;
          }
          v97 = (volatile signed __int32 *)v128;
          *((_DWORD *)v128 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( *((_DWORD *)v97 + 20) )
          {
            LODWORD(InterfaceByIndex) = _InterlockedExchangeAdd(v97 + 20, 0xFFFFFFFF);
            if ( (_DWORD)InterfaceByIndex == 1 )
            {
              v116 = v128;
              v117 = (_DWORD *)v128[20];
              if ( v117 )
              {
                v118 = *((_DWORD *)v128 + 38);
                if ( v118 )
                {
                  v119 = v128[20];
                  if ( !*((_BYTE *)v128 + 72) && !v117[29] && v118 > v117[30] )
                  {
                    --v117[33];
                    v119 = v116[20];
                  }
                  --*(_DWORD *)(v119 + 124);
                  v117 = (_DWORD *)v116[20];
                }
                IppDereferenceRoute(v117);
                v116[20] = 0LL;
              }
              v120 = (_DWORD *)v69[21];
              if ( v120 )
              {
                if ( *v120 == 1634496585 )
                {
                  IppDereferenceLocalAddress(v120);
                }
                else if ( *v120 == 1701736521 )
                {
                  IppDereferenceNeighbor();
                }
                v69[21] = 0LL;
              }
              if ( *v116 )
                IppDereferenceLocalAddress(*v116);
              v121 = (void *)v116[22];
              if ( v121 )
                ExFreePoolWithTag(v121, 0x676E7049u);
              LOBYTE(InterfaceByIndex) = FsbFree(v116);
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
              LODWORD(v43) = 4;
            }
            else
            {
              LODWORD(v43) = 14;
              if ( v103 == -17 )
                LODWORD(v43) = 5;
            }
            goto LABEL_157;
          }
        }
        else
        {
          v132 = v31;
          v104 = &v131;
          if ( ((unsigned __int8)&v131 & 3) != 0 )
          {
            v132 = *(_DWORD *)&Buf2[20];
            v104 = &v132;
          }
          if ( *(_WORD *)&Buf2[20] != 0xFEA9 )
          {
            LODWORD(v43) = 14;
            if ( *(_BYTE *)v104 != 127 )
              goto LABEL_157;
          }
        }
        LODWORD(v43) = 2;
LABEL_157:
        v105 = v103 == 127;
        goto LABEL_158;
      }
LABEL_200:
      *(_BYTE *)a7 |= 1u;
      return InterfaceByIndex;
    }
    goto LABEL_258;
  }
  LOBYTE(InterfaceByIndex) = 23;
  if ( *(_WORD *)(v27 + 28) == 23 )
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
  if ( (v26 & v28) == 0 )
  {
    v29 = v26 ^ *((_DWORD *)v21 + 7);
    goto LABEL_21;
  }
LABEL_258:
  *(_BYTE *)a7 |= 1u;
  if ( v9 )
    LOBYTE(InterfaceByIndex) = IppDereferenceInterface(v9);
  return InterfaceByIndex;
}
