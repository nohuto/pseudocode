/*
 * XREFs of __tailMerge_api_ms_win_security_lsapolicy_l1_1_0_dll @ 0x6997DA08
 * Callers:
 *     __imp_load__LsaOpenPolicy@16 @ 0x6997D9FE (__imp_load__LsaOpenPolicy@16.c)
 *     __imp_load__LsaQueryInformationPolicy@12 @ 0x6997DA19 (__imp_load__LsaQueryInformationPolicy@12.c)
 *     __imp_load__LsaFreeMemory@4 @ 0x6997DA23 (__imp_load__LsaFreeMemory@4.c)
 *     __imp_load__LsaClose@4 @ 0x6997DA2D (__imp_load__LsaClose@4.c)
 *     __imp_load__LsaLookupSids@20 @ 0x6997DA37 (__imp_load__LsaLookupSids@20.c)
 *     __imp_load__LsaLookupNames2@24 @ 0x6998125D (__imp_load__LsaLookupNames2@24.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_security_lsapolicy_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_security_lsapolicy_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
