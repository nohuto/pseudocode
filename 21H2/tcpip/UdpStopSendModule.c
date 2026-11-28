/*
 * XREFs of UdpStopSendModule @ 0x1C011DF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStopSendModule()
{
  __int64 result; // rax

  NetioFreeNetBufferListNetBufferMdlAndDataPool(qword_1C020AED0);
  result = NetioFreeNetBufferMdlAndDataPool(qword_1C020AEC8);
  UdpStartedModules &= ~2uLL;
  return result;
}
