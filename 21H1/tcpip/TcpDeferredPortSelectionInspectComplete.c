/*
 * XREFs of TcpDeferredPortSelectionInspectComplete @ 0x1C0102CB0
 * Callers:
 *     <none>
 * Callees:
 *     TcpContinueCreateAndConnect @ 0x1C0059094 (TcpContinueCreateAndConnect.c)
 *     TcpFinishDeferredPortSelection @ 0x1C01036A8 (TcpFinishDeferredPortSelection.c)
 */

__int64 __fastcall TcpDeferredPortSelectionInspectComplete(unsigned int *SpinLock, unsigned int a2)
{
  TcpFinishDeferredPortSelection(a2);
  return TcpContinueCreateAndConnect(SpinLock, a2, 0);
}
