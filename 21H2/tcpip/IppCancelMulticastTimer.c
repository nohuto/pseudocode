/*
 * XREFs of IppCancelMulticastTimer @ 0x1C01742EC
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x1C0098704 (IppModifyMulticastGroupUnderLock.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C0174B28 (IppProcessMulticastDiscoveryReport.c)
 *     IppResetAllMulticastGroups @ 0x1C0174C1C (IppResetAllMulticastGroups.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0098E10 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     TtStopTimer @ 0x1C0099448 (TtStopTimer.c)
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
