/*
 * XREFs of ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ @ 0x18002851C
 * Callers:
 *     ??0CImmersiveWindowMessageService@@QEAA@XZ @ 0x18001FB9C (--0CImmersiveWindowMessageService@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@HotkeyHandler@@QEAAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@PEAUIInputTracker@@@Z @ 0x180025D40 (-RuntimeClassInitialize@HotkeyHandler@@QEAAJPEAUIPriviledgedPositioner@@PEAUISnapAssistControlle.c)
 *     ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x1800262A4 (-IsStartScreenFilterEnabled@@YA_NXZ.c)
 * Callees:
 *     ??R_lambda_207a026ba8118c883d6600b16ffd0ef5_@@QEBAJAEA_N@Z @ 0x1800C4A64 (--R_lambda_207a026ba8118c883d6600b16ffd0ef5_@@QEBAJAEA_N@Z.c)
 */

char __fastcall IsShellLauncherEnabledForCurrentUser(__int64 a1)
{
  char v1; // bl
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v3 = 0;
  if ( (int)_lambda_207a026ba8118c883d6600b16ffd0ef5_::operator()(a1, &v3) >= 0 )
    return v3 != 0;
  return v1;
}
