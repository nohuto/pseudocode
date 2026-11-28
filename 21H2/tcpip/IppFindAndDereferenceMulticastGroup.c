/*
 * XREFs of IppFindAndDereferenceMulticastGroup @ 0x1C0165008
 * Callers:
 *     Ipv4pStopAdvertising @ 0x1C018C8A0 (Ipv4pStopAdvertising.c)
 *     Ipv4pUnAddressInterface @ 0x1C018FCA0 (Ipv4pUnAddressInterface.c)
 *     Ipv6pStopAdvertising @ 0x1C01954C0 (Ipv6pStopAdvertising.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1C0199108 (Ipv6pLeaveGroupAtMultipleScopes.c)
 * Callees:
 *     IppFindAdaptiveTableEntry @ 0x1C0037E0C (IppFindAdaptiveTableEntry.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0098E10 (IppDereferenceLocalMulticastAddressUnderLock.c)
 */

char __fastcall IppFindAndDereferenceMulticastGroup(__int64 a1, char *a2)
{
  unsigned int v2; // r9d
  PRTL_AVL_TABLE AdaptiveTableEntry; // rax
  int v5; // [rsp+40h] [rbp+8h] BYREF
  PVOID v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
  v6 = 0LL;
  v5 = 0;
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(a1 + 680, a2, 152, v2, &v6, (TABLE_SEARCH_RESULT *)&v5);
  if ( AdaptiveTableEntry )
    LOBYTE(AdaptiveTableEntry) = IppDereferenceLocalMulticastAddressUnderLock((__int64)&AdaptiveTableEntry[-1].OrderedPointer);
  return (char)AdaptiveTableEntry;
}
