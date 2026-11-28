/*
 * XREFs of UdpStopNetworkModule @ 0x1C011E570
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1C00F53A8 (InetStopNlClientTransport.c)
 */

__int64 UdpStopNetworkModule()
{
  __int64 result; // rax

  result = InetStopNlClientTransport((__int64)&UdpInetTransport);
  UdpStartedModules &= ~8uLL;
  return result;
}
