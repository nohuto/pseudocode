/*
 * XREFs of __tailMerge_api_ms_win_power_setting_l1_1_0_dll @ 0x69981285
 * Callers:
 *     __imp_load__PowerGetActiveScheme@8 @ 0x6998127B (__imp_load__PowerGetActiveScheme@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_power_setting_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_power_setting_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
