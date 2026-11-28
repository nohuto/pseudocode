/*
 * XREFs of __tailMerge_ext_ms_win_composition_init_l1_1_0_dll @ 0x14003B818
 * Callers:
 *     __imp_load_DwmpNotifyUserLogoff @ 0x14003B80C (__imp_load_DwmpNotifyUserLogoff.c)
 *     __imp_load_DwmpCreateSessionProcess @ 0x14003B897 (__imp_load_DwmpCreateSessionProcess.c)
 *     __imp_load_DwmpTerminateSessionProcess @ 0x14003B8A9 (__imp_load_DwmpTerminateSessionProcess.c)
 *     __imp_load_DwmpNotifyUserLogon @ 0x14003B8BB (__imp_load_DwmpNotifyUserLogon.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1400309F0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_composition_init_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_composition_init_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
