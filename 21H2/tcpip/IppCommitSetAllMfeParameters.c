/*
 * XREFs of IppCommitSetAllMfeParameters @ 0x1C01750E0
 * Callers:
 *     IppSetAllMulticastForwardingParameters @ 0x1C01769D0 (IppSetAllMulticastForwardingParameters.c)
 * Callees:
 *     IppGetScopeId @ 0x1C0031AEC (IppGetScopeId.c)
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C0033614 (IppDereferenceSubInterface.c)
 *     RtlAcquireReadLock @ 0x1C00358F0 (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C003D0B0 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C003D19C (IppFindCompartmentById.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C008752C (IppGetInterfaceScopeZoneInline.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindInterfaceByIndexUnderLock @ 0x1C01524C0 (IppFindInterfaceByIndexUnderLock.c)
 *     IppFindSubInterfaceByIndexUnderLock @ 0x1C01524F4 (IppFindSubInterfaceByIndexUnderLock.c)
 *     IppFindOrCreateNeighbor @ 0x1C0161D70 (IppFindOrCreateNeighbor.c)
 *     IppCreateAndInsertMfeUnderLock @ 0x1C0175544 (IppCreateAndInsertMfeUnderLock.c)
 *     IppDereferenceMfe @ 0x1C0175A00 (IppDereferenceMfe.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C0175A40 (IppDispatchMfeQueuedPackets.c)
 *     IppFindMfeUnderLock @ 0x1C0175BF4 (IppFindMfeUnderLock.c)
 *     IppRemoveMfeUnderLock @ 0x1C01768B0 (IppRemoveMfeUnderLock.c)
 *     IppStartMfeTimer @ 0x1C0176A88 (IppStartMfeTimer.c)
 */

