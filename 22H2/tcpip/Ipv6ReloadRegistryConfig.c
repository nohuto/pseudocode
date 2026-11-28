/*
 * XREFs of Ipv6ReloadRegistryConfig @ 0x1C00A653C
 * Callers:
 *     Ipv6NsiReloadRegistryConfig @ 0x1C00A6510 (Ipv6NsiReloadRegistryConfig.c)
 *     IppStartProtocolManager @ 0x1C014C720 (IppStartProtocolManager.c)
 * Callees:
 *     IppProtocolFlushPaths @ 0x1C0158710 (IppProtocolFlushPaths.c)
 *     IppRegQueryDwordValue @ 0x1C0232588 (IppRegQueryDwordValue.c)
 */

char Ipv6ReloadRegistryConfig()
{
  char v0; // bl
  char result; // al

  v0 = byte_1C01F7D06;
  IppRegQueryDwordValue(
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
    L"IPv6EnableAtomicFragments");
  result = 0;
  byte_1C01F7D06 = 0;
  if ( v0 )
    return IppProtocolFlushPaths(Ipv6Global, 0LL);
  return result;
}
