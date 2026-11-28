/*
 * XREFs of UdpReceiveDatagrams @ 0x1C004BDF0
 * Callers:
 *     UdpNlClientReceivePreValidatedDatagrams @ 0x1C004BCD0 (UdpNlClientReceivePreValidatedDatagrams.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C00071AC (INETADDR_SETSOCKADDR.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0020300 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     WfpInTransportShimV4Discard @ 0x1C004B848 (WfpInTransportShimV4Discard.c)
 *     UdpDeliverDatagrams @ 0x1C004D130 (UdpDeliverDatagrams.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C004E634 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     UdpDiscardDatagrams @ 0x1C004E8A8 (UdpDiscardDatagrams.c)
 *     InetInspectReceiveDiscard @ 0x1C004E968 (InetInspectReceiveDiscard.c)
 *     WfpInTransportShimV6Discard @ 0x1C004EC0C (WfpInTransportShimV6Discard.c)
 *     RtlAcquireScalableReadLock @ 0x1C006B6F4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C006C198 (RtlReleaseScalableReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C0095C08 (ReferenceEndpointInAssignmentIfMatched.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 *     McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer @ 0x1C00F159C (McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C00F3AA8 (LookupEndpointFromPerProcEndpointTable.c)
 *     UdpBeginDelivery @ 0x1C011E398 (UdpBeginDelivery.c)
 *     InetGetCompartmentUnderLock @ 0x1C01B9F54 (InetGetCompartmentUnderLock.c)
 */

