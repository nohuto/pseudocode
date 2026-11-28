/*
 * XREFs of WfpAleInitializeTupleState @ 0x1C013E164
 * Callers:
 *     WfpAleInitialize @ 0x1C012EC04 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpAleUninitializeTupleState @ 0x1C013E40C (WfpAleUninitializeTupleState.c)
 */

__int64 WfpAleInitializeTupleState()
{
  __int64 v0; // rbx

  v0 = WfpInitializeLeastRecentlyUsedList(
         0LL,
         0LL,
         RawNlClientAddInterface,
         WfpAleDeleteTupleStateLru,
         WfpAleDeleteTupleStateLru,
         WfpAcquireFastWriteLock,
         WfpReleaseFastWriteLock,
         &gAleHashtableLock,
         20,
         1,
         1,
         10,
         &gTupleState);
  if ( v0 )
  {
    WfpAleUninitializeTupleState();
    WfpReportError(v0, (int)"WfpAleInitializeTupleState");
  }
  else
  {
    byte_1C0207740 = 1;
  }
  return v0;
}
