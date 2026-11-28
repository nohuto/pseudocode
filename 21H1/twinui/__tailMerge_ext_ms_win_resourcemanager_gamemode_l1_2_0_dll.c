/*
 * XREFs of __tailMerge_ext_ms_win_resourcemanager_gamemode_l1_2_0_dll @ 0x10129F9D
 * Callers:
 *     __imp_load__RmGameModeInitializeResourceRequest@4 @ 0x10129F93 (__imp_load__RmGameModeInitializeResourceRequest@4.c)
 *     __imp_load__RmGameModeGetLargestValidResourceRequest@4 @ 0x10129FAE (__imp_load__RmGameModeGetLargestValidResourceRequest@4.c)
 *     __imp_load__RmGameModeRegisterProcess@12 @ 0x10129FB8 (__imp_load__RmGameModeRegisterProcess@12.c)
 *     __imp_load__RmGameModeDisableForRegisteredProcess@4 @ 0x10129FDD (__imp_load__RmGameModeDisableForRegisteredProcess@4.c)
 *     __imp_load__RmGameModeUnregisterProcess@4 @ 0x10129FE7 (__imp_load__RmGameModeUnregisterProcess@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ext_ms_win_resourcemanager_gamemode_l1_2_0_dll@<eax>(
        int a1@<eax>,
        int a2@<edx>,
        int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_resourcemanager_gamemode_l1_2_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
