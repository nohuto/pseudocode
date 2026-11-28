/*
 * XREFs of _IsComCtl32Present@0 @ 0x10129D5E
 * Callers:
 *     ??0CActivationErrorPopup@@QAE@PBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z @ 0x101A9A78 (--0CActivationErrorPopup@@QAE@PBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z.c)
 *     ??0CLockScreenApplicationFlyout@@AAE@PAUHWND__@@ABUtagRECT@@ABW4LSAF_FLYOUT_TYPE@@ABW4LSAM_DOCK_LOCATION@@@Z @ 0x102B0F11 (--0CLockScreenApplicationFlyout@@AAE@PAUHWND__@@ABUtagRECT@@ABW4LSAF_FLYOUT_TYPE@@ABW4LSAM_DOCK_.c)
 *     ??0CAppListTileFactory@@QAE@XZ @ 0x102B373A (--0CAppListTileFactory@@QAE@XZ.c)
 *     ??0ComponentUIHostedAppFrame@@QAE@XZ @ 0x1031FE6D (--0ComponentUIHostedAppFrame@@QAE@XZ.c)
 *     ??0SettingsUI@@QAE@XZ @ 0x1035DBC3 (--0SettingsUI@@QAE@XZ.c)
 *     ??0AccountsSettingsUI@@QAE@XZ @ 0x10360804 (--0AccountsSettingsUI@@QAE@XZ.c)
 *     ??0AccountActionsUI@@QAE@XZ @ 0x10363243 (--0AccountActionsUI@@QAE@XZ.c)
 *     ??0CSplashScreenUIController@@QAE@PAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x103A616E (--0CSplashScreenUIController@@QAE@PAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AAV-$shared_ptr@VCSplash.c)
 *     ??0CHardwareButtonFlyout@@QAE@XZ @ 0x103BFD82 (--0CHardwareButtonFlyout@@QAE@XZ.c)
 *     ??0PermissionsUI@@QAE@XZ @ 0x103FFFE5 (--0PermissionsUI@@QAE@XZ.c)
 * Callees:
 *     _ApiSetQueryApiSetPresence@8 @ 0x1012A720 (_ApiSetQueryApiSetPresence@8.c)
 */

char __fastcall IsComCtl32Present(int a1)
{
  char result; // al
  char v2; // [esp+1h] [ebp-1h] BYREF

  v2 = HIBYTE(a1);
  if ( dword_1043BF80 == 1 )
    return 1;
  if ( dword_1043BF80 == 2 )
    return 0;
  v2 = 0;
  if ( ApiSetQueryApiSetPresence(&dword_1000B470, &v2) < 0 )
    return 0;
  result = v2;
  dword_1043BF80 = (v2 == 0) + 1;
  return result;
}
