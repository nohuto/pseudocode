/*
 * XREFs of ?IsShellLauncherEnabledForCurrentUser@@YG_NXZ @ 0x100F7652
 * Callers:
 *     ?RuntimeClassInitialize@HotkeyHandler@@QAEJPAUIPriviledgedPositioner@@PAUISnapAssistController@@PAUIImmersiveMonitorManager@@PAUIApplicationViewCollection@@PAUIImmersiveSettingsCache@@PAUITabletModeController@@PAUIInputTracker@@@Z @ 0x100F6B72 (-RuntimeClassInitialize@HotkeyHandler@@QAEJPAUIPriviledgedPositioner@@PAUISnapAssistController@@.c)
 *     ?IsStartScreenFilterEnabled@@YG_NXZ @ 0x100F6CA9 (-IsStartScreenFilterEnabled@@YG_NXZ.c)
 *     ??0CImmersiveWindowMessageService@@QAE@XZ @ 0x1010913B (--0CImmersiveWindowMessageService@@QAE@XZ.c)
 * Callees:
 *     ??R_lambda_8392d0ca09759d9059333858c172bbfa_@@QBEJAA_N@Z @ 0x101347AA (--R_lambda_8392d0ca09759d9059333858c172bbfa_@@QBEJAA_N@Z.c)
 */

bool __stdcall IsShellLauncherEnabledForCurrentUser()
{
  char v0; // bl
  char v2; // [esp+7h] [ebp-1h] BYREF

  v0 = 0;
  v2 = 0;
  if ( _lambda_8392d0ca09759d9059333858c172bbfa_::operator()(&v2) >= 0 )
    return v2 != 0;
  return v0;
}
