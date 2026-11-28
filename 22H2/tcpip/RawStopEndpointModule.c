/*
 * XREFs of RawStopEndpointModule @ 0x1C011DA30
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00EFFC8 (InetReleaseFsbPool.c)
 */

_QWORD *RawStopEndpointModule()
{
  _QWORD *result; // rax

  ExFreePoolWithTag(Dacl, 0);
  NetioShutdownWorkQueue(&unk_1C0207A80);
  NetioShutdownWorkQueue(&unk_1C020A718);
  result = InetReleaseFsbPool(qword_1C0209D20);
  RawStartedModules &= ~0x40uLL;
  return result;
}
