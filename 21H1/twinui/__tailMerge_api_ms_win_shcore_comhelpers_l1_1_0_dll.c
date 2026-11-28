/*
 * XREFs of __tailMerge_api_ms_win_shcore_comhelpers_l1_1_0_dll @ 0x10126D42
 * Callers:
 *     __imp_load__IUnknown_QueryService@16 @ 0x10126D38 (__imp_load__IUnknown_QueryService@16.c)
 *     __imp_load__IUnknown_GetSite@12 @ 0x1012A456 (__imp_load__IUnknown_GetSite@12.c)
 *     __imp_load__IUnknown_SetSite@8 @ 0x1012A460 (__imp_load__IUnknown_SetSite@8.c)
 *     __imp_load__IUnknown_Set@8 @ 0x1012A515 (__imp_load__IUnknown_Set@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_shcore_comhelpers_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_comhelpers_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
