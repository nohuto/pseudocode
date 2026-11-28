/*
 * XREFs of IsToastNotificationDisabledByUserFromSettingsApp @ 0x18013E6A8
 * Callers:
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x18013F170 (-SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsToastNotificationSettingsEnabled @ 0x18013E6F0 (IsToastNotificationSettingsEnabled.c)
 */

bool IsToastNotificationDisabledByUserFromSettingsApp()
{
  int v0; // eax
  char v1; // bl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = IsToastNotificationSettingsEnabled(&v4);
  v1 = 0;
  if ( v0 >= 0 )
    return v4 == 0;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    32LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\DesktopSpotlightCommonHelpers.h",
    (const char *)(unsigned int)v0);
  return v1;
}
