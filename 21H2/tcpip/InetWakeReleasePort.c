/*
 * XREFs of InetWakeReleasePort @ 0x1C01BAD74
 * Callers:
 *     UdpCloseEndpoint @ 0x1C0024708 (UdpCloseEndpoint.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C009B724 (TcpCheckAndDeplumbWakePattern.c)
 *     TcpHandleSockOptSioWakeListener @ 0x1C010ACC8 (TcpHandleSockOptSioWakeListener.c)
 *     TcpHandleSockOptSioWakeEndpoint @ 0x1C0111CA4 (TcpHandleSockOptSioWakeEndpoint.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C011BD1C (UdpCheckAndDeplumbWakePattern.c)
 *     UdpHandleSockOptSioWake @ 0x1C011C5C4 (UdpHandleSockOptSioWake.c)
 *     InetHandleSockOptSioWakeIf @ 0x1C01BA708 (InetHandleSockOptSioWakeIf.c)
 * Callees:
 *     InetWakeReleasePortAf @ 0x1C01BADDC (InetWakeReleasePortAf.c)
 */

__int64 __fastcall InetWakeReleasePort(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned __int16 v8; // bp
  __int64 result; // rax

  v8 = a1;
  result = InetWakeReleasePortAf(a1, a2, a4, a5);
  if ( (int)result >= 0 && a3 != a2 )
    return InetWakeReleasePortAf(v8, a3, a4, a5);
  return result;
}
