/*
 * XREFs of WfpAleUninitializeTupleState @ 0x1C013E340
 * Callers:
 *     WfpAleUninitialize @ 0x1C012EC58 (WfpAleUninitialize.c)
 *     WfpAleInitializeTupleState @ 0x1C013E078 (WfpAleInitializeTupleState.c)
 * Callees:
 *     memset @ 0x1C00AAA40 (memset.c)
 */

void *WfpAleUninitializeTupleState()
{
  if ( byte_1C0208B40 )
    WfpUninitializeLeastRecentlyUsedList(&gTupleState);
  return memset(&gTupleState, 0, 0x340uLL);
}
