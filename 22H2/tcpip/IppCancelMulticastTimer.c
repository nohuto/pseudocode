/*
 * XREFs of IppCancelMulticastTimer @ 0x1C0172A7C
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x1C0096854 (IppModifyMulticastGroupUnderLock.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C01732B8 (IppProcessMulticastDiscoveryReport.c)
 *     IppResetAllMulticastGroups @ 0x1C01733AC (IppResetAllMulticastGroups.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0096F60 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     TtStopTimer @ 0x1C0097598 (TtStopTimer.c)
 */

char __fastcall IppCancelMulticastTimer(__int64 a1, __int64 *a2, __int64 a3)
{
  char result; // al

  if ( (__int64 *)*a2 != a2 )
  {
    TtStopTimer(a1, a2);
    return IppDereferenceLocalMulticastAddressUnderLock(a3);
  }
  return result;
}
