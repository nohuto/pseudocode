/*
 * XREFs of TcpInspectConnectionOnListener @ 0x1C010B134
 * Callers:
 *     TcpListenerReceive @ 0x1C0043B20 (TcpListenerReceive.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C0007168 (InetSetSockAddr.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     TcpInitializeTimerSynTcb @ 0x1C010B0FC (TcpInitializeTimerSynTcb.c)
 *     TcpListenerAddPendingConnection @ 0x1C010B518 (TcpListenerAddPendingConnection.c)
 *     TcpListenerRemovePendingConnection @ 0x1C010B5A4 (TcpListenerRemovePendingConnection.c)
 *     TcpCloseSynTcb @ 0x1C011000C (TcpCloseSynTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C0110954 (TcpInsertStandbySynTcb.c)
 */

__int64 __fastcall TcpInspectConnectionOnListener(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v6; // rax
  int v7; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-59h] BYREF
  __int64 v9; // [rsp+48h] [rbp-41h] BYREF
  unsigned int v10; // [rsp+50h] [rbp-39h]
  int v11; // [rsp+54h] [rbp-35h]
  __int128 *v12; // [rsp+58h] [rbp-31h]
  __int128 *v13; // [rsp+60h] [rbp-29h]
  int v14; // [rsp+68h] [rbp-21h]
  int v15; // [rsp+6Ch] [rbp-1Dh]
  __int128 v16; // [rsp+70h] [rbp-19h] BYREF
  __int64 v17; // [rsp+80h] [rbp-9h]
  int v18; // [rsp+88h] [rbp-1h]
  __int128 v19; // [rsp+90h] [rbp+7h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+17h]
  int v21; // [rsp+A8h] [rbp+1Fh]

  v2 = 0;
  v11 = 0;
  v17 = 0LL;
  v18 = 0;
  v20 = 0LL;
  v21 = 0;
  v15 = 0;
  v16 = 0LL;
  v19 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *(_DWORD *)(a2 + 64) = _InterlockedIncrement(&TcpInspectEventSerialNumber);
  if ( (int)TcpInsertStandbySynTcb(a2) >= 0 )
  {
    TcpInitializeTimerSynTcb(a2);
    InetSetSockAddr(
      *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL),
      *(_QWORD *)(a1 + 40) != *(_QWORD *)(a2 + 72),
      (__int64)&v16,
      **(const IN_ADDR ***)(*(_QWORD *)(a2 + 80) + 16LL),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 16LL) + 8LL),
      *(_WORD *)(a2 + 124));
    InetSetSockAddr(
      *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL),
      *(_QWORD *)(a1 + 40) != *(_QWORD *)(a2 + 72),
      (__int64)&v19,
      (const IN_ADDR *)(a2 + 104),
      *(_DWORD *)(a2 + 120),
      *(_WORD *)(a2 + 126));
    v6 = *(_QWORD *)(a2 + 32);
    *(_BYTE *)(a2 + 130) |= 4u;
    v9 = v6;
    v10 = *(_DWORD *)(a2 + 64);
    v12 = &v16;
    v13 = &v19;
    v14 = 0;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
    while ( *(_DWORD *)(a1 + 16) )
      ;
    v7 = TcpListenerAddPendingConnection(a1, v9, v10);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v7 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)(a1 + 208) + 16LL))(*(_QWORD *)(a1 + 216), &v9);
      if ( v14 == 2 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
        while ( *(_DWORD *)(a1 + 16) )
          ;
        TcpListenerRemovePendingConnection(a1, v9, v10);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
    else
    {
      v14 = 2;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
    if ( *(_BYTE *)(a2 + 128) == 1 )
    {
      v2 = v14;
      if ( v14 == 2 )
        *(_BYTE *)(a2 + 130) &= ~4u;
    }
    return v2;
  }
  else
  {
    TcpCloseSynTcb((PKSPIN_LOCK)a2);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
    return 0LL;
  }
}
