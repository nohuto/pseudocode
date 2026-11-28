/*
 * XREFs of UdpStopSendModule @ 0x1C011E2C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStopSendModule()
{
  __int64 result; // rax

  NetioFreeNetBufferListNetBufferMdlAndDataPool(qword_1C0209A20);
  result = NetioFreeNetBufferMdlAndDataPool(qword_1C0209A18);
  UdpStartedModules &= ~2uLL;
  return result;
}
