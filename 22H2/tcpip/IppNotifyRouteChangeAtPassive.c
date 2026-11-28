/*
 * XREFs of IppNotifyRouteChangeAtPassive @ 0x1C0158380
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C005F4BC (IppDereferenceNsiClientContext.c)
 *     IppDereferenceRoute @ 0x1C00A17DC (IppDereferenceRoute.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1C0193FA4 (Ipv6pUpdatePrefixBasedAddress.c)
 */

void __fastcall IppNotifyRouteChangeAtPassive(_QWORD *P)
{
  __int64 *v1; // rbx
  __int64 v3; // r12
  _DWORD *v4; // r13
  __int64 v5; // r14
  __int64 v6; // rdi
  int v7; // eax
  int v8; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v10[8]; // [rsp+40h] [rbp-40h] BYREF
  int v11; // [rsp+B0h] [rbp+30h] BYREF

  v1 = (__int64 *)P[2];
  v3 = *(_QWORD *)(*v1 + 48);
  v4 = *(_DWORD **)v3;
  v5 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  v6 = *(_QWORD *)(v5 + 19520);
  v11 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v10, 0, sizeof(v10));
  v10[0] = *(_QWORD *)v6;
  LOWORD(v10[1]) = 16;
  v10[2] = v1 + 1;
  LODWORD(v10[3]) = 48;
  if ( (char *)v5 != Ipv4Global )
    LODWORD(v10[3]) = 72;
  v7 = *((_DWORD *)P + 6);
  LODWORD(v10[4]) = 0;
  HIDWORD(v10[1]) = v7;
  if ( v7 == 2 )
  {
    v8 = *(_DWORD *)(*v1 + 112);
    v10[5] = &v11;
    v11 = v8;
    v10[6] = 0x1000000004LL;
  }
  LODWORD(v10[7]) = *v4;
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v6 + 8) + 8LL))(v10);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 112), 0xFFFFFFFE) == 3 )
    KeSetEvent((PRKEVENT)(v6 + 120), 0, 0);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 392), &LockHandle);
  while ( *(_DWORD *)(v3 + 400) )
    ;
  if ( (char *)v5 != Ipv4Global && (*(_BYTE *)(*(_QWORD *)(*v1 + 48) + 408LL) & 2) != 0 )
    Ipv6pUpdatePrefixBasedAddress(*v1, v1 + 1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppDereferenceNsiClientContext(v5);
  IppDereferenceRoute(*v1);
  ExFreePoolWithTag(P, 0x676E7049u);
}
