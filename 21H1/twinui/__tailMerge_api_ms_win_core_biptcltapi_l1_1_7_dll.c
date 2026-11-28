/*
 * XREFs of __tailMerge_api_ms_win_core_biptcltapi_l1_1_7_dll @ 0x1012A547
 * Callers:
 *     __imp_load__BiPtDisassociateWorkItem@8 @ 0x1012A53D (__imp_load__BiPtDisassociateWorkItem@8.c)
 *     __imp_load__BiPtAssociateActivationProxy@28 @ 0x1012A558 (__imp_load__BiPtAssociateActivationProxy@28.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_core_biptcltapi_l1_1_7_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_biptcltapi_l1_1_7_dll,
                                            a1);
  return Helper2(a3, a2);
}
