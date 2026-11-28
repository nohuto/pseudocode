/*
 * XREFs of UdpStopSendModule @ 0x1C011C810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStopSendModule()
{
  __int64 result; // rax

  NetioFreeNetBufferListNetBufferMdlAndDataPool(qword_1C0209CB8);
  result = NetioFreeNetBufferMdlAndDataPool(qword_1C0209CB0);
  UdpStartedModules &= ~2uLL;
  return result;
}
