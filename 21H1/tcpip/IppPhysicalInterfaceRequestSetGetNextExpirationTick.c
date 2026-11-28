/*
 * XREFs of IppPhysicalInterfaceRequestSetGetNextExpirationTick @ 0x1C00322C4
 * Callers:
 *     IppTimerGetNextExpirationTick @ 0x1C0031B00 (IppTimerGetNextExpirationTick.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppPhysicalInterfaceRequestSetGetNextExpirationTick(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  unsigned int NextExpirationTimerWheelTick; // esi

  v1 = (KSPIN_LOCK *)(a1 + 20568);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20568));
  NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 20560));
  if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 20560)) )
    RtlSuspendTimerWheel(*(_QWORD *)(a1 + 20560));
  KeReleaseSpinLockFromDpcLevel(v1);
  return NextExpirationTimerWheelTick;
}
