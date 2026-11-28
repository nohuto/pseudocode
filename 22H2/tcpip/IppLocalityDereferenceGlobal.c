/*
 * XREFs of IppLocalityDereferenceGlobal @ 0x1C0063018
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C00630E0 (IppUpdateNetworkStateWorker.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C0095B74 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C0168690 (IpNlpFeatureFallbackCheck.c)
 *     IpNlpFeatureFallbackFlush @ 0x1C01687E0 (IpNlpFeatureFallbackFlush.c)
 *     IpNlpFeatureFallbackUpdate @ 0x1C01688D0 (IpNlpFeatureFallbackUpdate.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C0168DBC (IppLocalitySetManagedAddressConfig.c)
 * Callees:
 *     <none>
 */

LONG IppLocalityDereferenceGlobal()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&dword_1C0206F90, 0xFFFFFFFE);
  if ( result == 3 )
    return KeSetEvent(&Event, 0, 0);
  return result;
}
