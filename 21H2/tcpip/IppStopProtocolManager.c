/*
 * XREFs of IppStopProtocolManager @ 0x1C014E200
 * Callers:
 *     IppStartProtocolManager @ 0x1C014DF90 (IppStartProtocolManager.c)
 * Callees:
 *     IppStopModules @ 0x1C02333F8 (IppStopModules.c)
 */

__int64 IppStopProtocolManager()
{
  int v0; // ebx
  int v1; // eax

  v0 = IppStopModules(off_1C01FE7D0, (unsigned int)dword_1C01FE7D8, (unsigned int)dword_1C01FE7DC, Ipv4Global);
  v1 = IppStopModules(off_1C01F8D60, (unsigned int)dword_1C01F8D68, (unsigned int)dword_1C01F8D6C, Ipv6Global);
  if ( v0 == 259 || v1 == 259 )
    return 259LL;
  else
    return 0LL;
}
