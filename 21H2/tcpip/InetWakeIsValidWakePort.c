/*
 * XREFs of InetWakeIsValidWakePort @ 0x1C01BACC4
 * Callers:
 *     TcpNlClientIndicateWakeEvent @ 0x1C01199C0 (TcpNlClientIndicateWakeEvent.c)
 *     UdpNlClientIndicateWakeEvent @ 0x1C011E4C0 (UdpNlClientIndicateWakeEvent.c)
 * Callees:
 *     InetWakeLookupPort @ 0x1C01BAD2C (InetWakeLookupPort.c)
 */

char __fastcall InetWakeIsValidWakePort(unsigned __int16 a1, KSPIN_LOCK *a2)
{
  KIRQL v4; // di

  v4 = KeAcquireSpinLockRaiseToDpc(a2);
  LOBYTE(a1) = InetWakeLookupPort(a1, 0LL, 0LL, a2) != 0;
  KeReleaseSpinLock(a2, v4);
  return a1;
}
