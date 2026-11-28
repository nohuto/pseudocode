/*
 * XREFs of IppPhysicalInterfaceRequestSetGetNextExpirationTick @ 0x1C0045844
 * Callers:
 *     IppTimerGetNextExpirationTick @ 0x1C0044860 (IppTimerGetNextExpirationTick.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppPhysicalInterfaceRequestSetGetNextExpirationTick(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  unsigned int NextExpirationTimerWheelTick; // esi

  v1 = (KSPIN_LOCK *)(a1 + 22672);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 22672));
  NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 22664));
  if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 22664)) )
    RtlSuspendTimerWheel(*(_QWORD *)(a1 + 22664));
  KeReleaseSpinLockFromDpcLevel(v1);
  return NextExpirationTimerWheelTick;
}
