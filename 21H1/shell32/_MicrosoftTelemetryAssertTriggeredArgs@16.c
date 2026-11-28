/*
 * XREFs of _MicrosoftTelemetryAssertTriggeredArgs@16 @ 0x699A4717
 * Callers:
 *     ?DestinationCreateRetryLoop@CFSTransfer@@AAEJPBG_KKKKKKKPAPAX@Z @ 0x69C13522 (-DestinationCreateRetryLoop@CFSTransfer@@AAEJPBG_KKKKKKKPAPAX@Z.c)
 * Callees:
 *     _MicrosoftTelemetryAssertTriggeredWorker@24 @ 0x699A4735 (_MicrosoftTelemetryAssertTriggeredWorker@24.c)
 */

int __fastcall MicrosoftTelemetryAssertTriggeredArgs(int a1, int a2, int a3, int a4)
{
  return MicrosoftTelemetryAssertTriggeredWorker("windows.storage.dll", a2, a3, a1);
}
