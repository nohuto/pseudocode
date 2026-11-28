/*
 * XREFs of IppEchoRequestSetGetNextExpirationTick @ 0x1C00458DC
 * Callers:
 *     IppTimerGetNextExpirationTick @ 0x1C0044860 (IppTimerGetNextExpirationTick.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppEchoRequestSetGetNextExpirationTick(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  unsigned int NextExpirationTimerWheelTick; // esi

  v1 = (KSPIN_LOCK *)(a1 + 20024);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20024));
  NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 20016));
  if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 20016)) )
    RtlSuspendTimerWheel(*(_QWORD *)(a1 + 20016));
  KeReleaseSpinLockFromDpcLevel(v1);
  return NextExpirationTimerWheelTick;
}
