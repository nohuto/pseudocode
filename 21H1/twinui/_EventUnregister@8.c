/*
 * XREFs of _EventUnregister@8 @ 0x10126B9D
 * Callers:
 *     _MicrosoftTelemetryAssertTriggeredWorker@24 @ 0x101515FE (_MicrosoftTelemetryAssertTriggeredWorker@24.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall EventUnregister(REGHANDLE RegHandle)
{
  return __imp__EventUnregister@8(RegHandle);
}
