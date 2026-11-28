/*
 * XREFs of UdpReceiveDatagrams @ 0x1C0073D10
 * Callers:
 *     UdpNlClientReceivePreValidatedDatagrams @ 0x1C0073BF0 (UdpNlClientReceivePreValidatedDatagrams.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C001CC00 (INETADDR_SETSOCKADDR.c)
 *     RtlAcquireScalableReadLock @ 0x1C0030964 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C00317D0 (RtlReleaseScalableReadLock.c)
 *     WfpInTransportShimV4Discard @ 0x1C0073760 (WfpInTransportShimV4Discard.c)
 *     UdpDeliverDatagrams @ 0x1C0075050 (UdpDeliverDatagrams.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0076804 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     UdpDiscardDatagrams @ 0x1C0076A7C (UdpDiscardDatagrams.c)
 *     InetInspectReceiveDiscard @ 0x1C0076B3C (InetInspectReceiveDiscard.c)
 *     WfpInTransportShimV6Discard @ 0x1C0076DDC (WfpInTransportShimV6Discard.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0077A10 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C00A1F78 (ReferenceEndpointInAssignmentIfMatched.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer @ 0x1C00F151C (McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C00F3A98 (LookupEndpointFromPerProcEndpointTable.c)
 *     UdpBeginDelivery @ 0x1C011E058 (UdpBeginDelivery.c)
 *     InetGetCompartmentUnderLock @ 0x1C01BA5F8 (InetGetCompartmentUnderLock.c)
 */

