/*
 * XREFs of __tailMerge_uxtheme_dll @ 0x6997EDFA
 * Callers:
 *     __imp_load__CloseThemeData@4 @ 0x6997EDF0 (__imp_load__CloseThemeData@4.c)
 *     __imp_load__DrawThemeBackground@24 @ 0x6997EE0B (__imp_load__DrawThemeBackground@24.c)
 *     __imp_load__OpenThemeData@8 @ 0x6997EE15 (__imp_load__OpenThemeData@8.c)
 *     __imp_load__DrawThemeParentBackground@12 @ 0x6997EE1F (__imp_load__DrawThemeParentBackground@12.c)
 *     __imp_load__SetPreferredAppMode@4 @ 0x6997EE29 (__imp_load__SetPreferredAppMode@4.c)
 *     __imp_load__AllowDarkModeForWindow@8 @ 0x6997EE33 (__imp_load__AllowDarkModeForWindow@8.c)
 *     __imp_load__IsDarkModeAllowedForApp@0 @ 0x6997EE3D (__imp_load__IsDarkModeAllowedForApp@0.c)
 *     __imp_load__ShouldAppsUseDarkMode@0 @ 0x6997EE47 (__imp_load__ShouldAppsUseDarkMode@0.c)
 *     __imp_load__GetIsImmersiveColorUsingHighContrast@4 @ 0x6997EE51 (__imp_load__GetIsImmersiveColorUsingHighContrast@4.c)
 *     __imp_load__RefreshImmersiveColorPolicyState@0 @ 0x6997EE5B (__imp_load__RefreshImmersiveColorPolicyState@0.c)
 *     __imp_load__GetThemeMetric@24 @ 0x6997EE65 (__imp_load__GetThemeMetric@24.c)
 *     __imp_load__GetThemePartSize@28 @ 0x6997EE6F (__imp_load__GetThemePartSize@28.c)
 *     __imp_load__GetThemeBackgroundContentRect@24 @ 0x6997EE79 (__imp_load__GetThemeBackgroundContentRect@24.c)
 *     __imp_load__GetThemeTextExtent@36 @ 0x6997EE83 (__imp_load__GetThemeTextExtent@36.c)
 *     __imp_load__GetThemePosition@20 @ 0x6997EE8D (__imp_load__GetThemePosition@20.c)
 *     __imp_load__DrawThemeTextEx@36 @ 0x6997EE97 (__imp_load__DrawThemeTextEx@36.c)
 *     __imp_load__GetThemeBackgroundExtent@24 @ 0x6997EEA1 (__imp_load__GetThemeBackgroundExtent@24.c)
 *     __imp_load__DrawThemeText@36 @ 0x6997EEAB (__imp_load__DrawThemeText@36.c)
 *     __imp_load__IsAppThemed@0 @ 0x6997EEB5 (__imp_load__IsAppThemed@0.c)
 *     __imp_load__IsThemeActive@0 @ 0x6997EEBF (__imp_load__IsThemeActive@0.c)
 *     __imp_load__GetThemeColor@20 @ 0x6997EEC9 (__imp_load__GetThemeColor@20.c)
 *     __imp_load__DrawThemeBackgroundEx@24 @ 0x6997EED3 (__imp_load__DrawThemeBackgroundEx@24.c)
 *     __imp_load__SetWindowTheme@12 @ 0x6997EEDD (__imp_load__SetWindowTheme@12.c)
 *     __imp_load__EnableThemeDialogTexture@8 @ 0x6997EEE7 (__imp_load__EnableThemeDialogTexture@8.c)
 *     __imp_load__BufferedPaintInit@0 @ 0x6997EEF1 (__imp_load__BufferedPaintInit@0.c)
 *     __imp_load__BufferedPaintUnInit@0 @ 0x6997EEFB (__imp_load__BufferedPaintUnInit@0.c)
 *     __imp_load__BeginBufferedPaint@20 @ 0x6997EF05 (__imp_load__BeginBufferedPaint@20.c)
 *     __imp_load__EndBufferedPaint@8 @ 0x6997EF0F (__imp_load__EndBufferedPaint@8.c)
 *     __imp_load__GetThemeFont@24 @ 0x6997EF19 (__imp_load__GetThemeFont@24.c)
 *     __imp_load__GetWindowTheme@4 @ 0x6997EF23 (__imp_load__GetWindowTheme@4.c)
 *     __imp_load__GetThemeMargins@28 @ 0x6997EF2D (__imp_load__GetThemeMargins@28.c)
 *     __imp_load__GetThemeAppProperties@0 @ 0x6997EF37 (__imp_load__GetThemeAppProperties@0.c)
 *     __imp_load__GetCurrentThemeName@24 @ 0x6997EF41 (__imp_load__GetCurrentThemeName@24.c)
 *     __imp_load__GetColorFromPreference@16 @ 0x6997EF4B (__imp_load__GetColorFromPreference@16.c)
 *     __imp_load__GetUserColorPreference@8 @ 0x6997EF55 (__imp_load__GetUserColorPreference@8.c)
 *     __imp_load__SetUserColorPreference@8 @ 0x6997EF5F (__imp_load__SetUserColorPreference@8.c)
 *     __imp_load__GetDefaultColorPreference@4 @ 0x6997EF69 (__imp_load__GetDefaultColorPreference@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_uxtheme_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_UxTheme_dll, a1);
  return Helper2(a3, a2);
}
