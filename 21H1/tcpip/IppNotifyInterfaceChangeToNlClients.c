/*
 * XREFs of IppNotifyInterfaceChangeToNlClients @ 0x1C00212F0
 * Callers:
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C00019E0 (IppCleanupInterfaceWorkerRoutine.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C0088BC0 (IppNotifyInterfaceChangeAtPassive.c)
 *     IpFlcPnpEvent @ 0x1C0089330 (IpFlcPnpEvent.c)
 *     IpFlcAddInterface @ 0x1C014EF00 (IpFlcAddInterface.c)
 *     IpFlcDeleteInterface @ 0x1C014FB70 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppQueryInterface @ 0x1C0021240 (IppQueryInterface.c)
 *     IppDereferenceNlClient @ 0x1C0021470 (IppDereferenceNlClient.c)
 *     RtlAcquireReadLock @ 0x1C0023284 (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002A388 (RtlAcquireReadLockAtDpcLevel.c)
 *     RoReferenceEx @ 0x1C0071360 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppNotifyInterfaceChangeToNlClients(__int64 a1, int a2)
{
  __int64 v4; // rdi
  _QWORD *i; // rsi
  void (__fastcall *v6)(__int128 *, _OWORD *, __int64); // rax
  __int64 v7; // r8
  void (__fastcall *v8)(__int128 *); // rax
  void (__fastcall *v9)(__int128 *, _OWORD *); // rax
  __int128 v10; // [rsp+20h] [rbp-40h] BYREF
  _OWORD v11[3]; // [rsp+30h] [rbp-30h] BYREF
  KIRQL NewIrql; // [rsp+90h] [rbp+30h]

  NewIrql = 0;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v10 = 0LL;
  memset(v11, 0, sizeof(v11));
  IppQueryInterface(a1, (__int64)v11);
  RtlAcquireReadLock((PKSPIN_LOCK)(v4 + 448));
  for ( i = *(_QWORD **)(v4 + 464); i != (_QWORD *)(v4 + 464); i = (_QWORD *)*i )
  {
    if ( !(unsigned __int8)RoReferenceEx(*(i - 2) + 532LL + ((unsigned __int64)*(unsigned __int16 *)(i[3] + 4LL) << 6)) )
      continue;
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 456));
    KeLowerIrql(NewIrql);
    *(_QWORD *)&v10 = i[2];
    *((_QWORD *)&v10 + 1) = a1;
    if ( a2 )
    {
      switch ( a2 )
      {
        case 1:
          v9 = *(void (__fastcall **)(__int128 *, _OWORD *))(i[3] + 40LL);
          if ( v9 )
            v9(&v10, v11);
          goto LABEL_8;
        case 2:
          v8 = *(void (__fastcall **)(__int128 *))(i[3] + 48LL);
LABEL_15:
          if ( v8 )
            v8(&v10);
          goto LABEL_8;
        case 3:
          v8 = *(void (__fastcall **)(__int128 *))(i[3] + 56LL);
          goto LABEL_15;
        case 4:
          v6 = *(void (__fastcall **)(__int128 *, _OWORD *, __int64))(i[3] + 64LL);
          if ( !v6 )
            goto LABEL_8;
          v7 = 1LL;
          break;
        case 5:
          v6 = *(void (__fastcall **)(__int128 *, _OWORD *, __int64))(i[3] + 64LL);
          if ( !v6 )
            goto LABEL_8;
          v7 = 2LL;
          break;
        default:
          goto LABEL_8;
      }
      goto LABEL_7;
    }
    v6 = *(void (__fastcall **)(__int128 *, _OWORD *, __int64))(i[3] + 64LL);
    if ( v6 )
    {
      v7 = 0LL;
LABEL_7:
      v6(&v10, v11, v7);
    }
LABEL_8:
    NewIrql = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v4 + 448));
    IppDereferenceNlClient(i - 2);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 456));
  KeLowerIrql(NewIrql);
}