void __fastcall UdpReceiveDatagrams(__int64 a1, __int64 *a2)
{
  __int64 *v3; // r12
  _QWORD *v4; // rdi
  int v5; // esi
  int v6; // r14d
  __int64 v7; // rbx
  const IN6_ADDR *v8; // rcx
  struct _NET_BUFFER *v9; // rbx
  _QWORD *DataBuffer; // rax
  unsigned int v11; // r15d
  __int64 v12; // rcx
  _QWORD *v13; // rax
  _DWORD *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rax
  unsigned int v21; // ecx
  __int64 v22; // r14
  unsigned int **v23; // rax
  PVOID v24; // rbx
  unsigned int v25; // edi
  __int64 v26; // rdi
  unsigned __int64 v27; // rcx
  __int64 *v28; // rax
  unsigned int v29; // esi
  unsigned __int8 v30; // di
  __int64 v31; // r14
  unsigned __int64 v32; // rbx
  __int64 v33; // r15
  __int64 *i; // rbx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rdx
  unsigned int v38; // ecx
  void *PoolWithTag; // rdi
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // r8
  unsigned int v44; // r15d
  __int64 v45; // rcx
  int v46; // r15d
  __int64 v47; // rax
  __int16 v48; // bx
  int v49; // esi
  __int16 v50; // r14
  int v51; // edi
  __int64 v52; // rax
  __int64 v53; // rcx
  int v54; // r9d
  __int128 *v55; // r8
  __int16 v56; // cx
  UCHAR v57; // al
  int v58; // r8d
  __int64 *j; // rdi
  _QWORD *v60; // rsi
  int v61; // r15d
  int v62; // r14d
  __int64 v63; // rbx
  const IN6_ADDR *v64; // rcx
  struct _NET_BUFFER *v65; // rbx
  _WORD *v66; // rax
  unsigned int v67; // r12d
  __int64 v68; // rcx
  unsigned int v69; // ecx
  unsigned __int64 v70; // rcx
  __int64 v71; // rax
  __int16 v72; // r15
  int v73; // r14d
  __int16 v74; // bx
  int v75; // esi
  __int64 v76; // rax
  __int64 v77; // rcx
  int v78; // r9d
  __int128 *v79; // r8
  __int16 v80; // cx
  _QWORD *v81; // rax
  _DWORD *v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rcx
  int v85; // eax
  int v86; // eax
  int v87; // eax
  __int64 v88; // rax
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
  __int64 v104; // r15
  unsigned __int64 v105; // rbx
  __int64 v106; // r12
  __int64 v107; // rbx
  __int64 v108; // rdi
  __int64 v109; // rax
  __int64 v110; // rax
  __int64 v111; // rax
  __int64 v112; // r12
  unsigned __int8 v113; // r14
  __int64 *v114; // rsi
  __int64 v115; // rax
  unsigned __int64 v116; // rbx
  unsigned __int64 v117; // rbx
  _QWORD *v118; // rdx
  __int64 *v119; // rbx
  struct _NET_BUFFER *v120; // rcx
  unsigned int CurrentMdlOffset; // eax
  int v122; // [rsp+28h] [rbp-D8h]
  int v123; // [rsp+30h] [rbp-D0h]
  char v124; // [rsp+60h] [rbp-A0h]
  KIRQL v125; // [rsp+61h] [rbp-9Fh] BYREF
  char v126; // [rsp+62h] [rbp-9Eh]
  KIRQL v127[5]; // [rsp+63h] [rbp-9Dh] BYREF
  __int16 v128[4]; // [rsp+68h] [rbp-98h] BYREF
  int v129; // [rsp+70h] [rbp-90h]
  unsigned int v130; // [rsp+74h] [rbp-8Ch]
  void *Src; // [rsp+78h] [rbp-88h]
  __int16 v132[2]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v133; // [rsp+84h] [rbp-7Ch] BYREF
  __int16 v134; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v135; // [rsp+90h] [rbp-70h]
  _QWORD *v136; // [rsp+98h] [rbp-68h] BYREF
  __int64 *v137; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v138; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v139; // [rsp+B0h] [rbp-50h]
  unsigned int v140; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int LockArray_high; // [rsp+BCh] [rbp-44h]
  ULONG ActiveProcessorCount; // [rsp+C0h] [rbp-40h]
  __int64 v143; // [rsp+C8h] [rbp-38h]
  __int128 v144; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v145; // [rsp+E0h] [rbp-20h]
  __int128 v146; // [rsp+F0h] [rbp-10h]
  __int128 v147; // [rsp+100h] [rbp+0h] BYREF
  __int128 v148; // [rsp+110h] [rbp+10h]
  __int128 v149; // [rsp+120h] [rbp+20h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v151; // [rsp+148h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v152; // [rsp+160h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v153; // [rsp+178h] [rbp+78h] BYREF
  _OWORD v154[8]; // [rsp+190h] [rbp+90h] BYREF
  _OWORD v155[8]; // [rsp+210h] [rbp+110h] BYREF
  _OWORD v156[8]; // [rsp+290h] [rbp+190h] BYREF
  _OWORD v157[8]; // [rsp+310h] [rbp+210h] BYREF
  _OWORD v158[2]; // [rsp+390h] [rbp+290h] BYREF
  __int64 v159; // [rsp+3B0h] [rbp+2B0h]

  v135 = a2;
  v159 = 0LL;
  v130 = 5;
  Src = v158;
  *(_QWORD *)v128 = 0LL;
  memset(v158, 0, sizeof(v158));
  v3 = a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v124 = 1;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  while ( 1 )
  {
    v4 = (_QWORD *)v3[9];
    v5 = 2;
    v6 = -1073741811;
    if ( v4 )
      break;
    v7 = v3[1];
    if ( *(int *)(v7 + 140) < 0 )
      goto LABEL_38;
    v8 = (const IN6_ADDR *)v3[3];
    if ( *(_WORD *)(a1 + 24) == 23 )
    {
      if ( IN6_IS_ADDR_UNSPECIFIED(v8) )
        goto LABEL_14;
    }
    else if ( !*(_DWORD *)v8->u.Byte )
    {
LABEL_14:
      if ( *(_DWORD *)(v3[4] + 24) != 4 )
      {
        v5 = 0;
        goto LABEL_37;
      }
    }
    v9 = *(struct _NET_BUFFER **)(v7 + 8);
    if ( v9->DataLength < 8 )
      goto LABEL_37;
    DataBuffer = NdisGetDataBuffer(v9, 8u, v3 + 11, 1u, 0);
    v4 = DataBuffer;
    v11 = (unsigned __int16)__ROR2__(*((_WORD *)DataBuffer + 2), 8);
    if ( v11 < 8 || v11 > v9->DataLength )
      goto LABEL_37;
    v12 = v3[1];
    if ( !*(_WORD *)(v12 + 280) )
    {
      if ( !*((_WORD *)DataBuffer + 3) )
      {
        if ( *(_WORD *)(a1 + 24) == 23 )
        {
          v5 = 3;
          v6 = -1073741761;
LABEL_37:
          v123 = v5;
          v122 = 0;
          InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17LL, 0LL);
          *(_DWORD *)(v3[1] + 140) = v6;
          v27 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
          ++*(_DWORD *)(v27 + *(_QWORD *)(a1 + 128) + 12);
          goto LABEL_38;
        }
        goto LABEL_29;
      }
      v144 = 0LL;
      v145 = 0LL;
      v146 = 0LL;
      v13 = (_QWORD *)WfpNblInfoGet(v12);
      if ( !v13 || v13 == MmBadPointer || (v14 = (_DWORD *)v13[3]) == 0LL || (*v14 & 0x100000) == 0 )
      {
        v15 = *(_QWORD *)(a1 + 32);
        v16 = v3[1];
        v17 = *(_DWORD *)(v15 + 16);
        if ( v17 == 6 )
        {
          v18 = *(_DWORD *)(v16 + 144);
          if ( (v18 & 8) == 0 )
          {
            if ( (v18 & 1) != 0 )
              goto LABEL_23;
LABEL_27:
            *(_QWORD *)&v144 = *(_QWORD *)(a1 + 40);
            *((_QWORD *)&v144 + 1) = *(_QWORD *)(v16 + 8);
            *(_QWORD *)&v145 = v3[3];
            *((_QWORD *)&v145 + 1) = **(_QWORD **)(v3[4] + 16);
            *(_QWORD *)&v146 = *(unsigned int *)(v15 + 16);
            v20 = *(_QWORD *)(a1 + 48);
            DWORD2(v146) = v11;
            if ( (*(unsigned int (__fastcall **)(__int128 *))(v20 + 8))(&v144) != 0xFFFF )
            {
              v5 = 3;
              v6 = -1073741761;
              goto LABEL_37;
            }
          }
        }
        else
        {
          if ( v17 != 17 )
            goto LABEL_27;
          v19 = *(_DWORD *)(v16 + 144);
          if ( (v19 & 0x10) == 0 )
          {
            if ( (v19 & 2) != 0 )
            {
LABEL_23:
              v6 = -1073741761;
              v5 = 3;
              goto LABEL_37;
            }
            goto LABEL_27;
          }
        }
      }
    }
LABEL_29:
    v21 = v9->CurrentMdlOffset + 8;
    if ( v21 >= *(_DWORD *)(v9->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v9, 8u, 0, 0LL);
    }
    else
    {
      v9->DataOffset += 8;
      v9->DataLength -= 8;
      v9->CurrentMdlOffset = v21;
    }
    *((_DWORD *)v3 + 12) += 8;
    v3[9] = (__int64)v4;
    if ( v4 )
      break;
LABEL_38:
    v3 = (__int64 *)*v3;
    v135 = v3;
    if ( !v3 )
      return;
  }
  *(_QWORD *)v128 = *v4;
  while ( 2 )
  {
    v137 = 0LL;
    v136 = 0LL;
    v22 = v3[4];
    v139 = v22;
    if ( (unsigned int)(*(_DWORD *)(v22 + 24) - 1) <= 1 )
    {
      if ( (v3[2] & 1) != 0 )
        v98 = *(_DWORD *)(v3[1] + 208) % ActiveProcessorCount;
      else
        v98 = LockArray_high;
      v99 = *(unsigned int ***)(v22 + 8);
      v100 = UdpCompartmentSet;
      v127[0] = 0;
      v140 = 0;
      v101 = **v99;
      if ( v101 == 1 )
      {
        CompartmentUnderLock = *((_QWORD *)UdpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet, &v140, v127);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v100, v101, 0LL);
        RtlReleaseScalableReadLock((__int64)v100, v140, v127[0]);
      }
      v103 = *(__int64 **)(CompartmentUnderLock + 32);
      memset(&v152, 0, sizeof(v152));
      v104 = *v103;
      v105 = (unsigned __int16)__ROR2__(v128[1], 8);
      v106 = *(_QWORD *)(*v103 + 8 * (v105 >> 8) + 224);
      v143 = v106;
      _InterlockedIncrement((volatile signed __int32 *)(v106 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v106) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v106 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v106, &v152);
        _InterlockedIncrement((volatile signed __int32 *)(v106 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v152);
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
          memset(&v153, 0, sizeof(v153));
          _InterlockedIncrement((volatile signed __int32 *)(v117 + 8));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v117) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v117 + 8));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v117, &v153);
            _InterlockedIncrement((volatile signed __int32 *)(v117 + 8));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v153);
          }
          v97 = v135;
          if ( (*(_DWORD *)(v117 + 20) & 8) != 0 )
          {
            UdpDeliverDatagrams(a1, v117, v135, v128, &v137, &v136, v123);
          }
          else
          {
            _InterlockedDecrement((volatile signed __int32 *)(v117 + 8));
            UdpDiscardDatagrams(a1, (_DWORD)v97, (unsigned int)v128, (unsigned int)&v137, (__int64)&v136);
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
              UdpCleanupEndpointWorkQueueRoutine(v117 + 200);
            }
          }
        }
        else
        {
          v97 = v135;
          UdpDiscardDatagrams(a1, (_DWORD)v135, (unsigned int)v128, (unsigned int)&v137, (__int64)&v136);
        }
        v92 = Src;
        goto LABEL_209;
      }
      v108 = *(_QWORD *)(v106 + 24) + 32LL * (unsigned __int8)v105;
      if ( *(_QWORD *)(v108 + 16) && (*(_DWORD *)v108 & 2) != 0 && *(_QWORD *)(v108 + 24) )
      {
        v109 = LookupEndpointFromPerProcEndpointTable(
                 *(_QWORD *)(v106 + 24) + 32LL * (unsigned __int8)v105,
                 *(unsigned __int16 *)(a1 + 24),
                 *(_QWORD *)(v22 + 16),
                 v98);
        v107 = v109;
        if ( v109 )
        {
          if ( (unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v104, v109, a1, v22, 1) )
            goto LABEL_197;
        }
        v110 = LookupEndpointFromPerProcEndpointTable(v108, *(unsigned __int16 *)(a1 + 24), 0LL, v98);
        v107 = v110;
        if ( v110 )
        {
          if ( (unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v104, v110, a1, v22, 1) )
            goto LABEL_197;
        }
        v111 = LookupEndpointFromPerProcEndpointTable(v108, 0LL, 0LL, v98);
        v107 = v111;
        if ( v111 )
        {
          if ( (unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v104, v111, a1, v22, 1) )
            goto LABEL_197;
        }
      }
      v107 = *(_QWORD *)(v108 + 16);
      if ( !v107 )
        goto LABEL_197;
      v112 = v22;
      while ( 1 )
      {
        v134 = 0;
        v113 = v107 & 3;
        if ( (v107 & 3) != 0 )
        {
          v115 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int16 *))(v104 + 112))(
                   v107 & 0xFFFFFFFFFFFFFFFCuLL,
                   v113,
                   &v134);
          v114 = (__int64 *)(v107 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( v115 != -1 && (!v134 || v134 == *(_WORD *)(a1 + 24)) )
          {
            v114 = (__int64 *)(v107 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( (!v115 || v115 == *(_QWORD *)(v112 + 16))
              && v113 == 1
              && (*(_DWORD *)((v107 & 0xFFFFFFFFFFFFFFFCuLL) + 16) & 2) == 0
              && (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, _QWORD))(v104 + 128))(
                   v107 & 0xFFFFFFFFFFFFFFFCuLL,
                   1LL,
                   a1,
                   v112,
                   0LL) )
            {
LABEL_196:
              v106 = v143;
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
    v23 = *(unsigned int ***)(v22 + 8);
    v24 = UdpCompartmentSet;
    v125 = 0;
    v138 = 0;
    v25 = **v23;
    if ( v25 == 1 )
    {
      v26 = *((_QWORD *)UdpCompartmentSet + 41);
    }
    else
    {
      RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet, &v138, &v125);
      v26 = InetGetCompartmentUnderLock(v24, v25, 0LL);
      RtlReleaseScalableReadLock((__int64)v24, v138, v125);
    }
    v28 = *(__int64 **)(v26 + 32);
    v29 = 0;
    v30 = 1;
    v126 = 1;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v31 = *v28;
    v32 = (unsigned __int16)__ROR2__(v128[1], 8);
    v33 = *(_QWORD *)(*v28 + 8 * (v32 >> 8) + 224);
    _InterlockedIncrement((volatile signed __int32 *)(v33 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v33) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v33 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v33, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v33 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( *(_WORD *)(v33 + 16) )
    {
      for ( i = (__int64 *)(32LL * (unsigned __int8)v32 + 16 + *(_QWORD *)(v33 + 24));
            *i;
            i = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        v132[0] = 0;
        v35 = *i;
        v36 = (unsigned __int8)*i;
        if ( !*i || (v35 & 3) != 0 )
        {
          LOBYTE(v36) = v36 & 3;
          if ( (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v31 + 112))(
                 v35 & 0xFFFFFFFFFFFFFFFCuLL,
                 v36,
                 v132) != -1
            && (!v132[0] || !a1 || v132[0] == *(_WORD *)(a1 + 24)) )
          {
            while ( 1 )
            {
              if ( v29 < v130 )
              {
                PoolWithTag = Src;
              }
              else
              {
                v38 = 10 * v130 + 1;
                v130 = v38;
                if ( v38 <= v29 || (PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v38, 0x43456E49u)) == 0LL )
                {
                  v30 = 0;
                  v130 = v29;
                  goto LABEL_73;
                }
                if ( Src )
                {
                  memmove(PoolWithTag, Src, 8LL * v29);
                  if ( !v124 )
                    ExFreePoolWithTag(Src, 0x43456E49u);
                }
                v124 = 0;
                Src = PoolWithTag;
              }
              if ( (*(_BYTE *)i & 3) == 1 )
              {
                LOBYTE(v37) = 1;
                if ( (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, __int64 *, int))(v31 + 128))(
                       *i & 0xFFFFFFFFFFFFFFFCuLL,
                       v37,
                       a1,
                       v139,
                       v3,
                       v122) )
                {
                  v40 = v29++;
                  *((_QWORD *)PoolWithTag + v40) = *i;
                }
              }
              i = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
              if ( !*i )
              {
LABEL_72:
                v30 = v126;
                goto LABEL_73;
              }
              while ( 1 )
              {
                v133 = 0;
                v41 = *i;
                v42 = (unsigned __int8)*i;
                if ( !*i || (v41 & 3) != 0 )
                {
                  LOBYTE(v42) = v42 & 3;
                  if ( (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v31 + 112))(
                         v41 & 0xFFFFFFFFFFFFFFFCuLL,
                         v42,
                         &v133) != -1
                    && (!v133 || !a1 || v133 == *(_WORD *)(a1 + 24)) )
                  {
                    break;
                  }
                }
                i = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
                if ( !*i )
                  goto LABEL_72;
              }
            }
          }
        }
      }
    }
