/*
 * XREFs of EventUnregister_0 @ 0x140039A5C
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x140037538 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall EventUnregister_0(REGHANDLE RegHandle)
{
  return EventUnregister(RegHandle);
}
