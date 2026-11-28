/*
 * XREFs of IppProcessPhysicalInterfaceRequest @ 0x1C0082EDC
 * Callers:
 *     IpGetAllTunnelPhysicalInterface @ 0x1C0082CA0 (IpGetAllTunnelPhysicalInterface.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     IppCanonicalizeScopeId @ 0x1C00365F8 (IppCanonicalizeScopeId.c)
 *     IppFindAddressInScope @ 0x1C0036714 (IppFindAddressInScope.c)
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0047320 (IppResolveNeighbor.c)
 *     IppFindOrCreatePath @ 0x1C0051410 (IppFindOrCreatePath.c)
 *     IpNlpReferenceNextHop @ 0x1C007C420 (IpNlpReferenceNextHop.c)
 *     CarAcquireCacheAwareReference @ 0x1C00860E8 (CarAcquireCacheAwareReference.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C008752C (IppGetInterfaceScopeZoneInline.c)
 *     IppCleanupNeighbor @ 0x1C0089708 (IppCleanupNeighbor.c)
 *     IppFindInterfaceByLuid @ 0x1C009A3A0 (IppFindInterfaceByLuid.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C009A524 (INET_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceRoute @ 0x1C00A3860 (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0152880 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInsertDiscoveryContext @ 0x1C017B3D4 (IppInsertDiscoveryContext.c)
 */

