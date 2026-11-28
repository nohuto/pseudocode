/*
 * XREFs of EventUnregister_0 @ 0x1800B90CA
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1803E3F00 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall EventUnregister_0(REGHANDLE RegHandle)
{
  return EventUnregister(RegHandle);
}
