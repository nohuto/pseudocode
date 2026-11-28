/*
 * XREFs of TcpNotifyTcbDelay @ 0x1C0011230
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C000EEB0 (TcpPeriodicTimeoutHandler.c)
 *     TcpReceive @ 0x1C0013850 (TcpReceive.c)
 *     TcpDeliverInput @ 0x1C0052ED0 (TcpDeliverInput.c)
 *     TcpFlushDelay @ 0x1C01179B4 (TcpFlushDelay.c)
 *     TcpOutputTcbDelay @ 0x1C0117BAC (TcpOutputTcbDelay.c)
 * Callees:
 *     TcpNotifyBacklogChangeSend @ 0x1C0001008 (TcpNotifyBacklogChangeSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0057FE0 (TcpUpdatePathInfoTcb.c)
 *     TcpCheckBHMode @ 0x1C007D27C (TcpCheckBHMode.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WPP_SF_q @ 0x1C00F5D78 (WPP_SF_q.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C011AA78 (TcpExitBHModeDuetoAckRcved.c)
 */

void __fastcall TcpNotifyTcbDelay(KSPIN_LOCK *SpinLock)
{
  int v2; // ecx
  int v3; // ebp
  int v4; // r14d
  bool v5; // si
  bool v6; // si
  _DWORD *v7; // rdx
  KSPIN_LOCK v8; // rdi
  unsigned __int8 v9; // r15
  int v10; // r12d
  unsigned __int8 v11; // si
  KSPIN_LOCK v12; // rcx
  KSPIN_LOCK v13; // rsi
  KSPIN_LOCK v14; // r13
  __int64 v15; // rax
  KSPIN_LOCK v16; // rsi
  KSPIN_LOCK v17; // rbp
  __int64 v18; // rax
  _QWORD v19[2]; // [rsp+20h] [rbp-118h] BYREF
  int v20; // [rsp+30h] [rbp-108h]
  _BYTE v21[84]; // [rsp+34h] [rbp-104h] BYREF
  _QWORD v22[2]; // [rsp+90h] [rbp-A8h] BYREF
  int v23; // [rsp+A0h] [rbp-98h]
  _BYTE v24[84]; // [rsp+A4h] [rbp-94h] BYREF

  v2 = *((_DWORD *)SpinLock + 29);
  v3 = v2 & 0x20000;
  v4 = v2 & 0x40000;
  v5 = (v2 & 0x20000000) != 0;
  v2 &= 0xFFF9FFFF;
  v6 = (*((_DWORD *)SpinLock + 173) & 0x80000) != 0 && v5;
  *((_DWORD *)SpinLock + 29) = v2;
  if ( (v2 & 0x10000) != 0 )
  {
    TcpNotifyBacklogChangeSend(SpinLock);
    if ( !v3 && !v4 )
      return;
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    if ( (*((_DWORD *)SpinLock + 29) & 4) == 0 )
    {
LABEL_5:
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      return;
    }
  }
  if ( !v3 && !v4 && !v6 )
    goto LABEL_5;
  v7 = (_DWORD *)SpinLock[3];
  if ( v7[7] != *((_DWORD *)SpinLock + 43) || v7[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v7 + 8LL) + 20LL) )
    TcpUpdatePathInfoTcb(SpinLock, 0LL, 0LL);
  v8 = SpinLock[97];
  v9 = *((_BYTE *)SpinLock + 640);
  v10 = *((_DWORD *)SpinLock + 27);
  if ( !v8 || (*((_DWORD *)SpinLock + 173) & 0x40) != 0 )
    v8 = 0LL;
  else
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(SpinLock[2] + 48) + 120LL))(SpinLock[97]);
  if ( v6 )
    *((_DWORD *)SpinLock + 29) &= ~0x20000000u;
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  if ( v8 )
  {
    if ( v6 )
    {
      v13 = SpinLock[3];
      v14 = SpinLock[2];
      memset(v21, 0, sizeof(v21));
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_010ca6d273223902d3e3c82ac3f4892a_Traceguids, v13);
      }
      v15 = *(_QWORD *)(v14 + 48);
      v19[0] = v13;
      v19[1] = v8;
      v20 = 8;
      (*(void (__fastcall **)(_QWORD *))(v15 + 88))(v19);
      if ( (SpinLock[15] & 0x400) != 0 && *((_BYTE *)SpinLock + 169) == 1 )
      {
        KeAcquireSpinLockAtDpcLevel(SpinLock);
        TcpExitBHModeDuetoAckRcved(SpinLock);
        KeReleaseSpinLockFromDpcLevel(SpinLock);
      }
    }
    if ( v3 )
    {
      v12 = SpinLock[95];
      if ( (*(_DWORD *)(v12 + 36) & 0x20000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v12 + 36), 0xFFFDFFFF);
        *(_DWORD *)(v12 + 440) = 0;
      }
      (*(void (__fastcall **)(KSPIN_LOCK, KSPIN_LOCK))(*(_QWORD *)(SpinLock[2] + 48) + 112LL))(SpinLock[3], v8);
    }
    if ( v4 )
    {
      if ( v10 < 4 )
        v11 = *((_BYTE *)SpinLock + 677);
      else
        v11 = *(_BYTE *)(SpinLock[2] + 163) >> 1;
      if ( v9 == 1 )
      {
        (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(SpinLock[2] + 48) + 96LL))(v8);
      }
      else if ( v9 >= v11 && !(unsigned __int8)TcpCheckBHMode(SpinLock) && v9 == v11 )
      {
        (*(void (__fastcall **)(KSPIN_LOCK, KSPIN_LOCK))(*(_QWORD *)(SpinLock[2] + 48) + 104LL))(SpinLock[3], v8);
      }
      if ( v10 < 4 )
      {
        v16 = SpinLock[3];
        v17 = SpinLock[2];
        memset(v24, 0, sizeof(v24));
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_010ca6d273223902d3e3c82ac3f4892a_Traceguids, v16);
        }
        v18 = *(_QWORD *)(v17 + 48);
        v22[0] = v16;
        v22[1] = v8;
        v23 = 16;
        (*(void (__fastcall **)(_QWORD *))(v18 + 88))(v22);
      }
    }
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(SpinLock[2] + 48) + 128LL))(v8);
  }
}