__int64 __fastcall IppProcessPhysicalInterfaceRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r12
  __int64 v4; // r15
  __int64 v5; // r13
  __int64 v7; // r14
  __int64 v8; // rsi
  unsigned int v9; // ebx
  unsigned int v10; // r10d
  unsigned int v11; // edx
  _QWORD **v12; // rax
  _QWORD *i; // rcx
  int v14; // r8d
  __int64 v15; // rax
  void *v16; // r13
  int v17; // eax
  int v18; // r8d
  int v19; // eax
  __int64 v20; // rax
  _QWORD *v21; // rdi
  volatile signed __int32 *v22; // rdi
  int RealNextHopInterfaceInternal; // ebx
  __int64 v24; // rbx
  KIRQL v25; // al
  __int64 LockArray_high; // r13
  __int64 v27; // r14
  int AllParameters; // eax
  int v29; // ecx
  char *v30; // rdx
  bool v31; // zf
  __int64 AddressInScope; // rax
  __int64 v34; // rax
  int InterfaceScopeZoneInline; // eax
  __int64 v36; // rcx
  char *v37; // rdi
  __int64 v38; // rcx
  __int64 v39; // r8
  _OWORD *PoolWithTag; // r13
  __int64 v41; // r12
  KSPIN_LOCK *v42; // rbx
  __int64 v43; // rdx
  char *v44; // rax
  KIRQL v45; // di
  __int64 v46; // rdx
  __int64 *v47; // rdi
  _DWORD *v48; // rcx
  unsigned int v49; // edx
  __int64 v50; // rax
  _DWORD *v51; // rcx
  void *v52; // rcx
  KIRQL NewIrql; // [rsp+60h] [rbp-A0h]
  KIRQL NewIrqla; // [rsp+60h] [rbp-A0h]
  char v55; // [rsp+61h] [rbp-9Fh]
  char v56; // [rsp+62h] [rbp-9Eh]
  char v57; // [rsp+63h] [rbp-9Dh]
  bool v58; // [rsp+64h] [rbp-9Ch]
  int v59; // [rsp+68h] [rbp-98h] BYREF
  char *v60; // [rsp+70h] [rbp-90h] BYREF
  __int64 v61; // [rsp+78h] [rbp-88h]
  PVOID Context; // [rsp+80h] [rbp-80h]
  PVOID v63; // [rsp+88h] [rbp-78h] BYREF
  __int64 v64; // [rsp+90h] [rbp-70h]
  __int64 v65; // [rsp+98h] [rbp-68h] BYREF
  __int64 v66; // [rsp+A0h] [rbp-60h]
  __int64 v67; // [rsp+A8h] [rbp-58h]
  __int64 v68; // [rsp+B0h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v71[92]; // [rsp+F0h] [rbp-10h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v4 = 0LL;
  v68 = a3;
  v5 = a2;
  v61 = a2;
  v57 = 0;
  v56 = 0;
  v58 = 0;
  v60 = 0LL;
  v7 = 0LL;
  v63 = 0LL;
  Context = 0LL;
  v64 = 0LL;
  memset(&v71[16], 0, 0x258uLL);
  v8 = *(_QWORD *)(a1 + 56);
  v9 = 0;
  v65 = 0LL;
  v59 = 0;
  v66 = 0LL;
  v55 = 0;
  if ( v8 )
  {
    if ( *(_DWORD *)(a1 + 64) == 16 )
    {
      *(_QWORD *)(v8 + 8) = 0LL;
      NewIrql = KfRaiseIrql(2u);
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedAdd((volatile signed __int32 *)(v5 + 19848), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 19840)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v5 + 19848));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 19840), &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 19848));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v10 = *(_DWORD *)(v5 + 19828);
      v11 = 0;
      if ( v10 )
      {
        do
        {
          v12 = (_QWORD **)(*(_QWORD *)(v5 + 19832) + 16LL * v11);
          for ( i = *v12; i != v12; i = (_QWORD *)*i )
          {
            v14 = *((_DWORD *)i - 12);
            if ( v14 > 0 && (!v4 || v14 < *(_DWORD *)v4) )
            {
              v4 = (__int64)(i - 6);
              if ( v14 == 1 )
                goto LABEL_11;
            }
          }
          ++v11;
        }
        while ( v11 < v10 );
LABEL_11:
        v5 = v61;
        if ( v4 )
          _InterlockedIncrement((volatile signed __int32 *)(v4 + 32));
      }
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 19848));
      KeLowerIrql(NewIrql);
      if ( v4 )
      {
        if ( *(_WORD *)v3 == 23 )
        {
          v9 = *(_DWORD *)(v3 + 24);
          v15 = 8LL;
        }
        else
        {
          if ( *(_WORD *)v3 != 2 )
          {
            RealNextHopInterfaceInternal = -1073741811;
            *(_DWORD *)v8 = -1073741811;
            goto LABEL_45;
          }
          v15 = 4LL;
        }
        v16 = (void *)(v15 + v3);
        v67 = *(_QWORD *)(v4 + 40);
        v17 = (*(__int64 (__fastcall **)(__int64))(v67 + 160))(v15 + v3);
        if ( v9 >> 28 )
        {
          if ( v9 >> 28 != v17 )
            goto LABEL_67;
          v18 = 0xFFFFFFF;
        }
        else
        {
          v18 = 0xFFFFFFF;
          v9 = v9 & 0xFFFFFFF | (v17 << 28);
        }
        if ( (v9 & 0xF0000000) == 0xE0000000 )
        {
          if ( (v9 & 0xFFFFFFF) != 0 )
            goto LABEL_67;
          v19 = *(_DWORD *)v4;
        }
        else
        {
          if ( !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v67 + 28), v16) )
          {
LABEL_22:
            if ( !(*(unsigned int (__fastcall **)(void *))(v61 + 168))(v16) )
              goto LABEL_67;
            if ( *(_WORD *)(v3 + 128) == 23 )
            {
              v59 = *(_DWORD *)(v3 + 152);
              v20 = 136LL;
            }
            else
            {
              v20 = 132LL;
            }
            v21 = (_QWORD *)(v20 + v3);
            if ( (*(unsigned int (__fastcall **)(__int64))(v61 + 168))(v20 + v3) )
            {
              if ( !IppCanonicalizeScopeId((int *)v4, (__int64)v21, &v59) || *(_WORD *)(v3 + 128) != *(_WORD *)v3 )
                goto LABEL_67;
              AddressInScope = IppFindAddressInScope();
              v66 = AddressInScope;
              if ( !AddressInScope )
              {
                RealNextHopInterfaceInternal = -1073741275;
                *(_DWORD *)v8 = -1073741275;
                goto LABEL_60;
              }
              v55 = 1;
              if ( *(_DWORD *)(AddressInScope + 24) != 1 )
              {
                RealNextHopInterfaceInternal = -1073741811;
                *(_DWORD *)v8 = -1073741811;
                goto LABEL_86;
              }
              v22 = *(volatile signed __int32 **)(AddressInScope + 8);
              Context = (PVOID)v22;
              _InterlockedIncrement(v22 + 38);
            }
            else
            {
              memset(v71, 0, 0x80uLL);
              if ( *(_WORD *)(v3 + 128) == 23 )
              {
                v34 = *v21 - v71[0];
                if ( *v21 == v71[0] )
                  v34 = v21[1] - v71[1];
                if ( v34 )
                  goto LABEL_67;
              }
              else if ( *(_DWORD *)v21 != LODWORD(v71[0]) )
              {
                goto LABEL_67;
              }
              if ( !*(_QWORD *)(v3 + 256) )
              {
                v22 = 0LL;
                goto LABEL_30;
              }
              Context = (PVOID)IppFindInterfaceByLuid(v61, v3 + 256);
              v22 = (volatile signed __int32 *)Context;
              if ( !Context )
              {
LABEL_67:
                RealNextHopInterfaceInternal = -1073741811;
                *(_DWORD *)v8 = -1073741811;
                goto LABEL_60;
              }
            }
LABEL_30:
            if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)(v4 + 40) + 168LL))(v16) )
            {
              if ( !v22 )
                goto LABEL_32;
              InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v22, v9 >> 28);
              if ( (v9 & 0xFFFFFFF) == 0 )
              {
                v9 ^= (v9 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
                goto LABEL_32;
              }
              if ( (v9 & 0xFFFFFFF) == InterfaceScopeZoneInline )
              {
LABEL_32:
                RealNextHopInterfaceInternal = IppFindOrCreatePath(v4, v16, v9, v22, 0LL, &v60);
                if ( RealNextHopInterfaceInternal == -1073741275 )
                  RealNextHopInterfaceInternal = -1073741252;
                if ( RealNextHopInterfaceInternal >= 0 )
                {
                  v57 = 1;
                  v24 = **(_QWORD **)(*(_QWORD *)v60 + 8LL) + 768LL;
                  v25 = KfRaiseIrql(2u);
                  LODWORD(v7) = *(_DWORD *)(v24 + 8);
                  NewIrqla = v25;
                  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                  v27 = ((LockArray_high & v7) + 1) << 6;
                  memset(&v70, 0, sizeof(v70));
                  _InterlockedAdd((volatile signed __int32 *)(v27 + v24), 1u);
                  if ( !KeTestSpinLock((PKSPIN_LOCK)v24) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v27 + v24));
                    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v24, &v70);
                    _InterlockedIncrement((volatile signed __int32 *)(v27 + v24));
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v70);
                  }
                  v7 = *((_QWORD *)v60 + 21);
                  if ( v7 )
                  {
                    if ( *(_DWORD *)v7 == 1634496585 )
                    {
                      CarAcquireCacheAwareReference(*(_QWORD *)(v7 + 32), 1LL);
                    }
                    else if ( *(_DWORD *)v7 == 1701736521 )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)(v7 + 4));
                    }
                  }
                  _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)LockArray_high & *(_DWORD *)(v24 + 8))
                                                                    + 1LL) << 6)
                                                                  + v24));
                  KeLowerIrql(NewIrqla);
                  if ( !v7 )
                  {
                    RealNextHopInterfaceInternal = -1073741275;
                    *(_DWORD *)v8 = -1073741275;
                    goto LABEL_45;
                  }
                  v56 = 1;
                  v64 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 16LL);
                  AllParameters = NsiGetAllParameters(1LL, &NPI_MS_NDIS_MODULEID);
                  RealNextHopInterfaceInternal = AllParameters;
                  if ( AllParameters )
                  {
                    *(_DWORD *)v8 = AllParameters;
                    goto LABEL_45;
                  }
                  if ( LOBYTE(v71[85]) )
                  {
                    *(_DWORD *)v8 = 0;
                    *(_QWORD *)(v8 + 8) = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 16LL);
                    goto LABEL_45;
                  }
                  v36 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 48LL);
                  if ( *(_DWORD *)(v36 + 20) == 131 && *(int *)(v36 + 24) <= 2 )
                  {
                    RealNextHopInterfaceInternal = -1073741637;
LABEL_104:
                    *(_DWORD *)v8 = RealNextHopInterfaceInternal;
                    goto LABEL_45;
                  }
                  if ( !*(_BYTE *)(v3 + 276) )
                  {
                    RealNextHopInterfaceInternal = 0;
                    *(_DWORD *)v8 = -1073741608;
                    goto LABEL_45;
                  }
                  v37 = v60;
                  RealNextHopInterfaceInternal = IppInspectQueryRealNextHopInterfaceInternal(
                                                   v7,
                                                   (_DWORD)v60,
                                                   (unsigned int)&v63,
                                                   (unsigned int)&v65,
                                                   1);
                  v58 = v63 != 0LL;
                  if ( RealNextHopInterfaceInternal == -1073741802 )
                  {
                    v38 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 48LL);
                    if ( *(_DWORD *)(v38 + 20) == 131 && *(_DWORD *)(v38 + 24) == 14 )
                    {
                      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
                      if ( !PoolWithTag )
                      {
                        if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
                          McTemplateK0z_EtwWriteTransfer(
                            &MICROSOFT_TCPIP_PROVIDER_Context,
                            &TCPIP_MEMORY_FAILURES,
                            v39,
                            L"discovery context (IPNG)");
                        RealNextHopInterfaceInternal = -1073741670;
                        goto LABEL_104;
                      }
                      *PoolWithTag = 0LL;
                      PoolWithTag[1] = 0LL;
                      PoolWithTag[2] = 0LL;
                      *((_QWORD *)PoolWithTag + 6) = 0LL;
                      IpNlpReferenceNextHop((unsigned int *)v7);
                      *((_QWORD *)PoolWithTag + 2) = v7;
                      _InterlockedAdd((volatile signed __int32 *)v37 + 20, 1u);
                      v41 = v61;
                      v42 = (KSPIN_LOCK *)(v61 + 22880);
                      v43 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
                      v44 = v60;
                      *((_DWORD *)v60 + 21) = (v43 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v43) >> 1)) >> 8;
                      *((_QWORD *)PoolWithTag + 3) = v44;
                      *((_QWORD *)PoolWithTag + 4) = v68;
                      v45 = KeAcquireSpinLockRaiseToDpc(v42);
                      IppInsertDiscoveryContext(v41 + 22768, v46, PoolWithTag);
                      KeReleaseSpinLockFromDpcLevel(v42);
                      IppResolveNeighbor(v7, 0LL, 1, 0);
                      *(_DWORD *)v8 = 259;
                      RealNextHopInterfaceInternal = 0;
                      KeLowerIrql(v45);
                      goto LABEL_118;
                    }
                  }
                  else
                  {
                    if ( RealNextHopInterfaceInternal == -1073676247 )
                      RealNextHopInterfaceInternal = -1073741252;
                    if ( RealNextHopInterfaceInternal >= 0 )
LABEL_118:
                      *(_QWORD *)(v8 + 8) = v65;
                  }
