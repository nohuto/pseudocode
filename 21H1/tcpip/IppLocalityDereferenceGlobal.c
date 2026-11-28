/*
 * XREFs of IppLocalityDereferenceGlobal @ 0x1C0071148
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C0071210 (IppUpdateNetworkStateWorker.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C008C3A4 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C0169F60 (IpNlpFeatureFallbackCheck.c)
 *     IpNlpFeatureFallbackFlush @ 0x1C016A0B0 (IpNlpFeatureFallbackFlush.c)
 *     IpNlpFeatureFallbackUpdate @ 0x1C016A1A0 (IpNlpFeatureFallbackUpdate.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C016A68C (IppLocalitySetManagedAddressConfig.c)
 * Callees:
 *     <none>
 */

LONG IppLocalityDereferenceGlobal()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&dword_1C0206D90, 0xFFFFFFFE);
  if ( result == 3 )
    return KeSetEvent(&Event, 0, 0);
  return result;
}
