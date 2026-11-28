/*
 * XREFs of IppCleanupProtocolManager @ 0x1C014D960
 * Callers:
 *     IppStartProtocolManager @ 0x1C014DF90 (IppStartProtocolManager.c)
 * Callees:
 *     IppCleanupModules @ 0x1C0233350 (IppCleanupModules.c)
 */

__int64 IppCleanupProtocolManager()
{
  IppCleanupModules(off_1C01FE7D0, (unsigned int)dword_1C01FE7D8, (unsigned int)dword_1C01FE7DC, Ipv4Global);
  return IppCleanupModules(off_1C01F8D60, (unsigned int)dword_1C01F8D68, (unsigned int)dword_1C01F8D6C, Ipv6Global);
}
