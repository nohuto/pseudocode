/*
 * XREFs of __tailMerge_api_ms_win_security_lsalookup_l1_1_1_dll @ 0x1012A773
 * Callers:
 *     __imp_load__EnumerateIdentityProviders@12 @ 0x1012A769 (__imp_load__EnumerateIdentityProviders@12.c)
 *     __imp_load__ReleaseIdentityProviderEnumContext@4 @ 0x1012A784 (__imp_load__ReleaseIdentityProviderEnumContext@4.c)
 *     __imp_load__GetIdentityProviderInfoByGUID@12 @ 0x1012A78E (__imp_load__GetIdentityProviderInfoByGUID@12.c)
 *     __imp_load__GetDefaultIdentityProvider@4 @ 0x1012A798 (__imp_load__GetDefaultIdentityProvider@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_security_lsalookup_l1_1_1_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_security_lsalookup_l1_1_1_dll,
                                            a1);
  return Helper2(a3, a2);
}
