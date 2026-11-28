/*
 * XREFs of __tailMerge_wintrust_dll @ 0x10129D2F
 * Callers:
 *     __imp_load__WinVerifyTrust@12 @ 0x10129D25 (__imp_load__WinVerifyTrust@12.c)
 *     __imp_load__WTHelperProvDataFromStateData@4 @ 0x10129D40 (__imp_load__WTHelperProvDataFromStateData@4.c)
 *     __imp_load__WTHelperGetProvSignerFromChain@16 @ 0x10129D4A (__imp_load__WTHelperGetProvSignerFromChain@16.c)
 *     __imp_load__WTHelperGetProvCertFromChain@8 @ 0x10129D54 (__imp_load__WTHelperGetProvCertFromChain@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_wintrust_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_WINTRUST_dll, a1);
  return Helper2(a3, a2);
}
