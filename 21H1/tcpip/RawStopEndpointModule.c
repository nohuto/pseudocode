/*
 * XREFs of RawStopEndpointModule @ 0x1C011F4E0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00F1758 (InetReleaseFsbPool.c)
 */

_QWORD *RawStopEndpointModule()
{
  _QWORD *result; // rax

  ExFreePoolWithTag(Dacl, 0);
  NetioShutdownWorkQueue(&unk_1C020A508);
  NetioShutdownWorkQueue(&unk_1C020A4D8);
  result = InetReleaseFsbPool(qword_1C0209A80);
  RawStartedModules &= ~0x40uLL;
  return result;
}
