/*
 * XREFs of IppStopProtocolManager @ 0x1C014E470
 * Callers:
 *     IppStartProtocolManager @ 0x1C014E200 (IppStartProtocolManager.c)
 * Callees:
 *     IppStopModules @ 0x1C02322D8 (IppStopModules.c)
 */

__int64 IppStopProtocolManager()
{
  int v0; // ebx
  int v1; // eax

  v0 = IppStopModules(off_1C01FD758, (unsigned int)dword_1C01FD760, (unsigned int)dword_1C01FD764, Ipv4Global);
  v1 = IppStopModules(off_1C01F8528, (unsigned int)dword_1C01F8530, (unsigned int)dword_1C01F8534, Ipv6Global);
  if ( v0 == 259 || v1 == 259 )
    return 259LL;
  else
    return 0LL;
}
