/*
 * XREFs of WfpAleFastUdpInspection @ 0x1C00436D0
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C00236C0 (UdpSendMessagesOnPath.c)
 *     InetInspectReceiveDatagram @ 0x1C00433D0 (InetInspectReceiveDatagram.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0012780 (WfpAcquireFastReadLock.c)
 *     WfpAleInitializeEpochContext @ 0x1C0017AB0 (WfpAleInitializeEpochContext.c)
 *     WfpAlepIsSameEndpoint @ 0x1C0044150 (WfpAlepIsSameEndpoint.c)
 *     WfpAleDecrementWaitRef @ 0x1C0052C34 (WfpAleDecrementWaitRef.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleSetUdpCachedRemoteEndpoint @ 0x1C00A2FCC (WfpAleSetUdpCachedRemoteEndpoint.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     WPP_SF_Dd @ 0x1C00EFEF0 (WPP_SF_Dd.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0119150 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C0180CAC (IPsecGetSAForTLShimEpoch.c)
 */

char __fastcall WfpAleFastUdpInspection(
        KSPIN_LOCK *SpinLock,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        char a7,
        char a8,
        __int64 a9,
        char a10)
{
  int v11; // r12d
  int v13; // r13d
  unsigned __int16 v15; // si
  int v16; // ebx
  __int64 *v17; // rax
  char v18; // r13
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // eax
  size_t v23; // r8
  volatile signed __int32 *v24; // rbx
  char v25; // r9
  unsigned __int32 v26; // edx
  int v27; // ecx
  volatile signed __int32 *v28; // r14
  char v29; // r8
  int v30; // eax
  _DWORD *v31; // rbx
  _DWORD *v32; // rbx
  int v33; // edi
  bool v34; // zf
  unsigned __int16 v35; // r12
  unsigned __int16 v36; // bx
  unsigned __int16 v37; // di
  char v38; // r9
  signed __int32 v39; // edx
  unsigned __int32 v40; // ecx
  int v42; // ebx
  int v43; // ebx
  int v44; // ebx
  ULONG_PTR v45; // r13
  unsigned int v46; // edi
  bool v47; // bl
  char *v48; // rax
  ULONG_PTR v49; // rdx
  __int64 v50; // r13
  unsigned __int64 v51; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v53; // rcx
  __int64 v54; // r11
  char v55; // r11
  unsigned __int32 v56; // edx
  int v57; // ecx
  PNDIS_RW_LOCK_EX *v58; // rbx
  _DWORD **v59; // rax
  _QWORD *v60; // rax
  int v61; // ebx
  __int64 v62; // rcx
  __int64 v63; // r13
  unsigned __int16 v64; // r12
  __int64 v65; // rdx
  unsigned __int16 v66; // ax
  unsigned int v67; // ecx
  int v68; // eax
  int IsLayerEmpty; // eax
  __int64 SAForTLShimEpoch; // rax
  PNDIS_RW_LOCK_EX *v71; // rbx
  int v72; // eax
  int v73; // eax
  int v74; // eax
  int v75; // ecx
  int v76; // ebx
  __int64 v77; // rcx
  unsigned __int64 v78; // r14
  int v79; // ebx
  char StateEvent; // si
  char v81; // di
  char v82; // bl
  LONG v83; // eax
  int v84; // eax
  signed __int32 v85; // eax
  signed __int32 v86; // ett
  char v87; // [rsp+40h] [rbp-C0h]
  char v88; // [rsp+41h] [rbp-BFh]
  struct _LOCK_STATE_EX LockState; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v90; // [rsp+48h] [rbp-B8h]
  unsigned __int32 *v91; // [rsp+50h] [rbp-B0h]
  unsigned __int32 v92; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v93; // [rsp+60h] [rbp-A0h]
  struct _LOCK_STATE_EX v94; // [rsp+68h] [rbp-98h] BYREF
  int v95; // [rsp+6Ch] [rbp-94h] BYREF
  int v96; // [rsp+70h] [rbp-90h] BYREF
  int v97; // [rsp+74h] [rbp-8Ch] BYREF
  __int16 v98; // [rsp+78h] [rbp-88h]
  char v99; // [rsp+7Ah] [rbp-86h]
  PVOID SystemArgument2; // [rsp+80h] [rbp-80h]
  unsigned __int64 v101; // [rsp+88h] [rbp-78h]
  ULONG_PTR Signature; // [rsp+90h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v105; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v106[80]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v107[16]; // [rsp+360h] [rbp+260h] BYREF

  v11 = a2;
  v13 = 0;
  v90 = a9;
  v93 = 0LL;
  memset(v106, 0, sizeof(v106));
  v98 = 0;
  v99 = 0;
  v87 = 0;
  v15 = 26;
  v88 = 0;
  if ( a7 )
  {
    v16 = gIPSecRequireSecurityConnectionCount;
    if ( v11 == 2 )
    {
      if ( (unsigned int)KfdIsLayerEmpty(16LL)
        && (unsigned int)KfdIsLayerEmpty(79LL)
        && (unsigned int)KfdIsLayerEmpty(48LL)
        && (unsigned int)KfdIsLayerEmpty(44LL)
        && (unsigned int)KfdIsLayerEmpty(52LL)
        && (unsigned int)KfdIsLayerEmpty(24LL)
        && (unsigned int)KfdIsLayerEmpty(70LL)
        && (unsigned int)KfdIsLayerEmpty(32LL)
        && (unsigned int)KfdIsLayerEmpty(66LL)
        && !v16 )
      {
        return 1;
      }
    }
    else if ( (unsigned int)KfdIsLayerEmpty(18LL) )
    {
      if ( (unsigned int)KfdIsLayerEmpty(79LL) )
      {
        if ( (unsigned int)KfdIsLayerEmpty(50LL) )
        {
          IsLayerEmpty = KfdIsLayerEmpty(46LL);
          if ( IsLayerEmpty
            && (unsigned int)KfdIsLayerEmpty(54LL)
            && (unsigned int)KfdIsLayerEmpty(26LL)
            && (unsigned int)KfdIsLayerEmpty(71LL)
            && (unsigned int)KfdIsLayerEmpty(34LL)
            && (unsigned int)KfdIsLayerEmpty(67LL)
            && !v16 )
          {
            return 1;
          }
        }
      }
    }
    goto LABEL_6;
  }
  if ( *(_DWORD *)(a3 + 24) == 3 )
  {
    v66 = __ROL2__(a5, 8);
    v67 = v66 & 0x1F;
    v68 = ExemptUDPPortRangeMap[(unsigned __int64)v66 >> 5];
    if ( _bittest(&v68, v67) )
      return 1;
  }
  if ( !v90 )
  {
LABEL_88:
    v61 = gIPSecRequireSecurityConnectionCount;
    if ( v11 == 2 )
    {
      if ( (unsigned int)KfdIsLayerEmpty(12LL) )
      {
        if ( (unsigned int)KfdIsLayerEmpty(78LL) )
        {
          if ( (unsigned int)KfdIsLayerEmpty(44LL) )
          {
            v72 = KfdIsLayerEmpty(52LL);
            if ( v72 && (unsigned int)KfdIsLayerEmpty(24LL) )
            {
              v73 = KfdIsLayerEmpty(70LL);
              v62 = v90;
              if ( v73 && (*(_DWORD *)(v90 + 136) & 0x400000) == 0 && !v61 )
                return 1;
              goto LABEL_93;
            }
          }
        }
      }
    }
    else if ( (unsigned int)KfdIsLayerEmpty(14LL)
           && (unsigned int)KfdIsLayerEmpty(78LL)
           && (unsigned int)KfdIsLayerEmpty(46LL)
           && (unsigned int)KfdIsLayerEmpty(54LL)
           && (unsigned int)KfdIsLayerEmpty(26LL) )
    {
      v74 = KfdIsLayerEmpty(71LL);
      v62 = v90;
      if ( v74 && (*(_DWORD *)(v90 + 136) & 0x400000) == 0 && !v61 )
        return 1;
LABEL_93:
      if ( (*(_DWORD *)(v62 + 136) & 0x400000) != 0 )
        return 0;
LABEL_6:
      if ( (SpinLock[4] & 0x40004000) != 0 || (SpinLock[31] & 1) != 0 )
        return 0;
      v17 = *(__int64 **)(a3 + 16);
      v18 = a7;
      v106[63] = SpinLock;
      LOWORD(v106[5]) = v11;
      LODWORD(v106[3]) = 17;
      v19 = *v17;
      WORD1(v106[5]) = a5;
      v20 = *(_QWORD *)(a3 + 8);
      v106[61] = v19;
      BYTE4(v106[62]) = 1;
      LOBYTE(v106[78]) = a7;
      v21 = *(_QWORD *)(v20 + 16);
      v22 = 16;
      v106[60] = v21;
      if ( v11 == 2 )
        v22 = 4;
      v23 = 4LL;
      if ( v11 != 2 )
        v23 = 16LL;
      LODWORD(v106[62]) = v22;
      if ( (*((_DWORD *)SpinLock + 9) & 0x40000) != 0 )
      {
        memset(v107, 0, v23);
        BYTE5(v106[62]) = 2;
        v106[2] = v107;
        WORD2(v106[5]) = 0;
      }
      else
      {
        WORD2(v106[5]) = a6;
        v106[2] = a4;
        BYTE5(v106[62]) = 0;
      }
      if ( a8 )
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        if ( SpinLock[92] )
        {
          KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
          while ( *((_DWORD *)SpinLock + 2) )
            ;
          v93 = (volatile signed __int32 *)SpinLock[92];
          v24 = v93;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( !v93 )
            goto LABEL_57;
          v91 = (unsigned __int32 *)(v93 + 26);
          v25 = *((_BYTE *)v93 + 109);
          while ( 1 )
          {
            v26 = *v91;
            if ( (*v91 & 2) != 0 || (v26 & 1) == 0 && (v25 || v26 < 4) )
              break;
            if ( v26 == _InterlockedCompareExchange((volatile signed __int32 *)v91, v26 + 4, v26) )
              goto LABEL_23;
          }
        }
        v24 = 0LL;
        v93 = 0LL;
LABEL_23:
        if ( v24 )
        {
          if ( (unsigned __int8)WfpAlepIsSameEndpoint(v24, v106) )
          {
            v27 = *((_DWORD *)v24 + 8);
            v28 = v24;
            if ( (v27 & 0x40000000) != 0 || (v24[62] & 1) != 0 || (v24[42] & 4) != 0 || (v24[8] & 0xC000) == 0xC000 )
            {
              v29 = 0;
            }
            else
            {
              v29 = 1;
              if ( (v27 & 0x8000) == 0 )
                _InterlockedExchange64((volatile __int64 *)v24 + 69, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
            }
LABEL_30:
            v30 = *((_DWORD *)v28 + 8);
            if ( (v30 & 0x100000) == 0 && v18 )
              *((_BYTE *)v28 + 502) = 1;
            if ( !v29 || (v30 & 0x8000) != 0 )
              goto LABEL_52;
            if ( *((_DWORD *)SpinLock + 6) != 6 || (v84 = *((_DWORD *)SpinLock + 8), (v84 & 0x10) != 0) )
            {
              v31 = v28;
            }
            else
            {
              if ( (v84 & 0x1000) == 0 )
              {
                memset(&v105, 0, sizeof(v105));
                KeAcquireInStackQueuedSpinLock(SpinLock, &v105);
                while ( *((_DWORD *)SpinLock + 2) )
                  ;
                _m_prefetchw(SpinLock + 4);
                v85 = *((_DWORD *)SpinLock + 8);
                do
                {
                  v86 = v85;
                  v85 = _InterlockedCompareExchange((volatile signed __int32 *)SpinLock + 8, v85 | 0x1000, v85);
                }
                while ( v86 != v85 );
                if ( (v85 & 0x1000) == 0 )
                  WfpAleInitializeEpochContext(v11, 17, 0, 0, 0, 0LL, (__int64)(SpinLock + 41));
                KeReleaseInStackQueuedSpinLock(&v105);
              }
              v31 = SpinLock;
            }
            v32 = v31 + 82;
            v33 = v11;
            if ( v18 )
            {
              v34 = v11 == 2;
              v35 = 18;
              if ( v34 )
                v35 = 16;
              if ( !(unsigned int)KfdIsLayerEmpty(v35)
                && (!v32 || (unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v35, v32))
                || !(unsigned int)KfdIsLayerEmpty(79LL) )
              {
                goto LABEL_52;
              }
            }
            else
            {
              v63 = v90;
              v64 = 14;
              if ( v33 == 2 )
                v64 = 12;
              if ( (*(_DWORD *)(v90 + 136) & 0x2000000) == 0
                && !(unsigned int)KfdIsLayerEmpty(v64)
                && (!v32 || (unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v64, v32 + 4))
                || !(unsigned int)KfdIsLayerEmpty(78LL)
                || (*(_DWORD *)(v63 + 136) & 0x2000000) != 0 && (a10 & 8) != 0 )
              {
                goto LABEL_52;
              }
            }
            v92 = 0;
            if ( v32 && (unsigned int)KfdGetLayerCacheEpoch(*((unsigned __int16 *)v32 + 36), &v92) && v92 == v32[12] )
            {
              if ( v33 == 2 )
                v15 = 24;
              if ( (unsigned int)KfdIsLayerEmpty(v15)
                || !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v15, v32 + 8) )
              {
                v36 = 82;
                v37 = 85;
                if ( *((_WORD *)v28 + 20) != 2 )
                {
                  v36 = 86;
                  v37 = 89;
                }
                if ( v36 > v37 )
                {
LABEL_51:
                  v87 = 1;
                  if ( !v93 && a8 )
                  {
                    WfpAleSetUdpCachedRemoteEndpoint(SpinLock, v28);
                    return v87;
                  }
                }
                else
                {
                  while ( 1 )
                  {
                    v95 = 0;
                    KfdGetLayerPreclassifyEpoch(v36, &v95);
                    if ( v95 != v28[(v36 - 82) % 4 + 96] )
                      break;
                    if ( ++v36 > v37 )
                      goto LABEL_51;
                  }
                }
              }
            }
LABEL_52:
            v93 = v28 + 26;
            v38 = *((_BYTE *)v28 + 108);
            do
            {
              v40 = *v93 & 3 | (4 * ((unsigned __int32)*v93 >> 2) - 4);
              if ( v38 && v40 < 4 )
                v40 |= 2u;
              v39 = *v93;
            }
            while ( v39 != _InterlockedCompareExchange(v93, v40, v39) );
            if ( v40 < 4 && (v40 & 3) != 1 )
              (*((void (__fastcall **)(_QWORD))v93 + 2))(*((_QWORD *)v93 + 1));
            return v87;
          }
          WfpAleDecrementWaitRef(v24 + 26);
          v93 = 0LL;
        }
      }
LABEL_57:
      *(_WORD *)&LockState.OldIrql = 0;
      LockState.Flags = 0;
      v28 = 0LL;
      v101 = 0LL;
      v42 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v106[2], LODWORD(v106[62]), 0LL);
      v43 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v106[5] + 4, 4LL, 0LL) ^ v42;
      v44 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v106[5] + 2, 2LL, 0LL) ^ v43;
      if ( LODWORD(v106[3]) == 58 )
      {
        if ( LOWORD(v106[5]) == 23
          && (unsigned __int8)(LOBYTE(v106[72]) + 0x80) > 1u
          && (unsigned __int8)(LOBYTE(v106[72]) + 123) > 3u )
        {
          goto LABEL_183;
        }
      }
      else if ( LODWORD(v106[3]) == 1 && LOWORD(v106[5]) == 2 )
      {
        if ( LOBYTE(v106[72]) > 0x12u || (v75 = 419585, !_bittest(&v75, LOBYTE(v106[72]))) )
        {
LABEL_183:
          v76 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v106[72], 1LL, 0LL) ^ v44;
          v44 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v106[72] + 1, 1LL, 0LL) ^ v76;
        }
      }
      v45 = v44 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v106[63], 8LL, 0LL) | 0x80000000;
      Signature = v45;
      v46 = v45 & *((_DWORD *)pRemoteEndpointTable + 2);
      LODWORD(v91) = *((_DWORD *)pRemoteEndpointTable + 2);
      SystemArgument2 = (PVOID)((unsigned __int64)v46 << 7);
      v47 = KeGetCurrentIrql() == 2;
      NdisAcquireRWLockRead(
        *(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + (_QWORD)SystemArgument2 + 64),
        &LockState,
        0);
      if ( !v47 && gWfpPerProContext )
      {
        v77 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        *(_QWORD *)(v77 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v77 = 4;
      }
      v48 = (char *)pRemoteEndpointTable;
      if ( (_DWORD)v91 != *((_DWORD *)pRemoteEndpointTable + 2) )
      {
        v78 = (unsigned __int64)SystemArgument2;
        do
        {
          WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&v48[v78 + 64], &LockState);
          v79 = *((_DWORD *)pRemoteEndpointTable + 2);
          v46 = v45 & v79;
          v78 = (unsigned __int64)((unsigned int)v45 & v79) << 7;
          WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v78 + 64), &LockState);
          v48 = (char *)pRemoteEndpointTable;
        }
        while ( v79 != *((_DWORD *)pRemoteEndpointTable + 2) );
        v28 = (volatile signed __int32 *)v101;
      }
      v49 = Signature;
      v50 = 0LL;
      SystemArgument2 = (PVOID)v46;
      v51 = (unsigned __int64)v46 << 7;
      v101 = v51;
      memset(&Context, 0, sizeof(Context));
      if ( !Signature )
        v49 = -1LL;
      NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v48[v51 + 72], v49, &Context);
      if ( NextEntryHashTable )
      {
        while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&NextEntryHashTable[-25].Signature, v106) )
        {
          NextEntryHashTable = RtlGetNextEntryHashTable(
                                 (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v51 + 72),
                                 &Context);
          if ( !NextEntryHashTable )
            goto LABEL_66;
        }
        v50 = v54;
      }
