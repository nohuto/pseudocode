/*
 * XREFs of IppCleanupProtocolManager @ 0x1C014C0F0
 * Callers:
 *     IppStartProtocolManager @ 0x1C014C720 (IppStartProtocolManager.c)
 * Callees:
 *     IppCleanupModules @ 0x1C02321C0 (IppCleanupModules.c)
 */

__int64 IppCleanupProtocolManager()
{
  IppCleanupModules(off_1C01FD7D0, (unsigned int)dword_1C01FD7D8, (unsigned int)dword_1C01FD7DC, Ipv4Global);
  return IppCleanupModules(off_1C01F7D60, (unsigned int)dword_1C01F7D68, (unsigned int)dword_1C01F7D6C, Ipv6Global);
}
