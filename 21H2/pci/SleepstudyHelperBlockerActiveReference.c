/*
 * XREFs of SleepstudyHelperBlockerActiveReference @ 0x1C00284F0
 * Callers:
 *     PciDiagSetDeviceBlockerActive @ 0x1C0003C78 (PciDiagSetDeviceBlockerActive.c)
 *     PciDiagRegisterDeviceBlocker @ 0x1C00061CC (PciDiagRegisterDeviceBlocker.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 */

__int64 SleepstudyHelperBlockerActiveReference()
{
  if ( qword_1C0036AC0 )
    return qword_1C0036AC0();
  else
    return 3221225659LL;
}
