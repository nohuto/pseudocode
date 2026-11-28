/*
 * XREFs of UdpStopProviderModule @ 0x1C011DB30
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1C00F543C (InetStopTlProviderTransport.c)
 */

__int64 UdpStopProviderModule()
{
  __int64 result; // rax

  result = InetStopTlProviderTransport((__int64)&UdpInetTransport);
  UdpStartedModules &= ~0x10uLL;
  return result;
}
