/*
 * XREFs of IppWaitProtocolManager @ 0x1C014EB30
 * Callers:
 *     IppStartProtocolManager @ 0x1C014DF90 (IppStartProtocolManager.c)
 * Callees:
 *     IppWaitModules @ 0x1C014E9F8 (IppWaitModules.c)
 */

__int64 IppWaitProtocolManager()
{
  IppWaitModules((__int64)off_1C01FE7D0, dword_1C01FE7D8, dword_1C01FE7DC, (__int64)Ipv4Global);
  IppWaitModules((__int64)off_1C01F8D60, dword_1C01F8D68, dword_1C01F8D6C, (__int64)Ipv6Global);
  return 0LL;
}