LABEL_66:
      if ( !LruCleanupDpcQueued )
      {
        v53 = (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL
                            - *(_QWORD *)((char *)pRemoteEndpointTable + v51 + 128))
                           / 0x3E8);
        if ( (unsigned int)v53 > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
        {
          if ( (byte_1C0206DA9 & 0x20) != 0 )
          {
            StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
            v81 = KeReadStateEvent(LowMemoryEvent);
            v82 = KeReadStateEvent(HighNonPagedPoolEvent);
            v83 = KeReadStateEvent(HighMemoryEvent);
            McTemplateK0qqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&DPC_CLEANUP,
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
              v83,
              v82,
              v81,
              StateEvent);
            v51 = v101;
            v15 = 26;
          }
          LruCleanupDpcQueued = 1;
          KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, SystemArgument2);
        }
      }
      if ( v50 )
      {
        Signature = v50 + 104;
        v91 = (unsigned __int32 *)(v50 + 104);
        v55 = *(_BYTE *)(v50 + 109);
        do
        {
          v56 = *v91;
          if ( (*v91 & 2) != 0 || (v56 & 1) == 0 && (v55 || v56 < 4) )
          {
            WfpReportSysErrorAsNtStatus(v53, "WfpAleFastFindRemoteEndpoint", 3221226021LL);
            goto LABEL_79;
          }
          v53 = v56 + 4;
        }
        while ( v56 != _InterlockedCompareExchange((volatile signed __int32 *)v91, v53, v56) );
        v57 = *(_DWORD *)(v50 + 32);
        if ( (v57 & 0x40000000) != 0
          || (*(_DWORD *)(v50 + 248) & 1) != 0
          || (*(_DWORD *)(v50 + 168) & 4) != 0
          || (*(_DWORD *)(v50 + 32) & 0xC000) == 0xC000 )
        {
          v88 = 0;
        }
        else
        {
          v88 = 1;
          if ( (v57 & 0x8000) == 0 )
            _InterlockedExchange64((volatile __int64 *)(v50 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
        }
      }
      v28 = (volatile signed __int32 *)v50;
LABEL_79:
      v58 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v51);
      if ( gWfpPerProContext )
      {
        v59 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( **v59 == 4 )
          **v59 = 0;
      }
      NdisReleaseRWLock(v58[8], &LockState);
      if ( v28 )
      {
        v18 = a7;
        v29 = v88;
        goto LABEL_30;
      }
      return 0;
    }
    v62 = v90;
    goto LABEL_93;
  }
  v96 = 0;
  v97 = 0;
  v60 = (_QWORD *)WfpNblInfoGet(v90);
  if ( v60 )
  {
    if ( v60 != MmBadPointer )
    {
      v65 = v60[3];
      if ( v65 )
      {
        SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(v90, v65, 0LL);
        v91 = (unsigned __int32 *)SAForTLShimEpoch;
        if ( SAForTLShimEpoch )
        {
          v71 = (PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984);
          *(_WORD *)&v94.OldIrql = 0;
          v94.Flags = 0;
          WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984), &v94);
          LOWORD(v95) = *((_WORD *)v91 + 496);
          v92 = v91[249];
          *(_WORD *)&LockState.OldIrql = *((_WORD *)v91 + 500);
          LODWORD(v91) = v91[251];
          WfpReleaseFastWriteLock(v71, &v94);
          if ( v92 )
          {
            if ( (_DWORD)v91 && (unsigned int)KfdGetLayerCacheEpoch((unsigned __int16)v95, &v96) )
            {
              if ( v92 != v96 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
                {
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    10LL,
                    &WPP_1bac83cd02b5344eeacb0828e7abbddc_Traceguids,
                    v92,
                    v96);
                }
                goto LABEL_88;
              }
              if ( (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)&LockState.OldIrql, &v97) )
              {
                if ( (_DWORD)v91 != v97 )
                {
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
                  {
                    WPP_SF_Dd(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      11LL,
                      &WPP_1bac83cd02b5344eeacb0828e7abbddc_Traceguids,
                      (unsigned int)v91,
                      v97);
                  }
                  goto LABEL_88;
                }
                v13 = 1;
              }
            }
          }
        }
      }
    }
  }
  if ( !v13 )
    goto LABEL_88;
  return 1;
}
