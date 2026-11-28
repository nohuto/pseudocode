/*
 * XREFs of __tailMerge_api_ms_win_core_shlwapi_obsolete_l1_1_0_dll @ 0x1012A488
 * Callers:
 *     __imp_load__StrCmpIW@8 @ 0x1012A47E (__imp_load__StrCmpIW@8.c)
 *     __imp_load__QISearch@16 @ 0x1012A4B4 (__imp_load__QISearch@16.c)
 *     __imp_load__StrCmpW@8 @ 0x1012A4DC (__imp_load__StrCmpW@8.c)
 *     __imp_load__StrCmpNW@12 @ 0x1012A501 (__imp_load__StrCmpNW@12.c)
 *     __imp_load__StrCmpNIW@12 @ 0x1012A51F (__imp_load__StrCmpNIW@12.c)
 *     __imp_load__StrCmpICW@8 @ 0x1012A529 (__imp_load__StrCmpICW@8.c)
 *     __imp_load__StrCmpNCA@12 @ 0x1012A629 (__imp_load__StrCmpNCA@12.c)
 *     __imp_load__StrStrIW@8 @ 0x1012A665 (__imp_load__StrStrIW@8.c)
 *     __imp_load__StrCmpNICW@12 @ 0x1012A66F (__imp_load__StrCmpNICW@12.c)
 *     __imp_load__StrChrW@8 @ 0x1012A697 (__imp_load__StrChrW@8.c)
 *     __imp_load__StrCmpCW@8 @ 0x1012A70C (__imp_load__StrCmpCW@8.c)
 *     __imp_load__StrDupW@4 @ 0x1012A73A (__imp_load__StrDupW@4.c)
 *     __imp_load__StrToIntW@4 @ 0x1012A7BD (__imp_load__StrToIntW@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_core_shlwapi_obsolete_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_shlwapi_obsolete_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