LABEL_73:
    _InterlockedDecrement((volatile signed __int32 *)(v33 + 8));
    v43 = 0LL;
    v44 = v130;
    if ( v29 < v130 )
      *((_QWORD *)Src + v29) = 0LL;
    LODWORD(v45) = 0;
    if ( v29 )
      LODWORD(v45) = v30;
    LODWORD(v139) = v45;
    if ( (_BYTE)v45 )
    {
      j = 0LL;
      goto LABEL_149;
    }
    v46 = 1;
    v143 = v3[4];
    v47 = v3[1];
    v129 = 1;
    *(_DWORD *)(v47 + 140) = -1073741249;
    v48 = v128[0];
    v49 = *((_DWORD *)v3 + 12) - 8;
    v50 = v128[1];
    v51 = *(unsigned __int16 *)(a1 + 24);
    if ( (byte_1C0207DE6 & 2) != 0 )
    {
      v52 = v3[4];
      memset(v155, 0, sizeof(v155));
      memset(v154, 0, sizeof(v154));
      v53 = *(_QWORD *)(v52 + 16);
      v54 = *(_DWORD *)(v53 + 8);
      v55 = *(__int128 **)v53;
      if ( v51 == 23 )
        INETADDR_SETSOCKADDR(23, (__int64)v155, v55, v54, v128[1]);
      else
        INETADDR_SETSOCKADDR(v51, (__int64)v155, v55, v54, v128[1]);
      v56 = v51 == 23 ? 23 : v51;
      INETADDR_SETSOCKADDR(v56, (__int64)v154, (__int128 *)v3[3], *((_DWORD *)v3 + 5), v48);
      if ( dword_1C01FFDA4 == 1 )
      {
        v57 = SOCKADDR_SIZE(v51);
        McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v57,
          v58,
          17,
          v51,
          v57,
          (__int64)v155,
          v57,
          (__int64)v154,
          4,
          1);
      }
    }
    if ( v51 == 2 )
    {
      WfpInTransportShimV4Discard(v3[4], v3[3], 17, v50, v48, v3[2] & 1, v49, 8u, v3[7], *((_DWORD *)v3 + 16), v3[1], 4);
    }
    else if ( v51 == 23 )
    {
      WfpInTransportShimV6Discard(v3[4], v3[3], 17, v48, v3[2] & 1, v49, 8, v3[7], *((_DWORD *)v3 + 16), v3[1], 4);
    }
    j = (__int64 *)*v3;
    if ( !*v3 )
      goto LABEL_147;
    while ( 2 )
    {
      v60 = (_QWORD *)j[9];
      v61 = -1073741811;
      v62 = 2;
      if ( v60 )
        goto LABEL_110;
      v63 = j[1];
      if ( *(int *)(v63 + 140) >= 0 )
      {
        v64 = (const IN6_ADDR *)j[3];
        if ( *(_WORD *)(a1 + 24) == 23 )
        {
          if ( !IN6_IS_ADDR_UNSPECIFIED(v64) )
          {
LABEL_97:
            v65 = *(struct _NET_BUFFER **)(v63 + 8);
            if ( v65->DataLength < 8 )
              goto LABEL_109;
            v66 = NdisGetDataBuffer(v65, 8u, j + 11, 1u, 0);
            v60 = v66;
            v67 = (unsigned __int16)__ROR2__(v66[2], 8);
            if ( v67 < 8 || v67 > v65->DataLength )
              goto LABEL_109;
            v68 = j[1];
            if ( *(_WORD *)(v68 + 280) )
              goto LABEL_103;
            if ( !v66[3] )
            {
              if ( *(_WORD *)(a1 + 24) != 23 )
                goto LABEL_103;
LABEL_128:
              v62 = 3;
              v61 = -1073741761;
LABEL_109:
              v123 = v62;
              v122 = 0;
              InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17LL, 0LL);
              v60 = 0LL;
              *(_DWORD *)(j[1] + 140) = v61;
              v70 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
              ++*(_DWORD *)(v70 + *(_QWORD *)(a1 + 128) + 12);
LABEL_110:
              v136 = v60;
              if ( !v60 )
                goto LABEL_143;
              if ( v128[1] != *((_WORD *)v60 + 1) || v143 != j[4] )
                goto LABEL_146;
              v71 = j[1];
              ++v129;
              *(_DWORD *)(v71 + 140) = -1073741249;
              v72 = v128[1];
              v73 = *((_DWORD *)j + 12) - 8;
              v74 = v128[0];
              v75 = *(unsigned __int16 *)(a1 + 24);
              if ( (byte_1C0207DE6 & 2) != 0 )
              {
                v76 = j[4];
                memset(v157, 0, sizeof(v157));
                memset(v156, 0, sizeof(v156));
                v77 = *(_QWORD *)(v76 + 16);
                v78 = *(_DWORD *)(v77 + 8);
                v79 = *(__int128 **)v77;
                v80 = v75 == 23 ? 23 : v75;
                INETADDR_SETSOCKADDR(v80, (__int64)v157, v79, v78, v128[0]);
                v89 = v75 == 23 ? 23 : v75;
                INETADDR_SETSOCKADDR(v89, (__int64)v156, (__int128 *)j[3], *((_DWORD *)j + 5), v128[1]);
                if ( dword_1C01FFDA4 == 1 )
                {
                  v90 = SOCKADDR_SIZE(v75);
                  McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    v90,
                    v91,
                    17,
                    v75,
                    v90,
                    (__int64)v157,
                    v90,
                    (__int64)v156,
                    4,
                    1);
                }
              }
              if ( v75 == 2 )
              {
                WfpInTransportShimV4Discard(
                  j[4],
                  j[3],
                  17,
                  v74,
                  v72,
                  j[2] & 1,
                  v73,
                  8u,
                  j[7],
                  *((_DWORD *)j + 16),
                  j[1],
                  4);
              }
              else if ( v75 == 23 )
              {
                WfpInTransportShimV6Discard(j[4], j[3], 17, v72, j[2] & 1, v73, 8, j[7], *((_DWORD *)j + 16), j[1], 4);
              }
              j = (__int64 *)*j;
              if ( !j )
                goto LABEL_146;
              continue;
            }
            v147 = 0LL;
            v148 = 0LL;
            v149 = 0LL;
            v81 = (_QWORD *)WfpNblInfoGet(v68);
            if ( v81 )
            {
              if ( v81 != MmBadPointer )
              {
                v82 = (_DWORD *)v81[3];
                if ( v82 )
                {
                  if ( (*v82 & 0x100000) != 0 )
                    goto LABEL_103;
                }
              }
            }
            v83 = *(_QWORD *)(a1 + 32);
            v84 = j[1];
            v85 = *(_DWORD *)(v83 + 16);
            if ( v85 == 6 )
            {
              v86 = *(_DWORD *)(v84 + 144);
              if ( (v86 & 8) == 0 )
              {
                if ( (v86 & 1) != 0 )
                {
                  v62 = 3;
                  v61 = -1073741761;
                  goto LABEL_109;
                }
LABEL_127:
                *(_QWORD *)&v147 = *(_QWORD *)(a1 + 40);
                *((_QWORD *)&v147 + 1) = *(_QWORD *)(v84 + 8);
                *(_QWORD *)&v148 = j[3];
                *((_QWORD *)&v148 + 1) = **(_QWORD **)(j[4] + 16);
                *(_QWORD *)&v149 = *(unsigned int *)(v83 + 16);
                v88 = *(_QWORD *)(a1 + 48);
                DWORD2(v149) = v67;
                if ( (*(unsigned int (__fastcall **)(__int128 *))(v88 + 8))(&v147) != 0xFFFF )
                  goto LABEL_128;
              }
            }
            else
            {
              if ( v85 != 17 )
                goto LABEL_127;
              v87 = *(_DWORD *)(v84 + 144);
              if ( (v87 & 0x10) == 0 )
              {
                if ( (v87 & 2) != 0 )
                  goto LABEL_128;
                goto LABEL_127;
              }
            }
LABEL_103:
            v69 = v65->CurrentMdlOffset + 8;
            if ( v69 >= *(_DWORD *)(v65->Link.Region + 40) )
            {
              NdisAdvanceNetBufferDataStart(v65, 8u, 0, 0LL);
            }
            else
            {
              v65->DataOffset += 8;
              v65->DataLength -= 8;
              v65->CurrentMdlOffset = v69;
            }
            *((_DWORD *)j + 12) += 8;
            j[9] = (__int64)v60;
            goto LABEL_110;
          }
        }
        else if ( *(_DWORD *)v64->u.Byte )
        {
          goto LABEL_97;
        }
        if ( *(_DWORD *)(j[4] + 24) == 4 )
          goto LABEL_97;
        v62 = 0;
        goto LABEL_109;
      }
      break;
    }
    v136 = 0LL;
