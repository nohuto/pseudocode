/*
 * XREFs of Ipv4SetAllRouteParameters @ 0x1C018B4B0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindSubInterfaceByLuid @ 0x1C002A970 (IppFindSubInterfaceByLuid.c)
 *     IppDereferenceCompartment @ 0x1C002C200 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C002C2EC (IppFindCompartmentById.c)
 *     IppCommitSetAllRouteParameters @ 0x1C003189C (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0031AD8 (IppValidateSetAllRouteParameters.c)
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     IppFindNextHopAndSource @ 0x1C005CBEC (IppFindNextHopAndSource.c)
 *     IppDereferenceNeighbor @ 0x1C005F358 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C005F674 (IppDereferenceSubInterface.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C0061738 (IppIsCompartmentAccessibleByThread.c)
 *     IppCancelSetAllRouteParameters @ 0x1C0154CAC (IppCancelSetAllRouteParameters.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C015A8E8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     Ipv4pValidateRouteKey @ 0x1C018BB90 (Ipv4pValidateRouteKey.c)
 */

__int64 __fastcall Ipv4SetAllRouteParameters(__int64 a1)
{
  __int64 v1; // r12
  _DWORD *v2; // r14
  int NextHopAndSource; // edi
  volatile signed __int32 *v4; // r13
  bool v5; // zf
  volatile signed __int32 *SubInterfaceByLuid; // rax
  __int64 v9; // r15
  unsigned int v10; // edx
  void *CompartmentById; // r14
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // r8
  struct _KLOCK_QUEUE_HANDLE v16; // [rsp+60h] [rbp-9h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+Fh] BYREF
  char v18; // [rsp+D0h] [rbp+67h] BYREF
  unsigned __int8 *v19; // [rsp+D8h] [rbp+6Fh]
  __int64 v20; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v21; // [rsp+E8h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0LL;
  NextHopAndSource = 0;
  v4 = 0LL;
  v5 = *(_DWORD *)(a1 + 48) == 4;
  v19 = *(unsigned __int8 **)(a1 + 32);
  v20 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v16, 0, sizeof(v16));
  if ( v5 )
    return 3221225474LL;
  if ( *(_DWORD *)(a1 + 52) > 1u )
    goto LABEL_31;
  if ( !(unsigned __int8)Ipv4pValidateRouteKey(v1) )
    return 3221225485LL;
  if ( *(_QWORD *)(v1 + 24) )
  {
    SubInterfaceByLuid = IppFindSubInterfaceByLuid((__int64)Ipv4Global, (_QWORD *)(v1 + 24), (_QWORD *)(v1 + 32));
    v4 = SubInterfaceByLuid;
    if ( SubInterfaceByLuid )
    {
      v9 = *((_QWORD *)SubInterfaceByLuid + 1);
      if ( *(_DWORD *)v1 && *(_DWORD *)v1 != **(_DWORD **)v9 )
      {
        IppDereferenceSubInterface((PVOID)SubInterfaceByLuid);
        return 3221225485LL;
      }
LABEL_15:
      if ( v9 && IppIsCompartmentAccessibleByThread(*(_QWORD *)v9, 0LL, 1) )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 392), &LockHandle);
        while ( *(_DWORD *)(v9 + 400) )
          ;
        RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v9 + 192LL, &v16);
        v12 = *(_DWORD *)(a1 + 52);
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            v14 = v13 - 1;
            if ( v14 )
            {
              if ( v14 == 1 )
                IppCancelSetAllRouteParameters(*(_DWORD *)(a1 + 48), *(_QWORD *)v9, *(_QWORD *)(a1 + 56));
              else
                NextHopAndSource = -1073741811;
              goto LABEL_30;
            }
            v15 = *(_QWORD *)(a1 + 56);
            goto LABEL_29;
          }
          NextHopAndSource = IppValidateSetAllRouteParameters(
                               *(_DWORD *)(a1 + 48),
                               v9,
                               (__int64)v4,
                               v1 + 4,
                               *(_BYTE *)(v1 + 8),
                               v1 + 12,
                               *(_BYTE *)(v1 + 16),
                               0,
                               v19,
                               (char *)(v1 + 40),
                               0LL,
                               (__int64 *)(a1 + 56));
        }
        else
        {
          NextHopAndSource = IppValidateSetAllRouteParameters(
                               *(_DWORD *)(a1 + 48),
                               v9,
                               (__int64)v4,
                               v1 + 4,
                               *(_BYTE *)(v1 + 8),
                               v1 + 12,
                               *(_BYTE *)(v1 + 16),
                               0,
                               v19,
                               (char *)(v1 + 40),
                               0LL,
                               (__int64 *)(a1 + 56));
          if ( NextHopAndSource >= 0 )
          {
            v15 = *(_QWORD *)(a1 + 56);
LABEL_29:
            IppCommitSetAllRouteParameters(*(_DWORD *)(a1 + 48), *(_QWORD *)v9, v15, (char *)v19);
          }
        }
LABEL_30:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v16);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v2 = (_DWORD *)v20;
LABEL_32:
        if ( v4 )
          IppDereferenceSubInterface((PVOID)v4);
        if ( v2 )
        {
          if ( *v2 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v2);
          }
          else if ( *v2 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v2);
          }
        }
        return (unsigned int)NextHopAndSource;
      }
LABEL_31:
      NextHopAndSource = -1073741275;
      goto LABEL_32;
    }
    return 3221226021LL;
  }
  v10 = *(_DWORD *)v1;
  v21 = 0LL;
  CompartmentById = (void *)IppFindCompartmentById((__int64)Ipv4Global, v10);
  if ( !CompartmentById )
    return 3221226021LL;
  NextHopAndSource = IppFindNextHopAndSource(
                       (int)CompartmentById,
                       0,
                       (int)v1 + 40,
                       scopeid_unspecified.Value,
                       0LL,
                       (__int64)&v20,
                       (__int64)&v21,
                       0LL,
                       (__int64)&v18);
  IppDereferenceCompartment(CompartmentById);
  if ( NextHopAndSource >= 0 )
  {
    IppDereferenceLocalAddress(v21);
    v2 = (_DWORD *)v20;
    v9 = *(_QWORD *)(v20 + 8);
    goto LABEL_15;
  }
  return (unsigned int)NextHopAndSource;
}
