/*
 * XREFs of TcpDeferredPortSelectionInspectComplete @ 0x1C0101580
 * Callers:
 *     <none>
 * Callees:
 *     TcpContinueCreateAndConnect @ 0x1C000C034 (TcpContinueCreateAndConnect.c)
 *     TcpFinishDeferredPortSelection @ 0x1C0101F78 (TcpFinishDeferredPortSelection.c)
 */

__int64 __fastcall TcpDeferredPortSelectionInspectComplete(unsigned __int16 *SpinLock, unsigned int a2)
{
  TcpFinishDeferredPortSelection(a2);
  return TcpContinueCreateAndConnect(SpinLock, a2, 0);
}
