/*
 * XREFs of __tailMerge_ext_ms_win_core_storelicensing_l1_1_0_dll @ 0x10129E49
 * Callers:
 *     __imp_load__PackageRundownNotificationForStoreLicense@12 @ 0x10129E3F (__imp_load__PackageRundownNotificationForStoreLicense@12.c)
 *     __imp_load__BeginAcquireStoreLicenseForPackageActivation@16 @ 0x10129E5A (__imp_load__BeginAcquireStoreLicenseForPackageActivation@16.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ext_ms_win_core_storelicensing_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_core_storelicensing_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