void __fastcall UdpReceiveDatagrams(__int64 a1, __int64 *a2)
{
  __int64 j; // r12
  __int64 *v3; // r13
  _QWORD *v4; // rdi
  UINT AlignOffset; // r9d
  int v6; // r14d
  int v7; // esi
  __int64 v8; // rbx
  const IN6_ADDR *v9; // rcx
  struct _NET_BUFFER *v10; // rbx
  _QWORD *DataBuffer; // rax
  unsigned int v12; // r15d
  __int64 v13; // rcx
  unsigned int v14; // ecx
  unsigned __int64 v15; // rcx
  _QWORD *v16; // rax
  _DWORD *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  int v21; // eax
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // r14
  unsigned int **v25; // rax
  PVOID v26; // rbx
  unsigned int v27; // edi
  __int64 v28; // rdi
  __int64 *v29; // rax
  unsigned __int8 v30; // di
  unsigned int v31; // esi
  __int64 v32; // r14
  unsigned __int64 v33; // rbx
  __int64 v34; // r15
  __int64 *i; // rbx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rdx
  unsigned int v39; // ecx
  void *PoolWithTag; // rdi
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // r8
  unsigned int v45; // r15d
  __int64 v46; // rcx
  int v47; // r15d
  __int16 v48; // bx
  __int16 v49; // r14
  int v50; // edi
  int v51; // esi
  __int64 v52; // rax
  __int64 v53; // rcx
  int v54; // r9d
  __int128 *v55; // r8
  __int16 v56; // cx
  __int16 v57; // cx
  UCHAR v58; // al
  int v59; // r8d
  __int64 *v60; // rdi
  _QWORD *v61; // r14
  int v62; // r12d
  int v63; // r15d
  __int64 v64; // rsi
  const IN6_ADDR *v65; // rcx
  struct _NET_BUFFER *v66; // rsi
  _WORD *v67; // rax
  unsigned int v68; // r13d
  __int64 v69; // rcx
  unsigned int v70; // ecx
  unsigned __int64 v71; // rcx
  __int16 v72; // r11
  int v73; // esi
  int v74; // r14d
  __int64 v75; // rax
  __int64 v76; // rcx
  int v77; // r9d
  __int128 *v78; // r8
  __int16 v79; // cx
  _QWORD *v80; // rax
  _DWORD *v81; // rcx
  __int64 v82; // rcx
  __int64 v83; // rdx
  int v84; // eax
  int v85; // eax
  int v86; // eax
  __int64 v87; // rax
  __int16 v88; // r11
  __int16 v89; // cx
  UCHAR v90; // al
  int v91; // r8d
  void *v92; // r14
  unsigned int v93; // esi
  _QWORD *v94; // rdi
  unsigned __int64 v95; // rbx
  _QWORD *v96; // rdx
  __int64 *v97; // rdi
  unsigned int v98; // esi
  unsigned int **v99; // rax
  PVOID v100; // rbx
  unsigned int v101; // edi
  __int64 CompartmentUnderLock; // rdi
  __int64 *v103; // rax
  __int64 v104; // r13
  unsigned __int64 v105; // rbx
  __int64 v106; // r15
  __int64 v107; // rbx
  __int64 v108; // rdi
  __int64 v109; // rax
  __int64 v110; // rax
  __int64 v111; // rax
  __int64 v112; // r15
  unsigned __int8 v113; // r14
  __int64 *v114; // rsi
  __int64 v115; // rax
  unsigned __int64 v116; // rbx
  unsigned __int64 v117; // rbx
  _QWORD *v118; // rdx
  struct _NET_BUFFER *v119; // rcx
  unsigned int CurrentMdlOffset; // eax
  int v121; // [rsp+28h] [rbp-D8h]
  int v122; // [rsp+30h] [rbp-D0h]
  char v123; // [rsp+60h] [rbp-A0h]
  int v124; // [rsp+64h] [rbp-9Ch]
  __int16 v125[4]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v126; // [rsp+70h] [rbp-90h]
  void *Src; // [rsp+78h] [rbp-88h]
  __int16 v128[2]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v129; // [rsp+84h] [rbp-7Ch] BYREF
  __int16 v130; // [rsp+88h] [rbp-78h] BYREF
  __int64 v131; // [rsp+90h] [rbp-70h]
  __int64 *v132; // [rsp+98h] [rbp-68h]
  _QWORD *v133; // [rsp+A0h] [rbp-60h] BYREF
  __int64 *v134; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v135; // [rsp+B0h] [rbp-50h]
  __int64 v136; // [rsp+B8h] [rbp-48h]
  unsigned int v137; // [rsp+C0h] [rbp-40h]
  unsigned int LockArray_high; // [rsp+C4h] [rbp-3Ch]
  ULONG ActiveProcessorCount; // [rsp+C8h] [rbp-38h]
  __int64 v140; // [rsp+D0h] [rbp-30h]
  __int128 v141; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v142; // [rsp+E8h] [rbp-18h]
  __int128 v143; // [rsp+F8h] [rbp-8h]
  __int128 v144; // [rsp+108h] [rbp+8h] BYREF
  __int128 v145; // [rsp+118h] [rbp+18h]
  __int128 v146; // [rsp+128h] [rbp+28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v148; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v149; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v150; // [rsp+180h] [rbp+80h] BYREF
  _OWORD v151[8]; // [rsp+1A0h] [rbp+A0h] BYREF
  _OWORD v152[8]; // [rsp+220h] [rbp+120h] BYREF
  _OWORD v153[8]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _OWORD v154[8]; // [rsp+320h] [rbp+220h] BYREF
  _OWORD v155[2]; // [rsp+3A0h] [rbp+2A0h] BYREF
  __int64 v156; // [rsp+3C0h] [rbp+2C0h]

  v131 = a1;
  v156 = 0LL;
  v132 = a2;
  Src = v155;
  j = a1;
  memset(v155, 0, sizeof(v155));
  v3 = a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v126 = 5;
  v123 = 1;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  while ( 1 )
  {
    v4 = (_QWORD *)v3[9];
    AlignOffset = 0;
    v6 = -1073741811;
    v7 = 2;
    if ( v4 )
      break;
    v8 = v3[1];
    if ( *(int *)(v8 + 140) < 0 )
      goto LABEL_18;
    v9 = (const IN6_ADDR *)v3[3];
    if ( *(_WORD *)(j + 24) == 23 )
    {
      if ( !IN6_IS_ADDR_UNSPECIFIED(v9) )
        goto LABEL_6;
    }
    else if ( *(_DWORD *)v9->u.Byte )
    {
      goto LABEL_6;
    }
    if ( *(_DWORD *)(v3[4] + 24) != 4 )
    {
      v7 = AlignOffset;
LABEL_17:
      v122 = v7;
      v121 = 0;
      InetInspectReceiveDiscard(*(unsigned __int16 *)(j + 24), 17LL, 0LL);
      *(_DWORD *)(v3[1] + 140) = v6;
      v15 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
      ++*(_DWORD *)(v15 + *(_QWORD *)(j + 128) + 12);
      goto LABEL_18;
    }
LABEL_6:
    v10 = *(struct _NET_BUFFER **)(v8 + 8);
    if ( v10->DataLength < 8 )
      goto LABEL_17;
    DataBuffer = NdisGetDataBuffer(v10, 8u, v3 + 11, 1u, AlignOffset);
    v4 = DataBuffer;
    v12 = (unsigned __int16)__ROR2__(*((_WORD *)DataBuffer + 2), 8);
    if ( v12 < 8 || v12 > v10->DataLength )
      goto LABEL_17;
    v13 = v3[1];
    if ( !*(_WORD *)(v13 + 280) )
    {
      if ( *((_WORD *)DataBuffer + 3) )
      {
        v141 = 0LL;
        v142 = 0LL;
        v143 = 0LL;
        v16 = (_QWORD *)WfpNblInfoGet(v13);
        if ( !v16 || v16 == MmBadPointer || (v17 = (_DWORD *)v16[3]) == 0LL || (*v17 & 0x100000) == 0 )
        {
          v18 = *(_QWORD *)(j + 32);
          v19 = v3[1];
          v20 = *(_DWORD *)(v18 + 16);
          if ( v20 == 6 )
          {
            v21 = *(_DWORD *)(v19 + 144);
            if ( (v21 & 8) == 0 )
            {
              if ( (v21 & 1) != 0 )
              {
                v7 = 3;
                v6 = -1073741761;
                goto LABEL_17;
              }
              goto LABEL_31;
            }
          }
          else
          {
            if ( v20 != 17 )
              goto LABEL_31;
            v22 = *(_DWORD *)(v19 + 144);
            if ( (v22 & 0x10) == 0 )
            {
              if ( (v22 & 2) != 0 )
                goto LABEL_32;
LABEL_31:
              *(_QWORD *)&v141 = *(_QWORD *)(j + 40);
              *((_QWORD *)&v141 + 1) = *(_QWORD *)(v19 + 8);
              *(_QWORD *)&v142 = v3[3];
              *((_QWORD *)&v142 + 1) = **(_QWORD **)(v3[4] + 16);
              *(_QWORD *)&v143 = *(unsigned int *)(v18 + 16);
              v23 = *(_QWORD *)(j + 48);
              DWORD2(v143) = v12;
              if ( (*(unsigned int (__fastcall **)(__int128 *))(v23 + 8))(&v141) != 0xFFFF )
              {
LABEL_32:
                v7 = 3;
                v6 = -1073741761;
                goto LABEL_17;
              }
            }
          }
        }
      }
      else if ( *(_WORD *)(j + 24) == 23 )
      {
        goto LABEL_32;
      }
    }
    v14 = v10->CurrentMdlOffset + 8;
    if ( v14 >= *(_DWORD *)(v10->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v10, 8u, 0, 0LL);
    }
    else
    {
      v10->DataOffset += 8;
      v10->DataLength -= 8;
      v10->CurrentMdlOffset = v14;
    }
    *((_DWORD *)v3 + 12) += 8;
    v3[9] = (__int64)v4;
    if ( v4 )
      break;
LABEL_18:
    v3 = (__int64 *)*v3;
    v132 = v3;
    if ( !v3 )
      return;
  }
  *(_QWORD *)v125 = *v4;
  while ( 2 )
  {
    v24 = v3[4];
    v134 = 0LL;
    v133 = 0LL;
    v136 = v24;
    if ( (unsigned int)(*(_DWORD *)(v24 + 24) - 1) <= 1 )
    {
      if ( (v3[2] & 1) != 0 )
        v98 = *(_DWORD *)(v3[1] + 208) % ActiveProcessorCount;
      else
        v98 = LockArray_high;
      v99 = *(unsigned int ***)(v24 + 8);
      v100 = UdpCompartmentSet;
      v137 = 0;
      v101 = **v99;
      if ( v101 == 1 )
      {
        CompartmentUnderLock = *((_QWORD *)UdpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v100, v101, 0LL);
        RtlReleaseScalableReadLock(v100, v137, 0LL);
      }
      v103 = *(__int64 **)(CompartmentUnderLock + 32);
      memset(&v149, 0, sizeof(v149));
      v104 = *v103;
      v105 = (unsigned __int16)__ROR2__(v125[1], 8);
      v106 = *(_QWORD *)(*v103 + 8 * (v105 >> 8) + 224);
      v140 = v106;
      _InterlockedIncrement((volatile signed __int32 *)(v106 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v106) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v106 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v106, &v149);
        _InterlockedIncrement((volatile signed __int32 *)(v106 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v149);
      }
      if ( !*(_WORD *)(v106 + 16) )
      {
        v107 = 0LL;
LABEL_197:
        _InterlockedDecrement((volatile signed __int32 *)(v106 + 8));
        v116 = v107 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v116 )
        {
          v117 = v116 - 112;
          memset(&v150, 0, sizeof(v150));
          _InterlockedIncrement((volatile signed __int32 *)(v117 + 8));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v117) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v117 + 8));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v117, &v150);
            _InterlockedIncrement((volatile signed __int32 *)(v117 + 8));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v150);
          }
          v97 = v132;
          if ( (*(_DWORD *)(v117 + 20) & 8) != 0 )
          {
            UdpDeliverDatagrams(j, v117, v132, v125, &v134, &v133, v122);
          }
          else
          {
            _InterlockedDecrement((volatile signed __int32 *)(v117 + 8));
            UdpDiscardDatagrams(j, (_DWORD)v97, (unsigned int)v125, (unsigned int)&v134, (__int64)&v133);
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v117 + 16), 0xFFFFFFFF) == 1 )
          {
            v118 = (_QWORD *)(v117 + 200);
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v118);
            }
            else
            {
              *v118 = 0LL;
              UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v117 + 200));
            }
          }
        }
        else
        {
          v97 = v132;
          UdpDiscardDatagrams(j, (_DWORD)v132, (unsigned int)v125, (unsigned int)&v134, (__int64)&v133);
        }
        v92 = Src;
        goto LABEL_209;
      }
      v108 = *(_QWORD *)(v106 + 24) + 32LL * (unsigned __int8)v105;
      if ( *(_QWORD *)(v108 + 16) && (*(_DWORD *)v108 & 2) != 0 && *(_QWORD *)(v108 + 24) )
      {
        v109 = LookupEndpointFromPerProcEndpointTable(
                 *(_QWORD *)(v106 + 24) + 32LL * (unsigned __int8)v105,
                 *(unsigned __int16 *)(j + 24),
                 *(_QWORD *)(v24 + 16),
                 v98);
        v107 = v109;
        if ( v109 )
        {
          if ( (unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v104, v109, j, v24, 1) )
            goto LABEL_197;
        }
        v110 = LookupEndpointFromPerProcEndpointTable(v108, *(unsigned __int16 *)(j + 24), 0LL, v98);
        v107 = v110;
        if ( v110 )
        {
          if ( (unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v104, v110, j, v24, 1) )
            goto LABEL_197;
        }
        v111 = LookupEndpointFromPerProcEndpointTable(v108, 0LL, 0LL, v98);
        v107 = v111;
        if ( v111 )
        {
          if ( (unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v104, v111, j, v24, 1) )
            goto LABEL_197;
        }
      }
      v107 = *(_QWORD *)(v108 + 16);
      if ( !v107 )
        goto LABEL_197;
      v112 = v24;
      while ( 1 )
      {
        v130 = 0;
        v113 = v107 & 3;
        if ( (v107 & 3) != 0 )
        {
          v115 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int16 *))(v104 + 112))(
                   v107 & 0xFFFFFFFFFFFFFFFCuLL,
                   v113,
                   &v130);
          v114 = (__int64 *)(v107 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( v115 != -1 && (!v130 || v130 == *(_WORD *)(j + 24)) )
          {
            v114 = (__int64 *)(v107 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( (!v115 || v115 == *(_QWORD *)(v112 + 16))
              && v113 == 1
              && (*(_DWORD *)((v107 & 0xFFFFFFFFFFFFFFFCuLL) + 16) & 2) == 0
              && (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, _QWORD))(v104 + 128))(
                   v107 & 0xFFFFFFFFFFFFFFFCuLL,
                   1LL,
                   j,
                   v112,
                   0LL) )
            {
LABEL_196:
              v106 = v140;
              goto LABEL_197;
            }
          }
        }
        else
        {
          v114 = (__int64 *)(v107 & 0xFFFFFFFFFFFFFFFCuLL);
        }
        v107 = *v114;
        if ( !*v114 )
          goto LABEL_196;
      }
    }
    v25 = *(unsigned int ***)(v24 + 8);
    v26 = UdpCompartmentSet;
    v135 = 0;
    v27 = **v25;
    if ( v27 == 1 )
    {
      v28 = *((_QWORD *)UdpCompartmentSet + 41);
    }
    else
    {
      RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet);
      v28 = InetGetCompartmentUnderLock(v26, v27, 0LL);
      RtlReleaseScalableReadLock(v26, v135, 0LL);
    }
    v29 = *(__int64 **)(v28 + 32);
    v30 = 1;
    v31 = 0;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v32 = *v29;
    v33 = (unsigned __int16)__ROR2__(v125[1], 8);
    v34 = *(_QWORD *)(*v29 + 8 * (v33 >> 8) + 224);
    _InterlockedIncrement((volatile signed __int32 *)(v34 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v34) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v34 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v34, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v34 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( *(_WORD *)(v34 + 16) )
    {
      for ( i = (__int64 *)(32LL * (unsigned __int8)v33 + 16 + *(_QWORD *)(v34 + 24));
            *i;
            i = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        v128[0] = 0;
        v36 = *i;
        v37 = (unsigned __int8)*i;
        if ( !*i || (v36 & 3) != 0 )
        {
          LOBYTE(v37) = v37 & 3;
          if ( (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v32 + 112))(
                 v36 & 0xFFFFFFFFFFFFFFFCuLL,
                 v37,
                 v128) != -1
            && (!v128[0] || !j || v128[0] == *(_WORD *)(j + 24)) )
          {
            while ( 1 )
            {
              if ( v31 < v126 )
              {
                PoolWithTag = Src;
              }
              else
              {
                v39 = 10 * v126 + 1;
                v126 = v39;
                if ( v39 <= v31 || (PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v39, 0x43456E49u)) == 0LL )
                {
                  v30 = 0;
                  v126 = v31;
                  goto LABEL_72;
                }
                if ( Src )
                {
                  memmove(PoolWithTag, Src, 8LL * v31);
                  if ( !v123 )
                    ExFreePoolWithTag(Src, 0x43456E49u);
                }
                v123 = 0;
                Src = PoolWithTag;
              }
              if ( (*(_BYTE *)i & 3) == 1 )
              {
                LOBYTE(v38) = 1;
                if ( (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, __int64 *, int))(v32 + 128))(
                       *i & 0xFFFFFFFFFFFFFFFCuLL,
                       v38,
                       j,
                       v136,
                       v3,
                       v121) )
                {
                  v41 = v31++;
                  *((_QWORD *)PoolWithTag + v41) = *i;
                }
              }
              i = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
              if ( !*i )
              {
LABEL_71:
                v30 = 1;
                goto LABEL_72;
              }
              while ( 1 )
              {
                v129 = 0;
                v42 = *i;
                v43 = (unsigned __int8)*i;
                if ( !*i || (v42 & 3) != 0 )
                {
                  LOBYTE(v43) = v43 & 3;
                  if ( (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v32 + 112))(
                         v42 & 0xFFFFFFFFFFFFFFFCuLL,
                         v43,
                         &v129) != -1
                    && (!v129 || !j || v129 == *(_WORD *)(j + 24)) )
                  {
                    break;
                  }
                }
                i = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
                if ( !*i )
                  goto LABEL_71;
              }
            }
          }
        }
      }
    }
