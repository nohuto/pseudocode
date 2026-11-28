/*
 * XREFs of IppReferenceAddressPrimitive @ 0x1C01537D0
 * Callers:
 *     IpIpsProviderForwardPackets @ 0x1C016EE30 (IpIpsProviderForwardPackets.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C00860E8 (CarAcquireCacheAwareReference.c)
 */

signed __int64 __fastcall IppReferenceAddressPrimitive(__int64 a1)
{
  return CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
}
