/*
 * XREFs of IsComCtl32Present @ 0x1800BF260
 * Callers:
 *     ??0CAppListTileFactory@@QEAA@XZ @ 0x18000DF88 (--0CAppListTileFactory@@QEAA@XZ.c)
 *     ??0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z @ 0x18013C4F8 (--0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z.c)
 *     ??0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_DOCK_LOCATION@@@Z @ 0x1802924F0 (--0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_.c)
 *     ??0ComponentUIHostedAppFrame@@QEAA@XZ @ 0x180317CB8 (--0ComponentUIHostedAppFrame@@QEAA@XZ.c)
 *     ??0SettingsUI@@QEAA@XZ @ 0x1803672EC (--0SettingsUI@@QEAA@XZ.c)
 *     ??0AccountsSettingsUI@@QEAA@XZ @ 0x18036AE20 (--0AccountsSettingsUI@@QEAA@XZ.c)
 *     ??0AccountActionsUI@@QEAA@XZ @ 0x18036E960 (--0AccountActionsUI@@QEAA@XZ.c)
 *     ??0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x1803C67D0 (--0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_ptr@VCSpl.c)
 *     ??0CHardwareButtonFlyout@@QEAA@XZ @ 0x1803E6714 (--0CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ??0PermissionsUI@@QEAA@XZ @ 0x180439F94 (--0PermissionsUI@@QEAA@XZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800C1070 (ApiSetQueryApiSetPresence_0.c)
 */

char IsComCtl32Present()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1805B8FA0 == 1 )
    return 1;
  if ( dword_1805B8FA0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_1805B8FA0 = 2 - (v1 != 0);
  return result;
}
