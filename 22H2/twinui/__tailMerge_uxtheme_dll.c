/*
 * XREFs of __tailMerge_uxtheme_dll @ 0x1800BB910
 * Callers:
 *     __imp_load_OpenThemeData @ 0x1800BB904 (__imp_load_OpenThemeData.c)
 *     __imp_load_GetThemeInt @ 0x1800BB98F (__imp_load_GetThemeInt.c)
 *     __imp_load_GetThemeColor @ 0x1800BB9A1 (__imp_load_GetThemeColor.c)
 *     __imp_load_CloseThemeData @ 0x1800BB9B3 (__imp_load_CloseThemeData.c)
 *     __imp_load_GetThemeAnimationProperty @ 0x1800BB9C5 (__imp_load_GetThemeAnimationProperty.c)
 *     __imp_load_GetThemeAnimationTransform @ 0x1800BB9D7 (__imp_load_GetThemeAnimationTransform.c)
 *     __imp_load_GetThemeTimingFunction @ 0x1800BB9E9 (__imp_load_GetThemeTimingFunction.c)
 *     __imp_load_GetUserColorPreference @ 0x1800BB9FB (__imp_load_GetUserColorPreference.c)
 *     __imp_load_GetColorFromPreference @ 0x1800BBA0D (__imp_load_GetColorFromPreference.c)
 *     __imp_load_IsCompositionActive @ 0x1800BBA1F (__imp_load_IsCompositionActive.c)
 *     __imp_load_GetCurrentThemeName @ 0x1800BBA31 (__imp_load_GetCurrentThemeName.c)
 *     __imp_load_GetThemeFont @ 0x1800BBA43 (__imp_load_GetThemeFont.c)
 *     __imp_load_DrawThemeBackground @ 0x1800BBA55 (__imp_load_DrawThemeBackground.c)
 *     __imp_load_DrawThemeTextEx @ 0x1800BBA67 (__imp_load_DrawThemeTextEx.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800888B0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_uxtheme_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_UxTheme_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
