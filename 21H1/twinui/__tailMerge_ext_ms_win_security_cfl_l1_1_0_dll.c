/*
 * XREFs of __tailMerge_ext_ms_win_security_cfl_l1_1_0_dll @ 0x1012A03A
 * Callers:
 *     __imp_load__CflFreeBuffer@4 @ 0x1012A030 (__imp_load__CflFreeBuffer@4.c)
 *     __imp_load__CflGetScenarioData@12 @ 0x1012A090 (__imp_load__CflGetScenarioData@12.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ext_ms_win_security_cfl_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_security_cfl_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
