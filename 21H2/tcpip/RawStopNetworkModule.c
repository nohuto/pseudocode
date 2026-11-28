/*
 * XREFs of RawStopNetworkModule @ 0x1C0120210
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1C00F53A8 (InetStopNlClientTransport.c)
 */

__int64 RawStopNetworkModule()
{
  __int64 result; // rax

  result = InetStopNlClientTransport((__int64)RawInetTransport);
  RawStartedModules &= ~8uLL;
  return result;
}
