/*
 * XREFs of __tailMerge_dsreg_dll @ 0x1012A01A
 * Callers:
 *     __imp_load__DsrFreeCxhScenarioInfo@4 @ 0x1012A010 (__imp_load__DsrFreeCxhScenarioInfo@4.c)
 *     __imp_load__DsrGetCurrentUserNgcProvisionStatus@8 @ 0x1012AA9D (__imp_load__DsrGetCurrentUserNgcProvisionStatus@8.c)
 *     __imp_load__DsrGetCxhScenarioInfo@8 @ 0x1012AAA7 (__imp_load__DsrGetCxhScenarioInfo@8.c)
 *     __imp_load__DsrCanCurrentUserResetNgcKey@12 @ 0x1012AAB1 (__imp_load__DsrCanCurrentUserResetNgcKey@12.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_dsreg_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_dsreg_dll, a1);
  return Helper2(a3, a2);
}
