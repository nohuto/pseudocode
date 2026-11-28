/*
 * XREFs of _EventRegister@16 @ 0x10126BFE
 * Callers:
 *     _MicrosoftTelemetryAssertTriggeredWorker@24 @ 0x101515FE (_MicrosoftTelemetryAssertTriggeredWorker@24.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall EventRegister(
        LPCGUID ProviderId,
        PENABLECALLBACK EnableCallback,
        PVOID CallbackContext,
        PREGHANDLE RegHandle)
{
  return __imp__EventRegister@16(ProviderId, EnableCallback, CallbackContext, RegHandle);
}
