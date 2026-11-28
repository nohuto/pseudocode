/*
 * XREFs of IppPhysicalInterfaceRequestSetTimeout @ 0x1C0031878
 * Callers:
 *     IppTimeout @ 0x1C0030E90 (IppTimeout.c)
 * Callees:
 *     IppDereferencePhysicalInterfaceRequest @ 0x1C017B098 (IppDereferencePhysicalInterfaceRequest.c)
 *     IppPhysicalInterfaceNotificationTimeoutRoutine @ 0x1C017B480 (IppPhysicalInterfaceNotificationTimeoutRoutine.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C017B5B0 (IppPhysicalInterfaceRequestNotification.c)
 *     IppRemovePhysicalInterfaceRequest @ 0x1C017B8C8 (IppRemovePhysicalInterfaceRequest.c)
 */

void __fastcall IppPhysicalInterfaceRequestSetTimeout(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbx
  KSPIN_LOCK *v4; // rdi
  __int64 v5; // rsi
  int v6; // ebp
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rax
  char v11; // [rsp+60h] [rbp+8h] BYREF

  v3 = a1;
  v11 = 0;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 20576), 1, 1) == 1 )
  {
    v4 = (KSPIN_LOCK *)(a1 + 20568);
    v5 = 0LL;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20568));
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v3 + 20560)) )
    {
      KeReleaseSpinLockFromDpcLevel(v4);
    }
    else
    {
      v6 = 0;
      RtlUpdateCurrentTimerWheelTick(*(_QWORD *)(v3 + 20560), a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(v3 + 20560));
      if ( NextExpiredTimerWheelEntry )
      {
        v5 = NextExpiredTimerWheelEntry - 32;
        _InterlockedAdd((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 32 + 8), 1u);
      }
      KeReleaseSpinLockFromDpcLevel(v4);
      while ( v5 )
      {
        v8 = v5;
        v5 = 0LL;
        ++v6;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 20552));
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
        v9 = *(_DWORD *)(v8 + 64);
        if ( (v9 & 5) == 0 )
        {
          v3 = *(_QWORD *)(v8 + 56);
          *(_DWORD *)(v8 + 64) = v9 | 1;
          *(_DWORD *)(v8 + 360) = 258;
          if ( (unsigned int)IppPhysicalInterfaceRequestNotification(v8, v3) )
          {
            _InterlockedAdd((volatile signed __int32 *)(v3 + 20580), 1u);
          }
          else
          {
            *(_DWORD *)(v8 + 64) |= 6u;
            IppRemovePhysicalInterfaceRequest(v8);
            IppDereferencePhysicalInterfaceRequest(v8);
          }
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 20568));
        RtlCleanupTimerWheelEntry(*(_QWORD *)(v3 + 20560), v8 + 32, &v11);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v3 + 20552));
        v10 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(v3 + 20560));
        if ( v10 )
        {
          v5 = v10 - 32;
          _InterlockedAdd((volatile signed __int32 *)(v10 - 32 + 8), 1u);
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v3 + 20568));
        IppDereferencePhysicalInterfaceRequest(v8);
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 20580), 0, 0) )
        IppPhysicalInterfaceNotificationTimeoutRoutine((PKSPIN_LOCK)(v3 + 20552), (PRKEVENT)(v3 + 20592), v3 + 20580);
      if ( v6 )
      {
        *(_DWORD *)(v3 + 20852) += v6;
        IppTimerProtocolTimersProcessed += v6;
      }
    }
  }
}
