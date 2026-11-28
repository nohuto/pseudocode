/*
 * XREFs of TcpTcbProcessNotificationChannelSetup @ 0x1C000182C
 * Callers:
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C00017E0 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C0025BF0 (_InetDereferenceAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     TcpTcbProcessNotificationChannelTeardown @ 0x1C0105EA4 (TcpTcbProcessNotificationChannelTeardown.c)
 */

void __fastcall TcpTcbProcessNotificationChannelSetup(PKSPIN_LOCK SpinLock, _QWORD *P)
{
  char v4; // r15
  KIRQL v5; // al
  struct _KEVENT *v6; // r14
  KSPIN_LOCK v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // esi
  KIRQL v12; // al
  bool v13; // zf
  __int64 v14; // rcx
  __int64 v15; // [rsp+28h] [rbp-29h] BYREF
  __int128 v16; // [rsp+30h] [rbp-21h]
  __int64 v17; // [rsp+40h] [rbp-11h]
  __int64 v18; // [rsp+48h] [rbp-9h]
  _QWORD v19[8]; // [rsp+58h] [rbp+7h] BYREF

  memset(v19, 0, sizeof(v19));
  v4 = 0;
  v5 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v6 = (struct _KEVENT *)P[5];
  P[5] = 0LL;
  KeReleaseSpinLock(SpinLock, v5);
  if ( SpinLock[4] )
  {
    v11 = -1073741269;
  }
  else
  {
    LODWORD(v19[3]) = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[91]);
    v19[4] = &TcpNcmCallbacks;
    v19[2] = P + 2;
    v7 = SpinLock[3];
    v19[1] = SpinLock;
    v19[6] = P;
    v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 8LL) + 24LL);
    v9 = v8 + 88;
    v10 = -v8;
    if ( (v9 & -(__int64)(v10 != 0)) != 0 )
    {
      LOWORD(v19[7]) = *(_WORD *)((v9 & -(__int64)(v10 != 0)) + 2);
      HIDWORD(v19[7]) = *(_DWORD *)((v9 & -(__int64)(v10 != 0)) + 0xC);
    }
    BYTE2(v19[7]) = 1;
    v11 = NetioNcmTlObjectRequest(v19, 0LL);
    if ( v11 >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      v12 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      v13 = (SpinLock[15] & 2) == 0;
      SpinLock[4] = v19[0];
      if ( !v13 )
      {
        v4 = 1;
        *((_BYTE *)P + 32) |= 1u;
      }
      KeReleaseSpinLock(SpinLock, v12);
      if ( v4 )
        TcpTcbProcessNotificationChannelTeardown(SpinLock, P);
    }
  }
  if ( v6 )
    KeSetEvent(v6, 0, 0);
  if ( v11 < 0 )
  {
    if ( (P[4] & 4) != 0 )
    {
      v14 = P[12];
      v18 = 0LL;
      v16 = 0LL;
      v15 = *(_QWORD *)(v14 + 40);
      v17 = P[13];
      (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(v14 + 48) + 208LL))(&v15);
      InetDereferenceAf(P[12]);
    }
    ExFreePoolWithTag(P, 0);
  }
}
