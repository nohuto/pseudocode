/*
 * XREFs of __tailMerge_api_ms_win_core_com_private_l1_1_0_dll @ 0x6997D994
 * Callers:
 *     __imp_load__CoRevokeInitializeSpy@8 @ 0x6997D98A (__imp_load__CoRevokeInitializeSpy@8.c)
 *     __imp_load__CoRegisterInitializeSpy@8 @ 0x6997D9A5 (__imp_load__CoRegisterInitializeSpy@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_core_com_private_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_com_private_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