__int64 __fastcall IppCommitSetAllMfeParameters(
        int a1,
        __int64 a2,
        unsigned int a3,
        const void *a4,
        __int64 a5,
        KIRQL NewIrql,
        int *a7,
        int a8)
{
  __int64 v9; // r13
  unsigned int v11; // ebx
  __int64 CompartmentById; // rax
  __int64 v13; // rsi
  int v14; // edi
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rdi
  __int64 MfeUnderLock; // rax
  __int64 v21; // rbp
  __int64 *v22; // rax
  __int64 v23; // rcx
  __int64 inserted; // rdi
  int *v25; // r14
  int v26; // eax
  volatile signed __int32 *InterfaceByIndexUnderLock; // rax
  volatile signed __int32 *v28; // r15
  __int64 v29; // rax
  volatile signed __int32 *SubInterfaceByIndexUnderLock; // rax
  _LIST_ENTRY *v31; // r15
  int InterfaceScopeZoneInline; // eax
  __int64 v33; // rcx
  int v34; // r8d
  _LIST_ENTRY **Neighbor; // r13
  _QWORD *PoolWithTag; // rax
  __int64 v37; // r8
  _QWORD *v38; // rdx
  int v39; // eax
  __int64 v41; // [rsp+28h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = 0LL;
  v41 = 0LL;
  NewIrql = 0;
  v11 = 0;
  CompartmentById = IppFindCompartmentById(a2, a3);
  v13 = CompartmentById;
  if ( !CompartmentById )
    return 3221225485LL;
  v14 = a1 - 2;
  if ( !v14 )
  {
    RtlAcquireReadLock((volatile signed __int32 *)(CompartmentById + 144), &NewIrql);
    v19 = *(_QWORD *)(v13 + 712);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v19 + 16), &LockHandle);
    while ( *(_DWORD *)(v19 + 24) )
      ;
    MfeUnderLock = IppFindMfeUnderLock(v13, a4, a5);
    v21 = MfeUnderLock;
    if ( MfeUnderLock )
    {
      v22 = (__int64 *)(MfeUnderLock + 120);
      v23 = *v22;
      *v22 = 0LL;
      v41 = v23;
      v22[1] = (__int64)v22;
      IppRemoveMfeUnderLock(v21);
    }
    inserted = IppCreateAndInsertMfeUnderLock(v13, a4, a5);
    IppDereferenceCompartment((PVOID)v13);
    if ( !inserted )
    {
      v11 = -1073741670;
LABEL_42:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      _InterlockedDecrement((volatile signed __int32 *)(v13 + 152));
      KeLowerIrql(NewIrql);
      IppDispatchMfeQueuedPackets(v9, v41);
      if ( inserted )
        IppDereferenceMfe(inserted);
      if ( !v21 )
        return v11;
      v18 = v21;
      goto LABEL_46;
    }
    v25 = a7;
    v26 = a7[1];
    if ( v26 != -1 )
    {
      *(_DWORD *)(inserted + 88) = v26;
      IppStartMfeTimer(inserted);
    }
    if ( v25[2] )
    {
      InterfaceByIndexUnderLock = IppFindInterfaceByIndexUnderLock(v13, *v25);
      v28 = InterfaceByIndexUnderLock;
      if ( !InterfaceByIndexUnderLock )
      {
LABEL_38:
        v11 = -1073741811;
LABEL_39:
        IppRemoveMfeUnderLock(inserted);
        goto LABEL_42;
      }
      *(_DWORD *)(inserted + 40) = *((_DWORD *)InterfaceByIndexUnderLock + 2);
      *(_DWORD *)(inserted + 56) = IppGetScopeId((__int64)InterfaceByIndexUnderLock, (__int64)a4);
      IppDereferenceInterface((PVOID)v28);
      v29 = 0LL;
      a8 = 0;
      if ( v25[2] )
      {
        while ( 1 )
        {
          SubInterfaceByIndexUnderLock = IppFindSubInterfaceByIndexUnderLock(v13, v25[2 * v29 + 3], v25[2 * v29 + 4]);
          v31 = (_LIST_ENTRY *)SubInterfaceByIndexUnderLock;
          if ( !SubInterfaceByIndexUnderLock )
            break;
          InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(
                                       *((unsigned int **)SubInterfaceByIndexUnderLock + 1),
                                       *(_DWORD *)(inserted + 56) >> 28);
          if ( (v34 & 0xFFFFFFF) != InterfaceScopeZoneInline )
          {
            v11 = -1073741811;
            IppDereferenceSubInterface(v31);
            goto LABEL_36;
          }
          Neighbor = IppFindOrCreateNeighbor(v33, v31, a4, 3u);
          IppDereferenceSubInterface(v31);
          if ( !Neighbor )
          {
            v11 = -1073741670;
LABEL_36:
            v9 = 0LL;
            goto LABEL_39;
          }
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x666D5049u);
          if ( !PoolWithTag )
          {
            if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v37,
                L"Mfe next hop (IPNG)");
            v11 = -1073741670;
            IppDereferenceNeighbor((__int64)Neighbor);
            goto LABEL_36;
          }
          *PoolWithTag = 0LL;
          PoolWithTag[1] = 0LL;
          *((_DWORD *)PoolWithTag + 7) = 0;
          *((_DWORD *)PoolWithTag + 6) = 0;
          PoolWithTag[2] = Neighbor;
          v38 = *(_QWORD **)(inserted + 104);
          if ( *v38 != inserted + 96 )
            __fastfail(3u);
          *PoolWithTag = inserted + 96;
          PoolWithTag[1] = v38;
          *v38 = PoolWithTag;
          *(_QWORD *)(inserted + 104) = PoolWithTag;
          v39 = a8;
          ++*(_DWORD *)(inserted + 92);
          v29 = (unsigned int)(v39 + 1);
          a8 = v29;
          if ( (unsigned int)v29 >= v25[2] )
            goto LABEL_41;
        }
        v9 = 0LL;
        goto LABEL_38;
      }
    }
    else
    {
      *(_DWORD *)(inserted + 92) = 0;
      *(_QWORD *)(inserted + 104) = inserted + 96;
      *(_QWORD *)(inserted + 96) = inserted + 96;
      *(_DWORD *)(inserted + 60) = 2;
    }
LABEL_41:
    v9 = inserted;
    goto LABEL_42;
  }
  if ( v14 == 1 )
  {
    v15 = *(_QWORD *)(CompartmentById + 712);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v15 + 16), &LockHandle);
    while ( *(_DWORD *)(v15 + 24) )
      ;
    v16 = IppFindMfeUnderLock(v13, a4, a5);
    v17 = v16;
    if ( v16 )
      IppRemoveMfeUnderLock(v16);
    else
      v11 = -1073741275;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( !v17 )
      return v11;
    v18 = v17;
LABEL_46:
    IppDereferenceMfe(v18);
    return v11;
  }
  return 3221225485LL;
}
