/*
 * XREFs of ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F
 * Callers:
 *     ?IsAutoLogonAfterCredentialReset@@YG_NXZ @ 0x1009F176 (-IsAutoLogonAfterCredentialReset@@YG_NXZ.c)
 *     ?IsCredentialReset@@YG_NXZ @ 0x100A29C4 (-IsCredentialReset@@YG_NXZ.c)
 *     _IsUnmaximizeAppEnabled @ 0x100D8EFF (_IsUnmaximizeAppEnabled.c)
 *     ?IsUserOOBE@@YG_NXZ @ 0x100E4A4C (-IsUserOOBE@@YG_NXZ.c)
 *     ?s_PTPComponentEnabled@TouchpadGestureComponent@@CG_NXZ @ 0x100EAFDB (-s_PTPComponentEnabled@TouchpadGestureComponent@@CG_NXZ.c)
 *     ?s_GetRegBool@CImmersiveSettingsCache@@SG_NPBG0_N1@Z @ 0x100F3EE8 (-s_GetRegBool@CImmersiveSettingsCache@@SG_NPBG0_N1@Z.c)
 *     ?SubscribeToServices@CKeyboardOcclusionMitigation@@UAGJPAUIServiceProvider@@@Z @ 0x10102020 (-SubscribeToServices@CKeyboardOcclusionMitigation@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?IsPreReleaseExperience@ExperienceManagerUtils@@YG_NXZ @ 0x101023EF (-IsPreReleaseExperience@ExperienceManagerUtils@@YG_NXZ.c)
 *     _ConnectedIdentityDisabledByRegistry @ 0x1011A7A6 (_ConnectedIdentityDisabledByRegistry.c)
 *     ?IsFirstLaunch@PenSignalManagerImpl@@UAGJPAH@Z @ 0x10149410 (-IsFirstLaunch@PenSignalManagerImpl@@UAGJPAH@Z.c)
 *     ?HasConvertibleSlateModeChanged@TabletModeHelpers@@YG_NXZ @ 0x10150732 (-HasConvertibleSlateModeChanged@TabletModeHelpers@@YG_NXZ.c)
 *     ?SHRegGetBOOL@@YGJPAUHKEY__@@PBG1PAH@Z @ 0x101CBE2E (-SHRegGetBOOL@@YGJPAUHKEY__@@PBG1PAH@Z.c)
 *     ?_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AAEJPAUtagPOINT@@@Z @ 0x101CCCBF (-_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AAEJPAUtagPOINT@@@Z.c)
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QAEJPAVCConnectedSearchTransport@@@Z @ 0x10205A1A (-RuntimeClassInitialize@CTemplateDownloader@@QAEJPAVCConnectedSearchTransport@@@Z.c)
 *     ?RuntimeClassInitialize@CSettingsManager@@QAEJPAVCConnectedSearchTransport@@PBG@Z @ 0x10212E34 (-RuntimeClassInitialize@CSettingsManager@@QAEJPAVCConnectedSearchTransport@@PBG@Z.c)
 *     ?IsFullscreenCXHRunning@@YG_NXZ @ 0x10258AFA (-IsFullscreenCXHRunning@@YG_NXZ.c)
 *     ?_InvokeWin10DevicesFlow@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1028132D (-_InvokeWin10DevicesFlow@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?IsAppStoreEnabled@WindowsStoreHelpers@@YG_NXZ @ 0x10285F34 (-IsAppStoreEnabled@WindowsStoreHelpers@@YG_NXZ.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SG_NXZ @ 0x102A8016 (-IsNarratorOn@InputGlobalToolHandler@@SG_NXZ.c)
 *     _anonymous_namespace_::IsAccentColorEnabled @ 0x102E2375 (_anonymous_namespace_--IsAccentColorEnabled.c)
 *     _anonymous_namespace_::IsTransparencyEnabled @ 0x102E2B59 (_anonymous_namespace_--IsTransparencyEnabled.c)
 *     ?IsExplorerHubMode@@YG_NXZ @ 0x1033304B (-IsExplorerHubMode@@YG_NXZ.c)
 *     _anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled @ 0x10353966 (_anonymous_namespace_--IsPenWorkSpaceLaunchOnPenDetachEnabled.c)
 *     ?LaunchDisplaySwitchUI@@YGJPAUIPopupBase@@PBG_N@Z @ 0x1036FDF7 (-LaunchDisplaySwitchUI@@YGJPAUIPopupBase@@PBG_N@Z.c)
 *     ?HandleMinShareIfNecessary@SharingUI@@AAEJXZ @ 0x1037D41D (-HandleMinShareIfNecessary@SharingUI@@AAEJXZ.c)
 *     ?IsAllowedModeSwitch@TabletModeController@@ABE_NW4_TABLETMODESTATE@@@Z @ 0x103B4AFB (-IsAllowedModeSwitch@TabletModeController@@ABE_NW4_TABLETMODESTATE@@@Z.c)
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YGHXZ @ 0x103CEEF5 (-GetShouldNavPaneShowLibrariesFromRegistry@@YGHXZ.c)
 *     ?ShouldUseDarkTheme@ImmersiveContextMenuHelper@@YG_NW4ImmersiveContextMenuOptions@@@Z @ 0x103D532D (-ShouldUseDarkTheme@ImmersiveContextMenuHelper@@YG_NW4ImmersiveContextMenuOptions@@@Z.c)
 *     ?IsNCBEnabledForType@@YGJPBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z @ 0x103E9A10 (-IsNCBEnabledForType@@YGJPBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __userpurge SHRegGetBOOLWithREGSAM@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        const WCHAR *lpValue,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int a6,
        int *a7)
{
  LSTATUS ValueW; // eax
  int v8; // ecx
  int v10; // ecx
  bool v11; // zf
  DWORD pcbData; // [esp+4h] [ebp-Ch] BYREF
  DWORD pdwType; // [esp+8h] [ebp-8h] BYREF
  int pvData; // [esp+Ch] [ebp-4h] BYREF

  pdwType = 0;
  pcbData = 4;
  ValueW = RegGetValueW(
             a2,
             a1,
             lpValue,
             (unsigned int)&_ImageBase.e_csum | (((unsigned __int16)a4 & 0x100) << 8),
             &pdwType,
             &pvData,
             &pcbData);
  v8 = ValueW;
  if ( !ValueW )
  {
    LOWORD(v8) = 13;
    if ( pdwType == 4 )
    {
      if ( !pvData || pvData == 1 )
      {
        v10 = 0;
        v11 = pvData == 1;
LABEL_10:
        LOBYTE(v10) = v11;
        *(_DWORD *)a5 = v10;
        return 0;
      }
    }
    else if ( pcbData == 4 && ((_WORD)pvData == 48 || (_WORD)pvData == 49) )
    {
      v10 = 0;
      v11 = (_WORD)pvData == 49;
      goto LABEL_10;
    }
    return (unsigned __int16)v8 | 0x80070000;
  }
  if ( ValueW == 234 )
    v8 = 13;
  if ( v8 > 0 )
    return (unsigned __int16)v8 | 0x80070000;
  return v8;
}
