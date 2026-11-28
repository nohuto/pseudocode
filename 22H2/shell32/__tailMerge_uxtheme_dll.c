/*
 * XREFs of __tailMerge_uxtheme_dll @ 0x18011A584
 * Callers:
 *     __imp_load_CloseThemeData @ 0x18011A578 (__imp_load_CloseThemeData.c)
 *     __imp_load_DrawThemeBackground @ 0x18011A603 (__imp_load_DrawThemeBackground.c)
 *     __imp_load_OpenThemeData @ 0x18011A615 (__imp_load_OpenThemeData.c)
 *     __imp_load_DrawThemeParentBackground @ 0x18011A627 (__imp_load_DrawThemeParentBackground.c)
 *     __imp_load_SetPreferredAppMode @ 0x18011A639 (__imp_load_SetPreferredAppMode.c)
 *     __imp_load_AllowDarkModeForWindow @ 0x18011A64B (__imp_load_AllowDarkModeForWindow.c)
 *     __imp_load_IsDarkModeAllowedForApp @ 0x18011A65D (__imp_load_IsDarkModeAllowedForApp.c)
 *     __imp_load_ShouldAppsUseDarkMode @ 0x18011A66F (__imp_load_ShouldAppsUseDarkMode.c)
 *     __imp_load_GetIsImmersiveColorUsingHighContrast @ 0x18011A681 (__imp_load_GetIsImmersiveColorUsingHighContrast.c)
 *     __imp_load_RefreshImmersiveColorPolicyState @ 0x18011A693 (__imp_load_RefreshImmersiveColorPolicyState.c)
 *     __imp_load_GetThemeMetric @ 0x18011A6A5 (__imp_load_GetThemeMetric.c)
 *     __imp_load_GetThemePartSize @ 0x18011A6B7 (__imp_load_GetThemePartSize.c)
 *     __imp_load_GetThemeBackgroundContentRect @ 0x18011A6C9 (__imp_load_GetThemeBackgroundContentRect.c)
 *     __imp_load_GetThemeTextExtent @ 0x18011A6DB (__imp_load_GetThemeTextExtent.c)
 *     __imp_load_GetThemePosition @ 0x18011A6ED (__imp_load_GetThemePosition.c)
 *     __imp_load_DrawThemeTextEx @ 0x18011A6FF (__imp_load_DrawThemeTextEx.c)
 *     __imp_load_GetThemeBackgroundExtent @ 0x18011A711 (__imp_load_GetThemeBackgroundExtent.c)
 *     __imp_load_DrawThemeText @ 0x18011A723 (__imp_load_DrawThemeText.c)
 *     __imp_load_IsAppThemed @ 0x18011A735 (__imp_load_IsAppThemed.c)
 *     __imp_load_IsThemeActive @ 0x18011A747 (__imp_load_IsThemeActive.c)
 *     __imp_load_GetThemeColor @ 0x18011A759 (__imp_load_GetThemeColor.c)
 *     __imp_load_DrawThemeBackgroundEx @ 0x18011A76B (__imp_load_DrawThemeBackgroundEx.c)
 *     __imp_load_SetWindowTheme @ 0x18011A77D (__imp_load_SetWindowTheme.c)
 *     __imp_load_EnableThemeDialogTexture @ 0x18011A78F (__imp_load_EnableThemeDialogTexture.c)
 *     __imp_load_BufferedPaintInit @ 0x18011A7A1 (__imp_load_BufferedPaintInit.c)
 *     __imp_load_BufferedPaintUnInit @ 0x18011A7B3 (__imp_load_BufferedPaintUnInit.c)
 *     __imp_load_BeginBufferedPaint @ 0x18011A7C5 (__imp_load_BeginBufferedPaint.c)
 *     __imp_load_EndBufferedPaint @ 0x18011A7D7 (__imp_load_EndBufferedPaint.c)
 *     __imp_load_GetThemeFont @ 0x18011A7E9 (__imp_load_GetThemeFont.c)
 *     __imp_load_GetWindowTheme @ 0x18011A7FB (__imp_load_GetWindowTheme.c)
 *     __imp_load_GetThemeMargins @ 0x18011A80D (__imp_load_GetThemeMargins.c)
 *     __imp_load_GetThemeAppProperties @ 0x18011A81F (__imp_load_GetThemeAppProperties.c)
 *     __imp_load_GetCurrentThemeName @ 0x18011A831 (__imp_load_GetCurrentThemeName.c)
 *     __imp_load_GetColorFromPreference @ 0x18011A843 (__imp_load_GetColorFromPreference.c)
 *     __imp_load_GetUserColorPreference @ 0x18011A855 (__imp_load_GetUserColorPreference.c)
 *     __imp_load_SetUserColorPreference @ 0x18011A867 (__imp_load_SetUserColorPreference.c)
 *     __imp_load_GetDefaultColorPreference @ 0x18011A879 (__imp_load_GetDefaultColorPreference.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B6A00 (__delayLoadHelper2.c)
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
