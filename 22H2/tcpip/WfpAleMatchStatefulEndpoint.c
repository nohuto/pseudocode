/*
 * XREFs of WfpAleMatchStatefulEndpoint @ 0x1C0042370
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0018F60 (ProcessALEForTransportPacket.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003F0E0 (WfpProcessInTransportStackIndication.c)
 *     WfpGetConnectionContext @ 0x1C0123770 (WfpGetConnectionContext.c)
 *     ProcessNDRecvControlIcmp @ 0x1C01242C4 (ProcessNDRecvControlIcmp.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0012780 (WfpAcquireFastReadLock.c)
 *     WfpAlepIsSameEndpoint @ 0x1C0044150 (WfpAlepIsSameEndpoint.c)
 *     HasPrefix @ 0x1C0044A94 (HasPrefix.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C0044EB0 (WfpAleFindRemoteEndpoint.c)
 *     WfpAleDecrementWaitRef @ 0x1C0052C34 (WfpAleDecrementWaitRef.c)
 *     WfpLruCleanupDpc @ 0x1C005C644 (WfpLruCleanupDpc.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00801EC (WfpAleIncrementWaitRefEx.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0119150 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

char __fastcall WfpAleMatchStatefulEndpoint(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 a6,
        __int16 a7,
        char a8,
        __int64 *a9,
        int a10,
        char a11,
        unsigned int a12,
        _BYTE *a13,
        __int64 a14)
{
  __int64 *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r8
  int v22; // ebx
  int v23; // ebx
  int v24; // eax
  int v25; // edx
  int v26; // ebx
  ULONG_PTR v27; // r12
  int v28; // ebx
  unsigned int v29; // edi
  unsigned __int64 v30; // rsi
  bool v31; // r14
  char *v32; // rax
  __int64 v33; // r15
  unsigned __int64 v34; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  char *v36; // rbx
  _DWORD **v37; // rax
  __int64 v38; // rsi
  int v39; // eax
  volatile signed __int32 *v40; // r14
  unsigned __int16 v41; // r12
  char v42; // bl
  __int64 v43; // rdi
  __int64 *v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // r8
  int v48; // ebx
  int v49; // ebx
  int v50; // ebx
  ULONG_PTR v51; // r12
  int v52; // esi
  unsigned int v53; // edi
  unsigned __int64 v54; // r14
  bool v55; // bl
  char *v56; // rax
  __int64 v57; // r14
  unsigned __int64 v58; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v59; // rax
  __int64 v60; // r11
  char v61; // r9
  unsigned __int32 v62; // edx
  PNDIS_RW_LOCK_EX *v63; // rbx
  _DWORD **v64; // rax
  char v65; // bl
  __int64 v67; // r11
  char v68; // r9
  unsigned __int32 v69; // edx
  int v70; // eax
  __int64 *v71; // rax
  __int64 v72; // rcx
  __int64 v73; // rax
  unsigned int v74; // ecx
  int v75; // ebx
  int v76; // ebx
  int v77; // ebx
  ULONG_PTR v78; // r14
  int v79; // ebx
  unsigned int v80; // edi
  unsigned __int64 v81; // rsi
  bool v82; // r15
  char *v83; // rax
  unsigned __int64 v84; // rbx
  __int64 v85; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v86; // rax
  char v87; // di
  PNDIS_RW_LOCK_EX *v88; // rbx
  _DWORD *v89; // rcx
  __int16 v90; // bx
  __int64 v91; // rsi
  int v92; // r14d
  volatile signed __int32 *v93; // r15
  int v94; // ebx
  __int64 v95; // r11
  _QWORD *v96; // r11
  int v97; // ecx
  __int64 v98; // r11
  int v99; // ebx
  __int64 v100; // rcx
  int v101; // ebx
  char StateEvent; // si
  char v103; // di
  char v104; // bl
  LONG v105; // eax
  _BYTE *v106; // rax
  int v107; // ecx
  int v108; // ebx
  __int64 v109; // rcx
  int v110; // ebx
  char v111; // si
  char v112; // di
  char v113; // bl
  LONG v114; // eax
  int v115; // ecx
  __int64 v116; // rcx
  int v117; // ebx
  _BYTE *v118; // rax
  bool v119; // [rsp+74h] [rbp-8Ch]
  struct _LOCK_STATE_EX LockState; // [rsp+78h] [rbp-88h] BYREF
  struct _LOCK_STATE_EX v121; // [rsp+7Ch] [rbp-84h] BYREF
  struct _LOCK_STATE_EX v122; // [rsp+80h] [rbp-80h] BYREF
  PVOID SystemArgument2; // [rsp+88h] [rbp-78h]
  unsigned __int16 v124; // [rsp+90h] [rbp-70h]
  int v125; // [rsp+94h] [rbp-6Ch]
  unsigned __int32 *v126; // [rsp+98h] [rbp-68h]
  __int64 v127; // [rsp+A0h] [rbp-60h]
  __int64 v128; // [rsp+A8h] [rbp-58h]
  __int64 v129; // [rsp+B0h] [rbp-50h]
  __int64 *v130; // [rsp+B8h] [rbp-48h]
  int v131; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE *v132; // [rsp+C8h] [rbp-38h]
  __int64 v133; // [rsp+D0h] [rbp-30h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D8h] [rbp-28h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v135; // [rsp+F0h] [rbp-10h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v136; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v137[80]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v138[80]; // [rsp+3A0h] [rbp+2A0h] BYREF
  _QWORD v139[80]; // [rsp+620h] [rbp+520h] BYREF
  __int128 v140; // [rsp+8A0h] [rbp+7A0h] BYREF

  v130 = a9;
  v127 = a4;
  v125 = a3;
  v124 = a2;
  v128 = a1;
  v133 = a6;
  v132 = a13;
  if ( a13 )
    *a13 = 0;
  if ( a14 )
  {
    if ( (*(_DWORD *)(a1 + 32) & 0xC0) == 0 && (*(_DWORD *)(a1 + 32) & 0xC000) != 0xC000 )
      return 0;
    v119 = a11 && a10 == 1;
    *(_WORD *)&LockState.OldIrql = 0;
    LockState.Flags = 0;
    *(_QWORD *)a14 = 0LL;
    memset(v137, 0, sizeof(v137));
    if ( a8 )
      _InterlockedOr((volatile signed __int32 *)&v137[4], 0x1000000u);
    v18 = *(__int64 **)(a4 + 16);
    v137[63] = a1;
    LOWORD(v137[5]) = a2;
    LODWORD(v137[3]) = a3;
    v19 = *v18;
    v20 = *(_QWORD *)(a4 + 8);
    LOBYTE(v137[78]) = a11;
    v137[61] = v19;
    v137[2] = a6;
    WORD2(v137[62]) = 1;
    v137[60] = *(_QWORD *)(v20 + 16);
    if ( a2 == 2 )
    {
      v21 = 4LL;
      LODWORD(v137[62]) = 4;
      if ( a3 == 1 )
      {
LABEL_120:
        HIDWORD(v137[5]) = *(_DWORD *)v130;
        LOWORD(v137[72]) = *((_WORD *)v130 + 2);
LABEL_12:
        v22 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, a6, v21, 0LL);
        v23 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v137[5] + 4, 4LL, 0LL) ^ v22;
        v24 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v137[5] + 2, 2LL, 0LL);
        v25 = 419585;
        v26 = v24 ^ v23;
        if ( LODWORD(v137[3]) == 58 )
        {
          if ( LOWORD(v137[5]) == 23
            && (unsigned __int8)(LOBYTE(v137[72]) + 123) > 3u
            && (unsigned __int8)(LOBYTE(v137[72]) + 0x80) > 1u )
          {
            goto LABEL_124;
          }
        }
        else if ( LODWORD(v137[3]) == 1
               && LOWORD(v137[5]) == 2
               && (LOBYTE(v137[72]) > 0x12u || !_bittest(&v25, LOBYTE(v137[72]))) )
        {
LABEL_124:
          v94 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v137[72], 1LL, 0LL) ^ v26;
          v26 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v137[72] + 1, 1LL, 0LL) ^ v94;
        }
        v27 = v26 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v137[63], 8LL, 0LL) | 0x80000000;
        v28 = *((_DWORD *)pRemoteEndpointTable + 2);
        v29 = v27 & v28;
        v30 = (unsigned __int64)((unsigned int)v27 & v28) << 7;
        v31 = KeGetCurrentIrql() == 2;
        NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v30 + 64), &LockState, 0);
        if ( !v31 && gWfpPerProContext )
        {
          v100 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          *(_QWORD *)(v100 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v100 = 4;
        }
        v32 = (char *)pRemoteEndpointTable;
        if ( v28 != *((_DWORD *)pRemoteEndpointTable + 2) )
        {
          do
          {
            WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&v32[v30 + 64], &LockState);
            v101 = *((_DWORD *)pRemoteEndpointTable + 2);
            v29 = v27 & v101;
            v30 = (unsigned __int64)((unsigned int)v27 & v101) << 7;
            WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v30 + 64), &LockState);
            v32 = (char *)pRemoteEndpointTable;
          }
          while ( v101 != *((_DWORD *)pRemoteEndpointTable + 2) );
        }
        v33 = 0LL;
        SystemArgument2 = (PVOID)v29;
        v34 = (unsigned __int64)v29 << 7;
        memset(&Context, 0, sizeof(Context));
        if ( !v27 )
          v27 = -1LL;
        NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v32[v34 + 72], v27, &Context);
        if ( NextEntryHashTable )
        {
          while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&NextEntryHashTable[-25].Signature, v137) )
          {
            NextEntryHashTable = RtlGetNextEntryHashTable(
                                   (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v34 + 72),
                                   &Context);
            if ( !NextEntryHashTable )
              goto LABEL_19;
          }
          v33 = v67;
        }
LABEL_19:
        if ( !LruCleanupDpcQueued
          && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL
                           - *(_QWORD *)((char *)pRemoteEndpointTable + v34 + 128))
                          / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
        {
          if ( (byte_1C0206DA9 & 0x20) != 0 )
          {
            StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
            v103 = KeReadStateEvent(LowMemoryEvent);
            v104 = KeReadStateEvent(HighNonPagedPoolEvent);
            v105 = KeReadStateEvent(HighMemoryEvent);
            McTemplateK0qqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&DPC_CLEANUP,
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
              v105,
              v104,
              v103,
              StateEvent);
          }
          LruCleanupDpcQueued = 1;
          KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, SystemArgument2);
        }
        if ( v33 )
        {
          SystemArgument2 = (PVOID)(v33 + 104);
          v126 = (unsigned __int32 *)(v33 + 104);
          v68 = *(_BYTE *)(v33 + 109);
          while ( 1 )
          {
            v69 = *v126;
            if ( (*v126 & 2) != 0 || (v69 & 1) == 0 && (v68 || v69 < 4) )
              break;
            if ( v69 == _InterlockedCompareExchange((volatile signed __int32 *)v126, v69 + 4, v69) )
            {
              v70 = *(_DWORD *)(v33 + 32);
              if ( (v70 & 0x8000) == 0 )
              {
                _InterlockedExchange64((volatile __int64 *)(v33 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
                v70 = *(_DWORD *)(v33 + 32);
              }
              if ( (v70 & 0x100000) == 0 && a11 )
                *(_BYTE *)(v33 + 502) = 1;
              *(_QWORD *)a14 = v33;
              break;
            }
          }
        }
        v36 = (char *)pRemoteEndpointTable;
        if ( gWfpPerProContext )
        {
          v37 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          if ( **v37 == 4 )
            **v37 = 0;
        }
        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v36[v34 + 64], &LockState);
        if ( *(_QWORD *)a14 )
        {
          v65 = 1;
          if ( (*(_DWORD *)(*(_QWORD *)a14 + 32LL) & 0xC000) != 0xC000 )
            return v65;
          v106 = v132;
          if ( !v132 )
            return v65;
          goto LABEL_221;
        }
        v38 = v128;
        if ( v119 && (*(_DWORD *)(v128 + 32) & 0x80u) == 0 )
          return 0;
        v39 = *(_DWORD *)(v128 + 32);
        if ( (v39 & 0x80u) == 0 || *(_DWORD *)v130 || (v39 & 0x4000) != 0 && (v39 & 0x8000) != 0 )
          return 0;
        v40 = (volatile signed __int32 *)&v140;
        v41 = v124;
        v42 = a11;
        v129 = *v130;
        if ( v124 == 2 )
          v40 = &v131;
        v131 = 0;
        v126 = (unsigned __int32 *)v40;
        v140 = 0LL;
        if ( a11 || (v43 = v127, (unsigned int)(*(_DWORD *)(v127 + 24) - 3) > 1) )
        {
LABEL_88:
          if ( v119 )
          {
            v87 = a11;
LABEL_110:
            v90 = a5;
            v91 = v127;
LABEL_111:
            v92 = v128;
            if ( *(_DWORD *)(v91 + 24) == 1 && (*(_DWORD *)(v128 + 36) & 0x40000) != 0 )
            {
              v93 = (volatile signed __int32 *)v126;
              if ( !WfpAleFindRemoteEndpoint(
                      v128,
                      v41,
                      v125,
                      v91,
                      v90,
                      (__int64)v126,
                      0,
                      a8,
                      (__int64)v130,
                      1,
                      2,
                      v87,
                      a14)
                && *(_QWORD *)a14 )
              {
                v65 = 1;
                if ( (*(_DWORD *)(*(_QWORD *)a14 + 32LL) & 0xC000) != 0xC000 || !v132 )
                  return v65;
                *v132 = 1;
              }
            }
            else
            {
              v93 = (volatile signed __int32 *)v126;
            }
            v65 = 0;
            if ( *(_DWORD *)(v91 + 24) != 1 )
              return v65;
            if ( WfpAleFindRemoteEndpoint(v92, v41, v125, v91, a5, (__int64)v93, a7, a8, (__int64)v130, 1, 1, v87, a14) )
              return v65;
            if ( !*(_QWORD *)a14 )
              return v65;
            v65 = 1;
            if ( (*(_DWORD *)(*(_QWORD *)a14 + 32LL) & 0xC000) != 0xC000 )
              return v65;
            v106 = v132;
            if ( !v132 )
              return v65;
LABEL_221:
            *v106 = 1;
            return 0;
          }
          *(_QWORD *)a14 = 0LL;
          *(_WORD *)&v122.OldIrql = 0;
          v122.Flags = 0;
          memset(v139, 0, sizeof(v139));
          if ( a8 )
            _InterlockedOr((volatile signed __int32 *)&v139[4], 0x1000000u);
          v139[63] = v38;
          LOWORD(v139[5]) = v41;
          v71 = *(__int64 **)(v127 + 16);
          LODWORD(v139[3]) = v125;
          v72 = *v71;
          v73 = *(_QWORD *)(v127 + 8);
          v139[61] = v72;
          v139[2] = v40;
          WORD2(v139[62]) = 2;
          LOBYTE(v139[78]) = v42;
          v139[60] = *(_QWORD *)(v73 + 16);
          if ( v41 == 2 )
          {
            v74 = 4;
            LODWORD(v139[62]) = 4;
            if ( v125 != 1 )
            {
LABEL_93:
              *(_DWORD *)((char *)&v139[5] + 2) = a5;
              goto LABEL_94;
            }
          }
          else
          {
            v74 = 16;
            LODWORD(v139[62]) = 16;
            if ( v125 != 58 || v41 != 23 )
              goto LABEL_93;
          }
          LOWORD(v139[72]) = WORD2(v129);
          HIDWORD(v139[5]) = 0;
LABEL_94:
          v75 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v40, v74, 0LL);
          v76 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v139[5] + 4, 4LL, 0LL) ^ v75;
          v77 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v139[5] + 2, 2LL, 0LL) ^ v76;
          if ( LODWORD(v139[3]) == 58 )
          {
            if ( LOWORD(v139[5]) == 23
              && (unsigned __int8)(LOBYTE(v139[72]) + 123) > 3u
              && (unsigned __int8)(LOBYTE(v139[72]) + 0x80) > 1u )
            {
              goto LABEL_156;
            }
          }
          else if ( LODWORD(v139[3]) == 1 && LOWORD(v139[5]) == 2 )
          {
            if ( LOBYTE(v139[72]) > 0x12u || (v115 = 419585, !_bittest(&v115, LOBYTE(v139[72]))) )
            {
LABEL_156:
              v99 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v139[72], 1LL, 0LL) ^ v77;
              v77 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v139[72] + 1, 1LL, 0LL) ^ v99;
            }
          }
          v78 = v77 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v139[63], 8LL, 0LL) | 0x80000000;
          v79 = *((_DWORD *)pRemoteEndpointTable + 2);
          v80 = v78 & v79;
          v81 = (unsigned __int64)((unsigned int)v78 & v79) << 7;
          v82 = KeGetCurrentIrql() == 2;
          NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v81 + 64), &v122, 0);
          if ( !v82 && gWfpPerProContext )
          {
            v116 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            *(_QWORD *)(v116 + 8) = MEMORY[0xFFFFF78000000008];
            *(_DWORD *)v116 = 4;
          }
          v83 = (char *)pRemoteEndpointTable;
          if ( v79 != *((_DWORD *)pRemoteEndpointTable + 2) )
          {
            do
            {
              WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&v83[v81 + 64], &v122);
              v117 = *((_DWORD *)pRemoteEndpointTable + 2);
              v80 = v117 & v78;
              v81 = (unsigned __int64)(v117 & (unsigned int)v78) << 7;
              WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v81 + 64), &v122);
              v83 = (char *)pRemoteEndpointTable;
            }
            while ( v117 != *((_DWORD *)pRemoteEndpointTable + 2) );
          }
          v84 = (unsigned __int64)v80 << 7;
          v85 = 0LL;
          memset(&v136, 0, sizeof(v136));
          if ( !v78 )
            v78 = -1LL;
          v86 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v83[v84 + 72], v78, &v136);
          if ( v86 )
          {
            while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&v86[-25].Signature, v139) )
            {
              v86 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v84 + 72), &v136);
              if ( !v86 )
                goto LABEL_101;
            }
            v85 = v95;
          }
LABEL_101:
          if ( !LruCleanupDpcQueued
            && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL
                             - *(_QWORD *)((char *)pRemoteEndpointTable + v84 + 128))
                            / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
          {
            WfpLruCleanupDpc(1LL, v80);
          }
          if ( v85 )
          {
            SystemArgument2 = (PVOID)(v85 + 104);
            v87 = a11;
            if ( (unsigned __int8)WfpAleIncrementWaitRefEx(v85 + 104, 1LL) )
            {
              v97 = *(_DWORD *)(v85 + 32);
              if ( (v97 & 0x8000) == 0 && a11 )
              {
                _InterlockedExchange64((volatile __int64 *)(v85 + 552), *v96 / 0x2710uLL);
                v97 = *(_DWORD *)(v85 + 32);
              }
              if ( (v97 & 0x100000) == 0 && a11 )
                *(_BYTE *)(v85 + 502) = 1;
              *(_QWORD *)a14 = v85;
            }
          }
          else
          {
            v87 = a11;
          }
          v88 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v84);
          if ( gWfpPerProContext )
          {
            v89 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
            if ( *v89 == 4 )
              *v89 = 0;
          }
          NdisReleaseRWLock(v88[8], &v122);
          if ( !*(_QWORD *)a14 )
            goto LABEL_110;
          if ( !v87 && (*(_BYTE *)(*(_QWORD *)a14 + 500LL) & 8) == 0 )
          {
            v91 = v127;
            if ( !(unsigned __int8)HasPrefix(v133, **(_QWORD **)(v127 + 16), a12) )
            {
              v90 = a5;
              if ( a7 == 17152 )
              {
                if ( a5 == 17408 && v41 == 2 && !**(_DWORD **)(v98 + 488) )
                  return 1;
              }
              else if ( a7 == 8962 && a5 == 8706 && v41 == 23 )
              {
                v118 = *(_BYTE **)(v98 + 488);
                if ( *v118 == 0xFE && (v118[1] & 0xC0) == 0x80 )
                  return 1;
              }
              WfpAleDecrementWaitRef(v98 + 104);
              *(_QWORD *)a14 = 0LL;
              goto LABEL_111;
            }
          }
          return 1;
        }
        *(_QWORD *)a14 = 0LL;
        *(_WORD *)&v121.OldIrql = 0;
        v121.Flags = 0;
        memset(v138, 0, sizeof(v138));
        if ( a8 )
          _InterlockedOr((volatile signed __int32 *)&v138[4], 0x1000000u);
        v44 = *(__int64 **)(v43 + 16);
        v138[63] = v38;
        LOWORD(v138[5]) = v41;
        LODWORD(v138[3]) = v125;
        v45 = *v44;
        v46 = *(_QWORD *)(v43 + 8);
        v138[61] = v45;
        v138[2] = v40;
        WORD2(v138[62]) = 4;
        LOBYTE(v138[78]) = 0;
        v138[60] = *(_QWORD *)(v46 + 16);
        if ( v41 == 2 )
        {
          v47 = 4LL;
          LODWORD(v138[62]) = 4;
          if ( v125 != 1 )
          {
LABEL_38:
            *(_DWORD *)((char *)&v138[5] + 2) = a5;
            goto LABEL_39;
          }
        }
        else
        {
          v47 = 16LL;
          LODWORD(v138[62]) = 16;
          if ( v125 != 58 || v41 != 23 )
            goto LABEL_38;
        }
        LOWORD(v138[72]) = WORD2(v129);
        HIDWORD(v138[5]) = 0;
LABEL_39:
        v48 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v40, v47, 0LL);
        v49 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v138[5] + 4, 4LL, 0LL) ^ v48;
        v50 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v138[5] + 2, 2LL, 0LL) ^ v49;
        if ( LODWORD(v138[3]) == 58 )
        {
          if ( LOWORD(v138[5]) != 23
            || (unsigned __int8)(LOBYTE(v138[72]) + 123) <= 3u
            || (unsigned __int8)(LOBYTE(v138[72]) + 0x80) <= 1u )
          {
            goto LABEL_41;
          }
        }
        else
        {
          if ( LODWORD(v138[3]) != 1 )
            goto LABEL_41;
          if ( LOWORD(v138[5]) != 2 )
            goto LABEL_41;
          if ( LOBYTE(v138[72]) <= 0x12u )
          {
            v107 = 419585;
            if ( _bittest(&v107, LOBYTE(v138[72])) )
              goto LABEL_41;
          }
        }
        v108 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v138[72], 1LL, 0LL) ^ v50;
        v50 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v138[72] + 1, 1LL, 0LL) ^ v108;
LABEL_41:
        v51 = v50 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v138[63], 8LL, 0LL) | 0x80000000;
        v52 = *((_DWORD *)pRemoteEndpointTable + 2);
        v53 = v51 & v52;
        v54 = (unsigned __int64)((unsigned int)v51 & v52) << 7;
        v55 = KeGetCurrentIrql() == 2;
        NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v54 + 64), &v121, 0);
        if ( !v55 && gWfpPerProContext )
        {
          v109 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          *(_QWORD *)(v109 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v109 = 4;
        }
        v56 = (char *)pRemoteEndpointTable;
        if ( v52 != *((_DWORD *)pRemoteEndpointTable + 2) )
        {
          do
          {
            WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&v56[v54 + 64], &v121);
            v110 = *((_DWORD *)pRemoteEndpointTable + 2);
            v53 = v110 & v51;
            v54 = (unsigned __int64)(v110 & (unsigned int)v51) << 7;
            WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v54 + 64), &v121);
            v56 = (char *)pRemoteEndpointTable;
          }
          while ( v110 != *((_DWORD *)pRemoteEndpointTable + 2) );
        }
        v57 = 0LL;
        SystemArgument2 = (PVOID)v53;
        v58 = (unsigned __int64)v53 << 7;
        memset(&v135, 0, sizeof(v135));
        if ( !v51 )
          v51 = -1LL;
        v59 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v56[v58 + 72], v51, &v135);
        if ( v59 )
        {
          while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&v59[-25].Signature, v138) )
          {
            v59 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v58 + 72), &v135);
            if ( !v59 )
              goto LABEL_48;
          }
          v57 = v60;
        }
LABEL_48:
        if ( !LruCleanupDpcQueued
          && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL
                           - *(_QWORD *)((char *)pRemoteEndpointTable + v58 + 128))
                          / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
        {
          if ( (byte_1C0206DA9 & 0x20) != 0 )
          {
            v111 = KeReadStateEvent(LowNonPagedPoolEvent);
            v112 = KeReadStateEvent(LowMemoryEvent);
            v113 = KeReadStateEvent(HighNonPagedPoolEvent);
            v114 = KeReadStateEvent(HighMemoryEvent);
            McTemplateK0qqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&DPC_CLEANUP,
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
              v114,
              v113,
              v112,
              v111);
          }
          LruCleanupDpcQueued = 1;
          KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, SystemArgument2);
        }
        if ( v57 )
        {
          SystemArgument2 = (PVOID)(v57 + 104);
          v61 = *(_BYTE *)(v57 + 109);
          while ( 1 )
          {
            v62 = *(_DWORD *)SystemArgument2;
            if ( (*(_DWORD *)SystemArgument2 & 2) != 0 || (v62 & 1) == 0 && (v61 || v62 < 4) )
              break;
            if ( v62 == _InterlockedCompareExchange((volatile signed __int32 *)SystemArgument2, v62 + 4, v62) )
            {
              if ( (*(_DWORD *)(v57 + 32) & 0x8000) == 0 )
                _InterlockedExchange64((volatile __int64 *)(v57 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
              *(_QWORD *)a14 = v57;
              break;
            }
          }
        }
        v63 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v58);
        if ( gWfpPerProContext )
        {
          v64 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          if ( **v64 == 4 )
            **v64 = 0;
        }
        NdisReleaseRWLock(v63[8], &v121);
        if ( *(_QWORD *)a14 )
          return 1;
        v41 = v124;
        v42 = a11;
        v38 = v128;
        v40 = (volatile signed __int32 *)v126;
        goto LABEL_88;
      }
    }
    else
    {
      v21 = 16LL;
      LODWORD(v137[62]) = 16;
      if ( a3 == 58 && a2 == 23 )
        goto LABEL_120;
    }
    WORD1(v137[5]) = a5;
    WORD2(v137[5]) = a7;
    goto LABEL_12;
  }
  return 0;
}
