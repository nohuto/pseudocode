/*
 * XREFs of InetWakeAcquirePort @ 0x1C01B8A68
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0056900 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0056ED0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpHandleSockOptSioWakeListener @ 0x1C01095A8 (TcpHandleSockOptSioWakeListener.c)
 *     TcpHandleSockOptSioWakeEndpoint @ 0x1C0110584 (TcpHandleSockOptSioWakeEndpoint.c)
 *     UdpHandleSockOptSioWake @ 0x1C011AE8C (UdpHandleSockOptSioWake.c)
 *     InetHandleSockOptSioWakeIf @ 0x1C01B8984 (InetHandleSockOptSioWakeIf.c)
 * Callees:
 *     InetWakeAcquirePortAf @ 0x1C01B8AF8 (InetWakeAcquirePortAf.c)
 *     InetWakeReleasePortAf @ 0x1C01B9090 (InetWakeReleasePortAf.c)
 */

__int64 __fastcall InetWakeAcquirePort(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned __int16 v8; // bp
  __int64 result; // rax
  int v10; // ebx

  v8 = a1;
  result = InetWakeAcquirePortAf(a1, a2, a4, a5);
  v10 = result;
  if ( (int)result >= 0 )
  {
    if ( a3 != a2 )
    {
      v10 = InetWakeAcquirePortAf(v8, a3, a4, a5);
      if ( v10 < 0 )
        InetWakeReleasePortAf(v8, a2, a4, a5);
    }
    return (unsigned int)v10;
  }
  return result;
}
