/*
 * XREFs of IppWaitProtocolManager @ 0x1C014D2C0
 * Callers:
 *     IppStartProtocolManager @ 0x1C014C720 (IppStartProtocolManager.c)
 * Callees:
 *     IppWaitModules @ 0x1C014D188 (IppWaitModules.c)
 */

__int64 IppWaitProtocolManager()
{
  IppWaitModules((__int64)off_1C01FD7D0, dword_1C01FD7D8, dword_1C01FD7DC, (__int64)Ipv4Global);
  IppWaitModules((__int64)off_1C01F7D60, dword_1C01F7D68, dword_1C01F7D6C, (__int64)Ipv6Global);
  return 0LL;
}
