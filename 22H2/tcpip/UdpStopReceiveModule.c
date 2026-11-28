/*
 * XREFs of UdpStopReceiveModule @ 0x1C011CBB0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00EFFC8 (InetReleaseFsbPool.c)
 */

_QWORD *UdpStopReceiveModule()
{
  _QWORD *result; // rax

  result = InetReleaseFsbPool(UdpMessageIndicationPool);
  UdpStartedModules &= ~4uLL;
  return result;
}
