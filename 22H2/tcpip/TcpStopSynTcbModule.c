/*
 * XREFs of TcpStopSynTcbModule @ 0x1C010F910
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1C01B0768 (PplDestroyLookasideList.c)
 */

__int64 TcpStopSynTcbModule()
{
  __int64 result; // rax

  result = PplDestroyLookasideList(SynTcbPool, 0x54536354u);
  TcpStartedModules &= ~8uLL;
  return result;
}
