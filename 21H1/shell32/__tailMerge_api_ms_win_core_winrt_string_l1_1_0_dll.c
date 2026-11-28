/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll @ 0x6997D002
 * Callers:
 *     __imp_load__WindowsStringHasEmbeddedNull@8 @ 0x6997CFF8 (__imp_load__WindowsStringHasEmbeddedNull@8.c)
 *     __imp_load__WindowsIsStringEmpty@4 @ 0x6997D01D (__imp_load__WindowsIsStringEmpty@4.c)
 *     __imp_load__WindowsGetStringRawBuffer@8 @ 0x6997D091 (__imp_load__WindowsGetStringRawBuffer@8.c)
 *     __imp_load__WindowsDeleteString@4 @ 0x6997D1E0 (__imp_load__WindowsDeleteString@4.c)
 *     __imp_load__WindowsCreateStringReference@16 @ 0x6997D1F0 (__imp_load__WindowsCreateStringReference@16.c)
 *     __imp_load__WindowsSubstringWithSpecifiedLength@16 @ 0x6997D332 (__imp_load__WindowsSubstringWithSpecifiedLength@16.c)
 *     __imp_load__WindowsDuplicateString@8 @ 0x6997D33C (__imp_load__WindowsDuplicateString@8.c)
 *     __imp_load__WindowsCreateString@12 @ 0x6997D356 (__imp_load__WindowsCreateString@12.c)
 *     __imp_load__WindowsCompareStringOrdinal@12 @ 0x6997D370 (__imp_load__WindowsCompareStringOrdinal@12.c)
 *     __imp_load__WindowsGetStringLen@4 @ 0x6997D472 (__imp_load__WindowsGetStringLen@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_winrt_string_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
