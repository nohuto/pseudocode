/*
 * XREFs of IppWaitProtocolManager @ 0x1C014ED90
 * Callers:
 *     IppStartProtocolManager @ 0x1C014E200 (IppStartProtocolManager.c)
 * Callees:
 *     IppWaitModules @ 0x1C014EC58 (IppWaitModules.c)
 */

__int64 IppWaitProtocolManager()
{
  IppWaitModules((__int64)off_1C01FD758, dword_1C01FD760, dword_1C01FD764, (__int64)Ipv4Global);
  IppWaitModules((__int64)off_1C01F8528, dword_1C01F8530, dword_1C01F8534, (__int64)Ipv6Global);
  return 0LL;
}
