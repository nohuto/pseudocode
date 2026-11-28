/*
 * XREFs of __tailMerge_api_ms_win_security_provider_l1_1_0_dll @ 0x6997D912
 * Callers:
 *     __imp_load__GetNamedSecurityInfoW@32 @ 0x6997D908 (__imp_load__GetNamedSecurityInfoW@32.c)
 *     __imp_load__GetSecurityInfo@32 @ 0x6997D937 (__imp_load__GetSecurityInfo@32.c)
 *     __imp_load__SetSecurityInfo@28 @ 0x6997D941 (__imp_load__SetSecurityInfo@28.c)
 *     __imp_load__SetNamedSecurityInfoW@28 @ 0x6997D955 (__imp_load__SetNamedSecurityInfoW@28.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_security_provider_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_security_provider_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
