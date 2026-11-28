/*
 * XREFs of Ipv6pStopAdvertising @ 0x1C01954C0
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C008D3D0 (Ipv6pResetAutoConfiguredSettings.c)
 *     IppStartRouterDiscovery @ 0x1C008FA44 (IppStartRouterDiscovery.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C0165008 (IppFindAndDereferenceMulticastGroup.c)
 */

void __fastcall Ipv6pStopAdvertising(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 408) & 4) != 0 )
  {
    IppFindAndDereferenceMulticastGroup(a1, (char *)&in6addr_allroutersonlink);
    *(_BYTE *)(a1 + 408) &= 0xF9u;
    Ipv6pResetAutoConfiguredSettings(a1, 0);
    IppStartRouterDiscovery(a1);
  }
}
