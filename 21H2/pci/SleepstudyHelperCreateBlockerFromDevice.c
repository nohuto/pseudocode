/*
 * XREFs of SleepstudyHelperCreateBlockerFromDevice @ 0x1C006F878
 * Callers:
 *     PciDiagRegisterDeviceBlocker @ 0x1C00061CC (PciDiagRegisterDeviceBlocker.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 */

__int64 SleepstudyHelperCreateBlockerFromDevice()
{
  if ( qword_1C0036AE0 )
    return qword_1C0036AE0(WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink);
  else
    return 3221225659LL;
}
