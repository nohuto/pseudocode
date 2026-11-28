/*
 * XREFs of RawStopEndpointModule @ 0x1C011F1A0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00F16D8 (InetReleaseFsbPool.c)
 */

_QWORD *RawStopEndpointModule()
{
  _QWORD *result; // rax

  ExFreePoolWithTag(Dacl, 0);
  NetioShutdownWorkQueue(&unk_1C0208BC8);
  NetioShutdownWorkQueue(&unk_1C020B940);
  result = InetReleaseFsbPool(qword_1C020AF38);
  RawStartedModules &= ~0x40uLL;
  return result;
}
