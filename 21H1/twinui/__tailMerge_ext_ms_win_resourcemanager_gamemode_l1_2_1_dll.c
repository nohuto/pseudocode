/*
 * XREFs of __tailMerge_ext_ms_win_resourcemanager_gamemode_l1_2_1_dll @ 0x10129FCC
 * Callers:
 *     __imp_load__RmGameModeRegisterPairedAuxiliaryProcess@16 @ 0x10129FC2 (__imp_load__RmGameModeRegisterPairedAuxiliaryProcess@16.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ext_ms_win_resourcemanager_gamemode_l1_2_1_dll@<eax>(
        int a1@<eax>,
        int a2@<edx>,
        int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_resourcemanager_gamemode_l1_2_1_dll,
                                            a1);
  return Helper2(a3, a2);
}