LABEL_143:
    for ( j = (__int64 *)*j; j; j = (__int64 *)*j )
    {
      v136 = (_QWORD *)UdpBeginDelivery(a1, j, v43);
      if ( v136 )
        break;
    }
LABEL_146:
    v46 = v129;
LABEL_147:
    v3 = v135;
    v45 = HIDWORD(KeGetPcr()[1].LockArray);
    *(_DWORD *)((v45 << 6) + *(_QWORD *)(a1 + 128) + 8) += v46;
    LOBYTE(v45) = v139;
    v44 = v130;
LABEL_149:
    v92 = Src;
    v93 = 0;
    v137 = j;
    if ( v44 )
    {
      v94 = Src;
      do
      {
        if ( (*v94 & 0xFFFFFFFFFFFFFFFCuLL) == 0 )
          break;
        v95 = (*v94 & 0xFFFFFFFFFFFFFFFCuLL) - 112;
        if ( (_BYTE)v45 )
        {
          memset(&v151, 0, sizeof(v151));
          _InterlockedIncrement((volatile signed __int32 *)(v95 + 8));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v95) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v95 + 8));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v95, &v151);
            _InterlockedIncrement((volatile signed __int32 *)(v95 + 8));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v151);
          }
          if ( (*(_DWORD *)(v95 + 20) & 8) != 0 )
            UdpDeliverDatagrams(a1, v95, v3, v128, &v137, &v136, v123);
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
            UdpCleanupEndpointWorkQueueRoutine(v95 + 200);
          }
        }
        LOBYTE(v45) = v139;
        ++v93;
        ++v94;
      }
      while ( v93 < v44 );
    }
    v97 = v135;
LABEL_209:
    if ( (v97[2] & 8) == 0 )
    {
      v119 = v137;
      do
      {
        if ( v97[9] )
        {
          v120 = *(struct _NET_BUFFER **)(v97[1] + 8);
          CurrentMdlOffset = v120->CurrentMdlOffset;
          if ( CurrentMdlOffset < 8 )
          {
            NdisRetreatNetBufferDataStart(v120, 8u, 0, NetioAllocateMdl);
          }
          else
          {
            v120->DataOffset -= 8;
            v120->DataLength += 8;
            v120->CurrentMdlOffset = CurrentMdlOffset - 8;
          }
          *((_DWORD *)v97 + 12) -= 8;
        }
        v97 = (__int64 *)*v97;
      }
      while ( v97 != v119 );
    }
    v3 = v137;
    v135 = v137;
    if ( !v136 )
    {
LABEL_220:
      if ( !v137 )
        goto LABEL_221;
      continue;
    }
    break;
  }
  if ( v137 )
  {
    *(_QWORD *)v128 = *v136;
    goto LABEL_220;
  }
LABEL_221:
  if ( !v124 )
    ExFreePoolWithTag(v92, 0x43456E49u);
}