LABEL_45:
                  if ( !v55 )
                  {
LABEL_46:
                    if ( Context )
                      IppDereferenceInterface(Context);
                    if ( v58 )
                      IppDereferenceInterface(v63);
                    if ( v56 )
                    {
                      if ( *(_DWORD *)v7 == 1634496585 )
                      {
                        IppDereferenceLocalAddress(v7);
                      }
                      else if ( *(_DWORD *)v7 == 1701736521 )
                      {
                        v29 = *(_DWORD *)(v7 + 4);
                        if ( v29 == 2 )
                        {
                          v29 = 2;
                          if ( (*(_BYTE *)(v7 + 69) & 9) == 8 )
                          {
                            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v7 + 8) + 316LL), 1u);
                            _InterlockedAdd(
                              (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 344LL) + 56LL),
                              1u);
                            v29 = *(_DWORD *)(v7 + 4);
                          }
                        }
                        if ( v29 <= 0 )
                          goto LABEL_143;
                        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 4), 0xFFFFFFFF) == 1 )
                          IppCleanupNeighbor(v7);
                      }
                    }
                    if ( v57 )
                    {
                      v30 = v60;
                      v31 = *((_DWORD *)v60 + 20) == 0;
                      *((_DWORD *)v60 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                      if ( v31 )
                        goto LABEL_143;
                      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v30 + 20, 0xFFFFFFFF) == 1 )
                      {
                        v47 = (__int64 *)v60;
                        v48 = (_DWORD *)*((_QWORD *)v60 + 20);
                        if ( v48 )
                        {
                          v49 = *((_DWORD *)v60 + 38);
                          if ( v49 )
                          {
                            v50 = *((_QWORD *)v60 + 20);
                            if ( !v60[72] && !v48[29] && v49 > v48[30] )
                            {
                              --v48[33];
                              v50 = v47[20];
                            }
                            --*(_DWORD *)(v50 + 124);
                            v48 = (_DWORD *)v47[20];
                          }
                          IppDereferenceRoute(v48);
                          v47[20] = 0LL;
                        }
                        v51 = (_DWORD *)v47[21];
                        if ( v51 )
                        {
                          if ( *v51 == 1634496585 )
                          {
                            IppDereferenceLocalAddress((__int64)v51);
                          }
                          else if ( *v51 == 1701736521 )
                          {
                            IppDereferenceNeighbor((__int64)v51);
                          }
                          v47[21] = 0LL;
                        }
                        if ( *v47 )
                          IppDereferenceLocalAddress(*v47);
                        v52 = (void *)v47[22];
                        if ( v52 )
                          ExFreePoolWithTag(v52, 0x676E7049u);
                        FsbFree(v47);
                      }
                    }
