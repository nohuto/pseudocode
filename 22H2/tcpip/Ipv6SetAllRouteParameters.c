/*
 * XREFs of Ipv6SetAllRouteParameters @ 0x1C0194EA0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindSubInterfaceByLuid @ 0x1C002A970 (IppFindSubInterfaceByLuid.c)
 *     IppCommitSetAllRouteParameters @ 0x1C003189C (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0031AD8 (IppValidateSetAllRouteParameters.c)
 *     IppDereferenceSubInterface @ 0x1C005F674 (IppDereferenceSubInterface.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C0061738 (IppIsCompartmentAccessibleByThread.c)
 *     IppCancelSetAllRouteParameters @ 0x1C0154CAC (IppCancelSetAllRouteParameters.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C015A8E8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     Ipv6pValidateRouteKey @ 0x1C0195414 (Ipv6pValidateRouteKey.c)
 */

__int64 __fastcall Ipv6SetAllRouteParameters(__int64 a1)
{
  __int64 v1; // r14
  unsigned __int8 *v2; // r12
  int v3; // ebx
  volatile signed __int32 *v4; // rbp
  bool v5; // zf
  __int64 v8; // rsi
  volatile signed __int32 *SubInterfaceByLuid; // rax
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  __int64 v13; // r8
  struct _KLOCK_QUEUE_HANDLE v14; // [rsp+60h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-30h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(unsigned __int8 **)(a1 + 32);
  v3 = 0;
  v4 = 0LL;
  v5 = *(_DWORD *)(a1 + 48) == 4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v14, 0, sizeof(v14));
  if ( v5 )
    return 3221225474LL;
  if ( *(_DWORD *)(a1 + 52) > 1u )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 48LL);
    goto LABEL_5;
  }
  if ( !(unsigned __int8)Ipv6pValidateRouteKey(v1) )
    return 3221225485LL;
  SubInterfaceByLuid = IppFindSubInterfaceByLuid((__int64)Ipv6Global, (_QWORD *)(v1 + 40), (_QWORD *)(v1 + 48));
  v4 = SubInterfaceByLuid;
  if ( !SubInterfaceByLuid )
    return 3221226021LL;
  v8 = *((_QWORD *)SubInterfaceByLuid + 1);
  if ( *(_DWORD *)v1 && *(_DWORD *)v1 != **(_DWORD **)v8 )
  {
    IppDereferenceSubInterface((PVOID)SubInterfaceByLuid);
    return 3221225485LL;
  }
LABEL_5:
  if ( IppIsCompartmentAccessibleByThread(*(_QWORD *)v8, 0LL, 1) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 392), &LockHandle);
    while ( *(_DWORD *)(v8 + 400) )
      ;
    RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v8 + 192LL, &v14);
    v10 = *(_DWORD *)(a1 + 52);
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          if ( v12 == 1 )
            IppCancelSetAllRouteParameters(*(_DWORD *)(a1 + 48), *(_QWORD *)v8, *(_QWORD *)(a1 + 56));
          else
            v3 = -1073741811;
          goto LABEL_27;
        }
        v13 = *(_QWORD *)(a1 + 56);
        goto LABEL_26;
      }
      v3 = IppValidateSetAllRouteParameters(
             *(_DWORD *)(a1 + 48),
             v8,
             (__int64)v4,
             v1 + 4,
             *(_BYTE *)(v1 + 20),
             v1 + 22,
             *(_BYTE *)(v1 + 38),
             0,
             v2,
             (char *)(v1 + 56),
             0LL,
             (__int64 *)(a1 + 56));
    }
    else
    {
      v3 = IppValidateSetAllRouteParameters(
             *(_DWORD *)(a1 + 48),
             v8,
             (__int64)v4,
             v1 + 4,
             *(_BYTE *)(v1 + 20),
             v1 + 22,
             *(_BYTE *)(v1 + 38),
             0,
             v2,
             (char *)(v1 + 56),
             0LL,
             (__int64 *)(a1 + 56));
      if ( v3 >= 0 )
      {
        v13 = *(_QWORD *)(a1 + 56);
LABEL_26:
        IppCommitSetAllRouteParameters(*(_DWORD *)(a1 + 48), *(_QWORD *)v8, v13, (char *)v2);
      }
    }
LABEL_27:
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v14);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_28;
  }
  v3 = -1073741275;
LABEL_28:
  if ( v4 )
    IppDereferenceSubInterface((PVOID)v4);
  return (unsigned int)v3;
}
