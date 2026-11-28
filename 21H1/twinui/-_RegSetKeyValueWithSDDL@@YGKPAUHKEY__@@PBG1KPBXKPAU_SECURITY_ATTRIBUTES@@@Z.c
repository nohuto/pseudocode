/*
 * XREFs of ?_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z @ 0x100AC5DD
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AAEJ_N@Z @ 0x100E4E38 (-LoadKGLFromGameDVRFolder@IsGameManager@@AAEJ_N@Z.c)
 *     ?SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z @ 0x101024D0 (-SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z.c)
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x101E0187 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 *     ?UpdateGameLastRunTime@IsGameManager@@AAEJU_GUID@@@Z @ 0x101E05C8 (-UpdateGameLastRunTime@IsGameManager@@AAEJU_GUID@@@Z.c)
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x102083EE (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 *     ?SetSafeSearch@CSettingsManager@@QAEJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x102131A1 (-SetSafeSearch@CSettingsManager@@QAEJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z.c)
 *     _lambda_7f5afa7ff541f03d0c086ce0a68f67e0_::operator() @ 0x1022A1E3 (_lambda_7f5afa7ff541f03d0c086ce0a68f67e0_--operator().c)
 *     ?_ToggleColorFiltering@CImmersiveHotkeyNotification@@AAEJXZ @ 0x10281B25 (-_ToggleColorFiltering@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?SetCreativeImpression@@YGJPBG@Z @ 0x1039DBB7 (-SetCreativeImpression@@YGJPBG@Z.c)
 *     ?SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A2DDE (-SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 *     ?Activate@TabletModeToast@@UAGJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x103B5D70 (-Activate@TabletModeToast@@UAGJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 *     ?IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AAEXXZ @ 0x103B628E (-IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AAEXXZ.c)
 *     ?MakeUniqueScreenshotName@@YGJPAGKPBG1@Z @ 0x103FAFDD (-MakeUniqueScreenshotName@@YGJPAGKPBG1@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __userpurge _RegSetKeyValueWithSDDL@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        const WCHAR *lpValueName,
        DWORD dwType,
        BYTE *lpData,
        DWORD cbData,
        const void *a7,
        unsigned int a8,
        struct _SECURITY_ATTRIBUTES *a9)
{
  LSTATUS v9; // esi
  HKEY v11; // eax
  HKEY phkResult; // [esp+Ch] [ebp-4h] BYREF

  v9 = 0;
  if ( a1 && *a1 )
  {
    v9 = RegCreateKeyExW(a2, a1, 0, 0, 0, 2u, 0, &phkResult, 0);
    v11 = phkResult;
  }
  else
  {
    v11 = a2;
    phkResult = a2;
  }
  if ( !v9 )
  {
    v9 = RegSetValueExW(v11, lpValueName, 0, dwType, lpData, cbData);
    if ( phkResult != a2 )
      RegCloseKey(phkResult);
  }
  return v9;
}
