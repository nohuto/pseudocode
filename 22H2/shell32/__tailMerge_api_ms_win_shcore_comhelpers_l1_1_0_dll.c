/*
 * XREFs of __tailMerge_api_ms_win_shcore_comhelpers_l1_1_0_dll @ 0x180117799
 * Callers:
 *     __imp_load_IUnknown_Set @ 0x18011778D (__imp_load_IUnknown_Set.c)
 *     __imp_load_IUnknown_SetSite @ 0x180117896 (__imp_load_IUnknown_SetSite.c)
 *     __imp_load_IUnknown_QueryService @ 0x1801178A8 (__imp_load_IUnknown_QueryService.c)
 *     __imp_load_IUnknown_GetSite @ 0x18011799F (__imp_load_IUnknown_GetSite.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B6A00 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shcore_comhelpers_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_comhelpers_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