LABEL_60:
                    if ( *(int *)(v4 + 32) > 0 )
                    {
                      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 32), 0xFFFFFFFF) == 1 )
                        IoQueueWorkItem(
                          *(PIO_WORKITEM *)(v4 + 128),
                          IppCleanupCompartmentWorkerRoutine,
                          DelayedWorkQueue,
                          (PVOID)v4);
                      return (unsigned int)RealNextHopInterfaceInternal;
                    }
LABEL_143:
                    KeBugCheck(0x1Cu);
                  }
LABEL_86:
                  IppDereferenceLocalAddress(v66);
                  goto LABEL_46;
                }
LABEL_96:
                *(_DWORD *)v8 = RealNextHopInterfaceInternal;
                goto LABEL_45;
              }
            }
            RealNextHopInterfaceInternal = -1073741305;
            goto LABEL_96;
          }
          if ( (v9 & v18) != 0 )
            goto LABEL_67;
          v19 = *(_DWORD *)(v4 + 28);
        }
        v9 ^= v18 & (v9 ^ v19);
        goto LABEL_22;
      }
      RealNextHopInterfaceInternal = -1073741275;
      *(_DWORD *)v8 = -1073741275;
    }
    else
    {
      return (unsigned int)-1073741306;
    }
    return (unsigned int)RealNextHopInterfaceInternal;
  }
  return 3221225485LL;
}
