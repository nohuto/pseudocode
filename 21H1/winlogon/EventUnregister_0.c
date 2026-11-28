/*
 * XREFs of EventUnregister_0 @ 0x14003A0F0
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1400369B0 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall EventUnregister_0(REGHANDLE RegHandle)
{
  return EventUnregister(RegHandle);
}
