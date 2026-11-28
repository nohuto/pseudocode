/*
 * XREFs of EventUnregister_0 @ 0x180226E97
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x18020B3F0 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall EventUnregister_0(REGHANDLE RegHandle)
{
  return EventUnregister(RegHandle);
}
