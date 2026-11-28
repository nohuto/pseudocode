/*
 * XREFs of SleepstudyHelperCreateBlockerFromDevice @ 0x1C006D688
 * Callers:
 *     PciDiagRegisterDeviceBlocker @ 0x1C00061CC (PciDiagRegisterDeviceBlocker.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 */

__int64 SleepstudyHelperCreateBlockerFromDevice()
{
  if ( qword_1C0034AE0 )
    return qword_1C0034AE0(WPP_MAIN_CB.Reserved);
  else
    return 3221225659LL;
}
