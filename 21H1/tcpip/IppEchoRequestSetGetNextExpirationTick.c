/*
 * XREFs of IppEchoRequestSetGetNextExpirationTick @ 0x1C003235C
 * Callers:
 *     IppTimerGetNextExpirationTick @ 0x1C0031B00 (IppTimerGetNextExpirationTick.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppEchoRequestSetGetNextExpirationTick(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  unsigned int NextExpirationTimerWheelTick; // esi

  v1 = (KSPIN_LOCK *)(a1 + 17920);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17920));
  NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 17912));
  if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 17912)) )
    RtlSuspendTimerWheel(*(_QWORD *)(a1 + 17912));
  KeReleaseSpinLockFromDpcLevel(v1);
  return NextExpirationTimerWheelTick;
}
