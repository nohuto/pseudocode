/*
 * XREFs of IppFindOrCreateLocalUnspecifiedAddress @ 0x1C0095A9C
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0044358 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppSendDirect @ 0x1C006234C (IppSendDirect.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C0096030 (MldpCreateMulticastDiscoveryReport.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0084BC8 (CarAcquireCacheAwareReference.c)
 *     IppCreateLocalAddress @ 0x1C008E84C (IppCreateLocalAddress.c)
 */

__int64 __fastcall IppFindOrCreateLocalUnspecifiedAddress(__int64 *a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 LocalAddress; // rax

  v3 = 0;
  v4 = a1[88];
  if ( v4
    || (LocalAddress = IppCreateLocalAddress(
                         *(_QWORD *)(*a1 + 40),
                         &in6addr_any,
                         1,
                         a1,
                         17,
                         -1,
                         -1,
                         8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*a1 + 40) + 16LL) + 6LL),
                         0LL,
                         1,
                         0),
        (a1[88] = LocalAddress) != 0)
    && (*(_DWORD *)(LocalAddress + 104) = 4, (v4 = a1[88]) != 0) )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v4 + 32), 1);
    *a2 = a1[88];
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v3;
}
