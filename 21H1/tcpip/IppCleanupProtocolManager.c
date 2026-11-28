/*
 * XREFs of IppCleanupProtocolManager @ 0x1C014DBD0
 * Callers:
 *     IppStartProtocolManager @ 0x1C014E200 (IppStartProtocolManager.c)
 * Callees:
 *     IppCleanupModules @ 0x1C0232230 (IppCleanupModules.c)
 */

__int64 IppCleanupProtocolManager()
{
  IppCleanupModules(off_1C01FD758, (unsigned int)dword_1C01FD760, (unsigned int)dword_1C01FD764, Ipv4Global);
  return IppCleanupModules(off_1C01F8528, (unsigned int)dword_1C01F8530, (unsigned int)dword_1C01F8534, Ipv6Global);
}
