/*
 * XREFs of __tailMerge_api_ms_win_security_sddl_l1_1_0_dll @ 0x10127DB7
 * Callers:
 *     __imp_load__ConvertSidToStringSidW@8 @ 0x10127DAD (__imp_load__ConvertSidToStringSidW@8.c)
 *     __imp_load__ConvertStringSidToSidW@8 @ 0x10127F5A (__imp_load__ConvertStringSidToSidW@8.c)
 *     __imp_load__ConvertStringSecurityDescriptorToSecurityDescriptorW@16 @ 0x1012A3E4 (__imp_load__ConvertStringSecurityDescriptorToSecurityDescriptorW@16.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_security_sddl_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_security_sddl_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