LABEL_72:
    _InterlockedDecrement((volatile signed __int32 *)(v34 + 8));
    v44 = 0LL;
    v45 = v126;
    if ( v31 < v126 )
      *((_QWORD *)Src + v31) = 0LL;
    LODWORD(v46) = 0;
    if ( v31 )
      LODWORD(v46) = v30;
    LODWORD(v136) = v46;
    if ( (_BYTE)v46 )
    {
      v60 = 0LL;
      goto LABEL_149;
    }
    v47 = 1;
    v48 = v125[0];
    v49 = v125[1];
    v140 = v3[4];
    v124 = 1;
    *(_DWORD *)(v3[1] + 140) = -1073741249;
    v50 = *(unsigned __int16 *)(j + 24);
    v51 = *((_DWORD *)v3 + 12) - 8;
    if ( (byte_1C0206C46 & 2) != 0 )
    {
      v52 = v3[4];
      memset(v152, 0, sizeof(v152));
      memset(v151, 0, sizeof(v151));
      v53 = *(_QWORD *)(v52 + 16);
      v54 = *(_DWORD *)(v53 + 8);
      v55 = *(__int128 **)v53;
      v56 = v50 == 23 ? 23 : v50;
      INETADDR_SETSOCKADDR(v56, (__int64)v152, v55, v54, v49);
      v57 = v50 == 23 ? 23 : v50;
      INETADDR_SETSOCKADDR(v57, (__int64)v151, (__int128 *)v3[3], *((_DWORD *)v3 + 5), v48);
      if ( dword_1C01FECA4 == 1 )
      {
        v58 = SOCKADDR_SIZE(v50);
        McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v58,
          v59,
          17,
          v50,
          v58,
          (__int64)v152,
          v58,
          (__int64)v151,
          4,
          1);
      }
    }
    if ( v50 == 2 )
    {
      WfpInTransportShimV4Discard(v3[4], v3[3], 17, v49, v48, v3[2] & 1, v51, 8u, v3[7], *((_DWORD *)v3 + 16), v3[1], 4);
    }
    else if ( v50 == 23 )
    {
      WfpInTransportShimV6Discard(v3[4], v3[3], 17, v48, v3[2] & 1, v51, 8, v3[7], *((_DWORD *)v3 + 16), v3[1], 4);
    }
    v60 = (__int64 *)*v3;
    if ( !*v3 )
      goto LABEL_147;
    while ( 2 )
    {
      v61 = (_QWORD *)v60[9];
      v62 = -1073741811;
      v63 = 2;
      if ( v61 )
      {
        j = v131;
LABEL_110:
        v133 = v61;
        if ( !v61 )
          goto LABEL_143;
        v72 = v125[1];
        if ( v125[1] != *((_WORD *)v61 + 1) || v140 != v60[4] )
          goto LABEL_146;
        ++v124;
        *(_DWORD *)(v60[1] + 140) = -1073741249;
        v73 = *(unsigned __int16 *)(j + 24);
        v74 = *((_DWORD *)v60 + 12) - 8;
        if ( (byte_1C0206C46 & 2) != 0 )
        {
          v75 = v60[4];
          memset(v154, 0, sizeof(v154));
          memset(v153, 0, sizeof(v153));
          v76 = *(_QWORD *)(v75 + 16);
          v77 = *(_DWORD *)(v76 + 8);
          v78 = *(__int128 **)v76;
          v79 = v73 == 23 ? 23 : v73;
          INETADDR_SETSOCKADDR(v79, (__int64)v154, v78, v77, v48);
          v89 = v73 == 23 ? 23 : v73;
          INETADDR_SETSOCKADDR(v89, (__int64)v153, (__int128 *)v60[3], *((_DWORD *)v60 + 5), v88);
          if ( dword_1C01FECA4 == 1 )
          {
            v90 = SOCKADDR_SIZE(v73);
            McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v90,
              v91,
              17,
              v73,
              v90,
              (__int64)v154,
              v90,
              (__int64)v153,
              4,
              1);
            v72 = v125[1];
          }
        }
        if ( v73 == 2 )
        {
          WfpInTransportShimV4Discard(
            v60[4],
            v60[3],
            17,
            v48,
            v72,
            v60[2] & 1,
            v74,
            8u,
            v60[7],
            *((_DWORD *)v60 + 16),
            v60[1],
            4);
        }
        else if ( v73 == 23 )
        {
          WfpInTransportShimV6Discard(
            v60[4],
            v60[3],
            17,
            v72,
            v60[2] & 1,
            v74,
            8,
            v60[7],
            *((_DWORD *)v60 + 16),
            v60[1],
            4);
        }
        v60 = (__int64 *)*v60;
        if ( !v60 )
          goto LABEL_146;
        continue;
      }
      break;
    }
    v64 = v60[1];
    if ( *(int *)(v64 + 140) >= 0 )
    {
      v65 = (const IN6_ADDR *)v60[3];
      if ( *(_WORD *)(v131 + 24) == 23 )
      {
        if ( !IN6_IS_ADDR_UNSPECIFIED(v65) )
        {
LABEL_97:
          v66 = *(struct _NET_BUFFER **)(v64 + 8);
          if ( v66->DataLength < 8 )
            goto LABEL_109;
          v67 = NdisGetDataBuffer(v66, 8u, v60 + 11, 1u, 0);
          v61 = v67;
          v68 = (unsigned __int16)__ROR2__(v67[2], 8);
          if ( v68 < 8 || v68 > v66->DataLength )
            goto LABEL_109;
          v69 = v60[1];
          if ( !*(_WORD *)(v69 + 280) )
          {
            if ( !v67[3] )
            {
              if ( *(_WORD *)(v131 + 24) != 23 )
                goto LABEL_103;
LABEL_128:
              v63 = 3;
              v62 = -1073741761;
LABEL_109:
              v122 = v63;
              v121 = 0;
              InetInspectReceiveDiscard(*(unsigned __int16 *)(v131 + 24), 17LL, 0LL);
              v61 = 0LL;
              *(_DWORD *)(v60[1] + 140) = v62;
              j = v131;
              v48 = v125[0];
              v71 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
              ++*(_DWORD *)(v71 + *(_QWORD *)(v131 + 128) + 12);
              goto LABEL_110;
            }
            v144 = 0LL;
            v145 = 0LL;
            v146 = 0LL;
            v80 = (_QWORD *)WfpNblInfoGet(v69);
            if ( !v80 || v80 == MmBadPointer || (v81 = (_DWORD *)v80[3]) == 0LL || (*v81 & 0x100000) == 0 )
            {
              v44 = v131;
              v82 = v60[1];
              v83 = *(_QWORD *)(v131 + 32);
              v84 = *(_DWORD *)(v83 + 16);
              if ( v84 == 6 )
              {
                v85 = *(_DWORD *)(v82 + 144);
                if ( (v85 & 8) != 0 )
                  goto LABEL_103;
                if ( (v85 & 1) != 0 )
                {
                  v63 = 3;
                  v62 = -1073741761;
                  goto LABEL_109;
                }
              }
              else if ( v84 == 17 )
              {
                v86 = *(_DWORD *)(v82 + 144);
                if ( (v86 & 0x10) != 0 )
                  goto LABEL_103;
                if ( (v86 & 2) != 0 )
                  goto LABEL_128;
              }
              *(_QWORD *)&v144 = *(_QWORD *)(v131 + 40);
              *((_QWORD *)&v144 + 1) = *(_QWORD *)(v82 + 8);
              *(_QWORD *)&v145 = v60[3];
              *((_QWORD *)&v145 + 1) = **(_QWORD **)(v60[4] + 16);
              *(_QWORD *)&v146 = *(unsigned int *)(v83 + 16);
              v87 = *(_QWORD *)(v131 + 48);
              DWORD2(v146) = v68;
              if ( (*(unsigned int (__fastcall **)(__int128 *))(v87 + 8))(&v144) == 0xFFFF )
                goto LABEL_103;
              goto LABEL_128;
            }
          }
LABEL_103:
          v70 = v66->CurrentMdlOffset + 8;
          if ( v70 >= *(_DWORD *)(v66->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v66, 8u, 0, 0LL);
            *((_DWORD *)v60 + 12) += 8;
            j = v131;
          }
          else
          {
            v66->DataOffset += 8;
            v66->DataLength -= 8;
            j = v131;
            v66->CurrentMdlOffset = v70;
            *((_DWORD *)v60 + 12) += 8;
          }
          v60[9] = (__int64)v61;
          goto LABEL_110;
        }
      }
      else if ( *(_DWORD *)v65->u.Byte )
      {
        goto LABEL_97;
      }
      if ( *(_DWORD *)(v60[4] + 24) == 4 )
        goto LABEL_97;
      v63 = 0;
      goto LABEL_109;
    }
    v133 = 0LL;
