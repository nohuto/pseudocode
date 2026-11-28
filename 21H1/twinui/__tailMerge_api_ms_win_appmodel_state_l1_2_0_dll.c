/*
 * XREFs of __tailMerge_api_ms_win_appmodel_state_l1_2_0_dll @ 0x1012A576
 * Callers:
 *     __imp_load__OpenStateExplicit@8 @ 0x1012A56C (__imp_load__OpenStateExplicit@8.c)
 *     __imp_load__GetSystemAppDataKey@16 @ 0x1012A587 (__imp_load__GetSystemAppDataKey@16.c)
 *     __imp_load__CloseState@4 @ 0x1012A5A0 (__imp_load__CloseState@4.c)
 *     __imp_load__GetStateFolder@16 @ 0x1012A7D1 (__imp_load__GetStateFolder@16.c)
 *     __imp_load__OpenState@0 @ 0x1012A7DB (__imp_load__OpenState@0.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_appmodel_state_l1_2_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_appmodel_state_l1_2_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
