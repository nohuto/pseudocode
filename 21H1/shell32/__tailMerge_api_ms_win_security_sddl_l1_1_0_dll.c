/*
 * XREFs of __tailMerge_api_ms_win_security_sddl_l1_1_0_dll @ 0x6997D3A2
 * Callers:
 *     __imp_load__ConvertStringSidToSidW@8 @ 0x6997D398 (__imp_load__ConvertStringSidToSidW@8.c)
 *     __imp_load__ConvertSidToStringSidW@8 @ 0x6997D4D9 (__imp_load__ConvertSidToStringSidW@8.c)
 *     __imp_load__ConvertSecurityDescriptorToStringSecurityDescriptorW@20 @ 0x6997D4FE (__imp_load__ConvertSecurityDescriptorToStringSecurityDescriptorW@20.c)
 *     __imp_load__ConvertStringSecurityDescriptorToSecurityDescriptorW@16 @ 0x6997D508 (__imp_load__ConvertStringSecurityDescriptorToSecurityDescriptorW@16.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_security_sddl_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_security_sddl_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