LABEL_143:
    v60 = (__int64 *)*v60;
    for ( j = v131; v60; v60 = (__int64 *)*v60 )
    {
      v133 = (_QWORD *)UdpBeginDelivery(j, v60, v44);
      if ( v133 )
        break;
    }
LABEL_146:
    v47 = v124;
LABEL_147:
    v3 = v132;
    v46 = HIDWORD(KeGetPcr()[1].LockArray);
    *(_DWORD *)((v46 << 6) + *(_QWORD *)(j + 128) + 8) += v47;
    LOBYTE(v46) = v136;
    v45 = v126;
LABEL_149:
    v92 = Src;
    v93 = 0;
    v134 = v60;
    if ( v45 )
    {
      v94 = Src;
      do
      {
        if ( (*v94 & 0xFFFFFFFFFFFFFFFCuLL) == 0 )
          break;
        v95 = (*v94 & 0xFFFFFFFFFFFFFFFCuLL) - 112;
        if ( (_BYTE)v46 )
        {
          memset(&v148, 0, sizeof(v148));
          _InterlockedIncrement((volatile signed __int32 *)(v95 + 8));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v95) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v95 + 8));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v95, &v148);
            _InterlockedIncrement((volatile signed __int32 *)(v95 + 8));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v148);
          }
          if ( (*(_DWORD *)(v95 + 20) & 8) != 0 )
            UdpDeliverDatagrams(j, v95, v3, v125, &v134, &v133, v122);
          else
            _InterlockedDecrement((volatile signed __int32 *)(v95 + 8));
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v95 + 16), 0xFFFFFFFF) == 1 )
        {
          v96 = (_QWORD *)(v95 + 200);
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v96);
          }
          else
          {
            *v96 = 0LL;
            UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v95 + 200));
          }
        }
        LOBYTE(v46) = v136;
        ++v93;
        ++v94;
      }
      while ( v93 < v45 );
    }
    v97 = v132;
LABEL_209:
    if ( (v97[2] & 8) == 0 )
    {
      do
      {
        if ( v97[9] )
        {
          v119 = *(struct _NET_BUFFER **)(v97[1] + 8);
          CurrentMdlOffset = v119->CurrentMdlOffset;
          if ( CurrentMdlOffset < 8 )
          {
            NdisRetreatNetBufferDataStart(v119, 8u, 0, NetioAllocateMdl);
          }
          else
          {
            v119->DataOffset -= 8;
            v119->DataLength += 8;
            v119->CurrentMdlOffset = CurrentMdlOffset - 8;
          }
          *((_DWORD *)v97 + 12) -= 8;
        }
        v97 = (__int64 *)*v97;
      }
      while ( v97 != v134 );
    }
    v3 = v134;
    v132 = v134;
    if ( !v133 )
    {
LABEL_219:
      if ( !v134 )
        goto LABEL_220;
      continue;
    }
    break;
  }
  if ( v134 )
  {
    *(_QWORD *)v125 = *v133;
    goto LABEL_219;
  }
LABEL_220:
  if ( !v123 )
    ExFreePoolWithTag(v92, 0x43456E49u);
}
