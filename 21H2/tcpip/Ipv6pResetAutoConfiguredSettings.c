/*
 * XREFs of Ipv6pResetAutoConfiguredSettings @ 0x1C008D3D0
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C004135C (Ipv6pHandleRouterAdvertisement.c)
 *     IppResetAutoConfiguredSettings @ 0x1C008F89C (IppResetAutoConfiguredSettings.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C0090244 (Ipv6pRouterSolicitationTimeout.c)
 *     Ipv6pRemovePotentialRouter @ 0x1C0194A2C (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x1C0195450 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1C01954C0 (Ipv6pStopAdvertising.c)
 * Callees:
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x1C008D428 (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     IppIsRouterDiscoveryEnabled @ 0x1C008E480 (IppIsRouterDiscoveryEnabled.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C008EA38 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C008EDE4 (Ipv6pResetAutoConfiguredAddresses.c)
 */

__int64 __fastcall Ipv6pResetAutoConfiguredSettings(__int64 a1, unsigned int a2)
{
  Ipv6pResetAutoConfiguredAddresses();
  Ipv6pResetAutoConfiguredRoutes(a1, a2);
  if ( (*(_BYTE *)(a1 + 408) & 2) == 0 && (unsigned __int8)IppIsRouterDiscoveryEnabled(a1) )
    *(_BYTE *)(a1 + 409) &= 0xFCu;
  return Ipv6pResetAutoConfiguredDnsSettings(a1, a2);
}
