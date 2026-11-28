/*
 * XREFs of __tailMerge_api_ms_win_core_registry_l2_1_0_dll @ 0x6997D8F1
 * Callers:
 *     __imp_load__RegEnumKeyW@16 @ 0x6997D8E7 (__imp_load__RegEnumKeyW@16.c)
 *     __imp_load__RegSetValueW@20 @ 0x6997D923 (__imp_load__RegSetValueW@20.c)
 *     __imp_load__RegQueryValueW@16 @ 0x6997D92D (__imp_load__RegQueryValueW@16.c)
 *     __imp_load__RegDeleteKeyW@8 @ 0x6997D94B (__imp_load__RegDeleteKeyW@8.c)
 *     __imp_load__RegOpenKeyW@12 @ 0x6997D965 (__imp_load__RegOpenKeyW@12.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_core_registry_l2_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_registry_l2_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
