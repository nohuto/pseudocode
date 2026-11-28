/*
 * XREFs of EventUnregister_0 @ 0x1800B8DEA
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1803E2390 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall EventUnregister_0(REGHANDLE RegHandle)
{
  return EventUnregister(RegHandle);
}
