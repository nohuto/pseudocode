/*
 * XREFs of __tailMerge_uxtheme_dll @ 0x1012829C
 * Callers:
 *     __imp_load__OpenThemeData@8 @ 0x10128292 (__imp_load__OpenThemeData@8.c)
 *     __imp_load__GetThemeInt@20 @ 0x101282AD (__imp_load__GetThemeInt@20.c)
 *     __imp_load__GetThemeColor@20 @ 0x101282B7 (__imp_load__GetThemeColor@20.c)
 *     __imp_load__CloseThemeData@4 @ 0x101282C1 (__imp_load__CloseThemeData@4.c)
 *     __imp_load__GetThemeAnimationProperty@28 @ 0x101282CB (__imp_load__GetThemeAnimationProperty@28.c)
 *     __imp_load__GetThemeAnimationTransform@28 @ 0x101282D5 (__imp_load__GetThemeAnimationTransform@28.c)
 *     __imp_load__GetThemeTimingFunction@20 @ 0x101282DF (__imp_load__GetThemeTimingFunction@20.c)
 *     __imp_load__GetUserColorPreference@8 @ 0x101282E9 (__imp_load__GetUserColorPreference@8.c)
 *     __imp_load__GetColorFromPreference@16 @ 0x101282F3 (__imp_load__GetColorFromPreference@16.c)
 *     __imp_load__IsCompositionActive@0 @ 0x101282FD (__imp_load__IsCompositionActive@0.c)
 *     __imp_load__GetCurrentThemeName@24 @ 0x10128307 (__imp_load__GetCurrentThemeName@24.c)
 *     __imp_load__GetThemeFont@24 @ 0x10128311 (__imp_load__GetThemeFont@24.c)
 *     __imp_load__DrawThemeBackground@24 @ 0x1012831B (__imp_load__DrawThemeBackground@24.c)
 *     __imp_load__DrawThemeTextEx@36 @ 0x10128325 (__imp_load__DrawThemeTextEx@36.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_uxtheme_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_UxTheme_dll, a1);
  return Helper2(a3, a2);
}
