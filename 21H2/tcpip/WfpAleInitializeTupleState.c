/*
 * XREFs of WfpAleInitializeTupleState @ 0x1C013E078
 * Callers:
 *     WfpAleInitialize @ 0x1C012E9D8 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpAleUninitializeTupleState @ 0x1C013E340 (WfpAleUninitializeTupleState.c)
 */

__int64 WfpAleInitializeTupleState()
{
  __int64 v0; // rbx

  v0 = WfpInitializeLeastRecentlyUsedList(
         TcpipDeviceObject,
         WfpLruEntryDeferredCleanupRoutine,
         WfpAlePreprocessTupleStateEntryDelete,
         0LL,
         WfpAleDeferredTupleStateLruEntryDelete,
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
    byte_1C0208B40 = 1;
  }
  return v0;
}
