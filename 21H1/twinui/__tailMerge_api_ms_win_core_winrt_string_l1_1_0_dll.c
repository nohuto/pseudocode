/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll @ 0x10126B67
 * Callers:
 *     __imp_load__WindowsStringHasEmbeddedNull@8 @ 0x10126B5D (__imp_load__WindowsStringHasEmbeddedNull@8.c)
 *     __imp_load__WindowsIsStringEmpty@4 @ 0x10126B78 (__imp_load__WindowsIsStringEmpty@4.c)
 *     __imp_load__WindowsGetStringRawBuffer@8 @ 0x10126C04 (__imp_load__WindowsGetStringRawBuffer@8.c)
 *     __imp_load__WindowsCreateString@12 @ 0x10126C32 (__imp_load__WindowsCreateString@12.c)
 *     __imp_load__WindowsDuplicateString@8 @ 0x10126C3C (__imp_load__WindowsDuplicateString@8.c)
 *     __imp_load__WindowsDeleteString@4 @ 0x10126C50 (__imp_load__WindowsDeleteString@4.c)
 *     __imp_load__WindowsCompareStringOrdinal@12 @ 0x10126C5A (__imp_load__WindowsCompareStringOrdinal@12.c)
 *     __imp_load__WindowsCreateStringReference@16 @ 0x10126CEF (__imp_load__WindowsCreateStringReference@16.c)
 *     __imp_load__WindowsGetStringLen@4 @ 0x10127D7D (__imp_load__WindowsGetStringLen@4.c)
 *     __imp_load__WindowsConcatString@12 @ 0x10127DE2 (__imp_load__WindowsConcatString@12.c)
 *     __imp_load__WindowsTrimStringEnd@12 @ 0x10127DEC (__imp_load__WindowsTrimStringEnd@12.c)
 *     __imp_load__WindowsSubstringWithSpecifiedLength@16 @ 0x10127EC7 (__imp_load__WindowsSubstringWithSpecifiedLength@16.c)
 *     __imp_load__WindowsTrimStringStart@12 @ 0x10127FA0 (__imp_load__WindowsTrimStringStart@12.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_winrt_string_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
