/*
 * XREFs of RawStopProviderModule @ 0x1C011DE00
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1C00F3CCC (InetStopTlProviderTransport.c)
 */

__int64 RawStopProviderModule()
{
  __int64 result; // rax

  result = InetStopTlProviderTransport((__int64)RawInetTransport);
  RawStartedModules &= ~0x10uLL;
  return result;
}
