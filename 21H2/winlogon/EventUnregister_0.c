/*
 * XREFs of EventUnregister_0 @ 0x140039C0E
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1400376D8 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall EventUnregister_0(REGHANDLE RegHandle)
{
  return EventUnregister(RegHandle);
}
