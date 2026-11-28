/*
 * XREFs of WfpAleUninitializeTupleState @ 0x1C013E40C
 * Callers:
 *     WfpAleUninitialize @ 0x1C012EEB8 (WfpAleUninitialize.c)
 *     WfpAleInitializeTupleState @ 0x1C013E164 (WfpAleInitializeTupleState.c)
 * Callees:
 *     memset @ 0x1C009C840 (memset.c)
 */

void *WfpAleUninitializeTupleState()
{
  if ( byte_1C0207740 )
    WfpUninitializeLeastRecentlyUsedList(&gTupleState);
  return memset(&gTupleState, 0, 0x380uLL);
}
