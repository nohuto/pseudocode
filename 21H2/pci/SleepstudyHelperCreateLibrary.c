/*
 * XREFs of SleepstudyHelperCreateLibrary @ 0x1C0050EF0
 * Callers:
 *     PciDiagInitialize @ 0x1C0071400 (PciDiagInitialize.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS SleepstudyHelperCreateLibrary()
{
  NTSTATUS result; // eax

  result = RtlRunOnceExecuteOnce(&SleepstudyHelperInitializeRunOnce, SleepstudyHelperInitializeOnce, 0LL, 0LL);
  if ( result >= 0 )
  {
    if ( qword_1C0036AF0 )
      return qword_1C0036AF0(1936286576LL, &WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink);
    else
      return -1073741637;
  }
  return result;
}
