/*
 * XREFs of EventUnregister_0 @ 0x180228437
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x18020C990 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall EventUnregister_0(REGHANDLE RegHandle)
{
  return EventUnregister(RegHandle);
}
