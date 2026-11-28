/*
 * XREFs of __tailMerge_api_ms_win_service_management_l1_1_0_dll @ 0x10127E00
 * Callers:
 *     __imp_load__OpenSCManagerW@12 @ 0x10127DF6 (__imp_load__OpenSCManagerW@12.c)
 *     __imp_load__OpenServiceW@12 @ 0x10127E11 (__imp_load__OpenServiceW@12.c)
 *     __imp_load__CloseServiceHandle@4 @ 0x10127E36 (__imp_load__CloseServiceHandle@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_service_management_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_service_management_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
