/*
 * XREFs of RawStopSendModule @ 0x1C011F890
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00F16D8 (InetReleaseFsbPool.c)
 */

_QWORD *RawStopSendModule()
{
  _QWORD *result; // rax

  InetReleaseFsbPool(RawSendMessagesPool);
  result = InetReleaseFsbPool(RawSendMessageListPool);
  RawStartedModules &= ~2uLL;
  return result;
}
