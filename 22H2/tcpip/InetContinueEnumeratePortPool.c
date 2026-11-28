/*
 * XREFs of InetContinueEnumeratePortPool @ 0x1C00F0B10
 * Callers:
 *     TcpEnumerateBoundEndpoints @ 0x1C00F5E1C (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateListeners @ 0x1C00F6AE4 (TcpEnumerateListeners.c)
 *     UdpEnumerateEndpoints @ 0x1C01196D8 (UdpEnumerateEndpoints.c)
 * Callees:
 *     InetBeginEnumeratePort @ 0x1C00F08A8 (InetBeginEnumeratePort.c)
 *     InetContinueEnumeratePort @ 0x1C00F0A40 (InetContinueEnumeratePort.c)
 *     InetGetPortEnumerationNextPort @ 0x1C00F13D0 (InetGetPortEnumerationNextPort.c)
 */

unsigned __int64 __fastcall InetContinueEnumeratePortPool(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  unsigned __int64 result; // rax
  __int64 i; // rdx
  unsigned int PortEnumerationNextPort; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // ebx

  v3 = *(_DWORD *)(a2 + 48);
  result = (unsigned __int64)InetContinueEnumeratePort(a1, a2, a3, (__int64 *)a2);
  if ( !result )
  {
    for ( i = v3; ; i = v11 )
    {
      PortEnumerationNextPort = InetGetPortEnumerationNextPort(a1, i);
      v11 = PortEnumerationNextPort;
      if ( PortEnumerationNextPort == -1 || PortEnumerationNextPort <= v3 )
        return 0LL;
      result = InetBeginEnumeratePort(
                 a1,
                 __ROR2__(PortEnumerationNextPort, 8),
                 v9,
                 v10,
                 *(_BYTE *)(a2 + 52),
                 (__int64 *)a2);
      if ( result )
        break;
      v3 = v11;
    }
    *(_DWORD *)(a2 + 48) = v11;
  }
  return result;
}
