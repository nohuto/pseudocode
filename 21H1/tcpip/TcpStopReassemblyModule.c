/*
 * XREFs of TcpStopReassemblyModule @ 0x1C0115E90
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1C01B20E8 (PplDestroyLookasideList.c)
 */

__int64 TcpStopReassemblyModule()
{
  __int64 result; // rax

  result = PplDestroyLookasideList(ReassemblyPool, 0x48526354u);
  TcpStartedModules &= ~0x20000uLL;
  return result;
}
