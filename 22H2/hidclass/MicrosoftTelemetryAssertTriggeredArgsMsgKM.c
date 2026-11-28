/*
 * XREFs of MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C0013A80
 * Callers:
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0006110 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0013ABC (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 __fastcall MicrosoftTelemetryAssertTriggeredArgsMsgKM(__int64 a1, int a2, int a3)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 1, (unsigned int)"HidClass", a2, a3);
}
