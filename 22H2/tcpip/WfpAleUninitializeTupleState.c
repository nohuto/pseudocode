/*
 * XREFs of WfpAleUninitializeTupleState @ 0x1C013C8F0
 * Callers:
 *     WfpAleUninitialize @ 0x1C012D3F8 (WfpAleUninitialize.c)
 *     WfpAleInitializeTupleState @ 0x1C013C624 (WfpAleInitializeTupleState.c)
 * Callees:
 *     memset @ 0x1C00A7180 (memset.c)
 */

void *WfpAleUninitializeTupleState()
{
  if ( byte_1C0207A00 )
    WfpUninitializeLeastRecentlyUsedList(&gTupleState);
  return memset(&gTupleState, 0, 0x340uLL);
}
