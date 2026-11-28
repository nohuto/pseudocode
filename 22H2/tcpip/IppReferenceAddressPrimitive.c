/*
 * XREFs of IppReferenceAddressPrimitive @ 0x1C0151F60
 * Callers:
 *     IpIpsProviderForwardPackets @ 0x1C016D5C0 (IpIpsProviderForwardPackets.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0084BC8 (CarAcquireCacheAwareReference.c)
 */

signed __int64 __fastcall IppReferenceAddressPrimitive(__int64 a1)
{
  return CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
}
