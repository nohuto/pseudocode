/*
 * XREFs of HidpDbgBreak @ 0x1C0019F54
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00068F0 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0008090 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0008330 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpInterruptWriteComplete @ 0x1C0009D40 (HidpInterruptWriteComplete.c)
 *     HidpInterruptReadComplete @ 0x1C000A8C0 (HidpInterruptReadComplete.c)
 *     HidpFdoResumeIdleForIo @ 0x1C000FC20 (HidpFdoResumeIdleForIo.c)
 *     HIDSM_LogUnhandledEvent @ 0x1C0020664 (HIDSM_LogUnhandledEvent.c)
 * Callees:
 *     WPP_RECORDER_SF_s @ 0x1C001C8C4 (WPP_RECORDER_SF_s.c)
 */

char __fastcall HidpDbgBreak(const char *a1, int a2, int a3, int a4)
{
  char result; // al

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_s((_DWORD)a1, a2, a3, a4);
  result = KdRefreshDebuggerNotPresent();
  if ( !result )
  {
    result = DbgPrint("ERROR: HID ASSERT failed due to %s. For more details run: !rcdrlogdump hidclass\n", a1);
    __debugbreak();
  }
  return result;
}
