/*
 * XREFs of TcpStopSendModule @ 0x1C01000A0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00F16D8 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopSendModule()
{
  _QWORD *result; // rax

  NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpSendNetBufferListPool);
  NetioFreeNetBufferMdlAndDataPool(TcpSendNetBufferPool);
  result = InetReleaseFsbPool(TcpSendRequestPool);
  TcpStartedModules &= ~0x400uLL;
  return result;
}
