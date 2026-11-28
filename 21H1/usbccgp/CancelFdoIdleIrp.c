/*
 * XREFs of CancelFdoIdleIrp @ 0x1C00051B0
 * Callers:
 *     DispatchFdoQueryPower @ 0x1C00033F0 (DispatchFdoQueryPower.c)
 *     ParentSetD0 @ 0x1C0003730 (ParentSetD0.c)
 *     CheckParentIdleWorker @ 0x1C0004490 (CheckParentIdleWorker.c)
 *     DispatchFdoSetPower @ 0x1C0004870 (DispatchFdoSetPower.c)
 *     DispatchPdoSetPower @ 0x1C00055E0 (DispatchPdoSetPower.c)
 *     ParentIdleNotificationCallback @ 0x1C000A2E0 (ParentIdleNotificationCallback.c)
 *     PrepareParentFDOForRemove @ 0x1C0010FC0 (PrepareParentFDOForRemove.c)
 *     DispatchPdoPnp @ 0x1C0021210 (DispatchPdoPnp.c)
 *     DispatchFdoPnp @ 0x1C0021740 (DispatchFdoPnp.c)
 * Callees:
 *     ChangeIdleState @ 0x1C0002A4C (ChangeIdleState.c)
 *     WPP_RECORDER_SF_qccccqd @ 0x1C0006030 (WPP_RECORDER_SF_qccccqd.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006200 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C00062C0 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006720 (WPP_RECORDER_SF_d.c)
 *     EnableIdleTimer @ 0x1C0007860 (EnableIdleTimer.c)
 *     WPP_RECORDER_SF_qD @ 0x1C0012424 (WPP_RECORDER_SF_qD_ea_1C0012424.c)
 *     AcquireMutex @ 0x1C0021D80 (AcquireMutex.c)
 *     StartIdleTimer @ 0x1C0021EB0 (StartIdleTimer.c)
 *     WaitForSignal @ 0x1C00221E0 (WaitForSignal.c)
 *     StopIdleTimer @ 0x1C0028A70 (StopIdleTimer.c)
 */

void __fastcall CancelFdoIdleIrp(__int64 a1, char a2)
{
  int v4; // edx
  int v5; // r8d
  int v6; // edi
  KIRQL v7; // si
  int v8; // edx
  __int64 v9; // rdx
  int v10; // edx
  int v11; // r8d
  int v12; // ecx
  _IRP *v13; // rcx

  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    AcquireMutex((PVOID)(a1 + 904));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1368), v4, v5, 58);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 896));
    v6 = *(_DWORD *)(a1 + 856);
    if ( ((v6 - 1) & 0xFFFFFFFD) == 0 )
    {
      *(_DWORD *)(a1 + 856) = 2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v4) = 4;
        WPP_RECORDER_SF_qLL(
          *(_QWORD *)(a1 + 1368),
          v4,
          7,
          59,
          (__int64)&WPP_f80eed03d44b3de1416289af1279d7e9_Traceguids,
          *(_QWORD *)(a1 + 32),
          v6,
          2);
      }
      if ( v6 == 1 )
        StopIdleTimer(a1);
    }
    KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  if ( *(_DWORD *)(a1 + 12) == 7 )
  {
LABEL_29:
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v7);
    v13 = *(_IRP **)(a1 + 656);
    if ( v13 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 1368),
          v9,
          7,
          50,
          (__int64)&WPP_f80eed03d44b3de1416289af1279d7e9_Traceguids,
          *(_QWORD *)(a1 + 656));
        v13 = *(_IRP **)(a1 + 656);
      }
      if ( !IoCancelIrp(v13) && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = 4;
        WPP_RECORDER_SF_qD(
          *(_QWORD *)(a1 + 1368),
          v9,
          7,
          51,
          (__int64)&WPP_f80eed03d44b3de1416289af1279d7e9_Traceguids,
          *(_QWORD *)(a1 + 656),
          0);
      }
    }
    if ( a2 && !*(_BYTE *)(a1 + 1376) )
      WaitForSignal((PVOID)(a1 + 960));
LABEL_38:
    LOBYTE(v9) = 1;
    EnableIdleTimer(a1, v9, 1346586964LL);
  }
  else
  {
    while ( 2 )
    {
      v8 = *(_DWORD *)(a1 + 688);
      switch ( v8 )
      {
        case 0:
        case 3:
          KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v7);
          if ( *(_BYTE *)(a1 + 1376) != 1 )
          {
            AcquireMutex((PVOID)(a1 + 904));
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1368), v10, v11, 56);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 896), 0xFFFFFFFF) == 1 )
            {
              v12 = *(_DWORD *)(a1 + 856);
              if ( (unsigned int)(v12 - 2) <= 1 )
              {
                *(_DWORD *)(a1 + 856) = 1;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v10) = 4;
                  WPP_RECORDER_SF_qLL(
                    *(_QWORD *)(a1 + 1368),
                    v10,
                    7,
                    57,
                    (__int64)&WPP_f80eed03d44b3de1416289af1279d7e9_Traceguids,
                    *(_QWORD *)(a1 + 32),
                    v12,
                    1);
                }
                StartIdleTimer(a1, 0LL);
              }
            }
            KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
          }
          break;
        case 1:
        case 4:
          ChangeIdleState(a1, 2, 0);
          goto LABEL_29;
        case 2:
          KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v7);
          goto LABEL_38;
        case 5:
          KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v7);
          if ( !*(_BYTE *)(a1 + 1376) )
            WaitForSignal((PVOID)(a1 + 872));
          v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
          if ( *(_DWORD *)(a1 + 12) == 7 )
            goto LABEL_29;
          continue;
        default:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v8) = 2;
            WPP_RECORDER_SF_d(
              *(_QWORD *)(a1 + 1368),
              v8,
              8,
              49,
              (__int64)&WPP_f80eed03d44b3de1416289af1279d7e9_Traceguids,
              *(_DWORD *)(a1 + 688));
          }
          goto LABEL_29;
      }
      break;
    }
  }
}
