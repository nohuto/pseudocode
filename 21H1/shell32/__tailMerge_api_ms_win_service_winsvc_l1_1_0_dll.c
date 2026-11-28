/*
 * XREFs of __tailMerge_api_ms_win_service_winsvc_l1_1_0_dll @ 0x6997D774
 * Callers:
 *     __imp_load__QueryServiceStatus@8 @ 0x6997D76A (__imp_load__QueryServiceStatus@8.c)
 *     __imp_load__ControlService@12 @ 0x6998122E (__imp_load__ControlService@12.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_service_winsvc_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_service_winsvc_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
