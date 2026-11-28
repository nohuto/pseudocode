/*
 * XREFs of IppStopProtocolManager @ 0x1C014C990
 * Callers:
 *     IppStartProtocolManager @ 0x1C014C720 (IppStartProtocolManager.c)
 * Callees:
 *     IppStopModules @ 0x1C0232268 (IppStopModules.c)
 */

__int64 IppStopProtocolManager()
{
  int v0; // ebx
  int v1; // eax

  v0 = IppStopModules(off_1C01FD7D0, (unsigned int)dword_1C01FD7D8, (unsigned int)dword_1C01FD7DC, Ipv4Global);
  v1 = IppStopModules(off_1C01F7D60, (unsigned int)dword_1C01F7D68, (unsigned int)dword_1C01F7D6C, Ipv6Global);
  if ( v0 == 259 || v1 == 259 )
    return 259LL;
  else
    return 0LL;
}
