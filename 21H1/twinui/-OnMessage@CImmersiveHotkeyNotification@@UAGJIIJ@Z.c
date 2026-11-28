/*
 * XREFs of ?OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z @ 0x100D8560
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@@Z @ 0x100CB2A7 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?IsDesktopInputContext@@YG_NXZ @ 0x100D2CC9 (-IsDesktopInputContext@@YG_NXZ.c)
 *     ?IsUserOOBEOrCredentialReset@@YG_NXZ @ 0x100E4A36 (-IsUserOOBEOrCredentialReset@@YG_NXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013A55A (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps@@@details@wil@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WIWHotkeyForScreenSketch@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013EB24 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WIWHotkeyForScreenSketch@@@details@wil@@Q.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     CortanaHelpers::InvokeStoreCortanaApp @ 0x1027ADAC (CortanaHelpers--InvokeStoreCortanaApp.c)
 *     ?_InvokeActionCenter@CImmersiveHotkeyNotification@@AAEJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1027B642 (-_InvokeActionCenter@CImmersiveHotkeyNotification@@AAEJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeClickNote@CImmersiveHotkeyNotification@@AAEJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1027B87E (-_InvokeClickNote@CImmersiveHotkeyNotification@@AAEJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeClockFlyout@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027B994 (-_InvokeClockFlyout@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AAEJW4ACTIONTYPE@@@Z @ 0x1027B9C5 (-_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AAEJW4ACTIONTYPE@@@Z.c)
 *     ?_InvokeEDPBadge@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027BA3F (-_InvokeEDPBadge@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027BB00 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_InvokeGlobalBack@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027BD2A (-_InvokeGlobalBack@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027BDEC (-_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027BEAA (-_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027BF59 (-_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_InvokePenSignalManager@CImmersiveHotkeyNotification@@AAEJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1027C008 (-_InvokePenSignalManager@CImmersiveHotkeyNotification@@AAEJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AAEJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x1027C0FF (-_InvokePenWorkspace@CImmersiveHotkeyNotification@@AAEJW4PenWorkspaceVerb@Experience@Shell@Inter.c)
 *     ?_InvokeQuickAssistApp@CImmersiveHotkeyNotification@@AAEJXZ @ 0x10280B26 (-_InvokeQuickAssistApp@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_InvokeScreenshot@CImmersiveHotkeyNotification@@AAEJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x10280BB0 (-_InvokeScreenshot@CImmersiveHotkeyNotification@@AAEJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AAEJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x10280C37 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AAEJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ?_InvokeShakeAction@CImmersiveHotkeyNotification@@AAEXXZ @ 0x10280DC2 (-_InvokeShakeAction@CImmersiveHotkeyNotification@@AAEXXZ.c)
 *     ?_InvokeShoulderTap@CImmersiveHotkeyNotification@@AAEJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x10280E00 (-_InvokeShoulderTap@CImmersiveHotkeyNotification@@AAEJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeSoftLanding@CImmersiveHotkeyNotification@@AAEJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x10280F93 (-_InvokeSoftLanding@CImmersiveHotkeyNotification@@AAEJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeTabletMode@CImmersiveHotkeyNotification@@AAEJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x10281126 (-_InvokeTabletMode@CImmersiveHotkeyNotification@@AAEJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeVirtualDesktopAction@CImmersiveHotkeyNotification@@AAEJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x10281268 (-_InvokeVirtualDesktopAction@CImmersiveHotkeyNotification@@AAEJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_ShowDesktop@CImmersiveHotkeyNotification@@AAEXW4ShowDesktopOptions@1@@Z @ 0x10281673 (-_ShowDesktop@CImmersiveHotkeyNotification@@AAEXW4ShowDesktopOptions@1@@Z.c)
 *     ?_ShowLauncherTipContextMenu@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1028199F (-_ShowLauncherTipContextMenu@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_ToggleAllUpView@CImmersiveHotkeyNotification@@AAEJXZ @ 0x10281A63 (-_ToggleAllUpView@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_ToggleColorFiltering@CImmersiveHotkeyNotification@@AAEJXZ @ 0x10281B25 (-_ToggleColorFiltering@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_ToggleFullScreen@CImmersiveHotkeyNotification@@AAEJXZ @ 0x10281DF9 (-_ToggleFullScreen@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AAEJXZ @ 0x10281F64 (-_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AAEJXZ @ 0x10281FEE (-_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?LaunchCortanaApp@@YGJPBGW4CortanaAppLaunchType@@_N@Z @ 0x103E10B6 (-LaunchCortanaApp@@YGJPBGW4CortanaAppLaunchType@@_N@Z.c)
 */

int __stdcall CImmersiveHotkeyNotification::OnMessage(
        CImmersiveHotkeyNotification *this,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  int v4; // edi
  int v5; // ecx
  unsigned int v6; // esi
  void *v7; // ecx
  int v9; // eax
  int v10; // eax
  int v11; // esi
  int v12; // eax
  int v13; // ecx
  int v14; // ecx
  CImmersiveHotkeyNotification *v15; // ecx
  int v16; // [esp+10h] [ebp-24h] BYREF
  _BYTE v17[28]; // [esp+14h] [ebp-20h] BYREF
  int v18; // [esp+30h] [ebp-4h]

  v4 = 0;
  if ( (unsigned int)dword_10439B30 > 5 && _tlgKeywordOn(&dword_10439B30, 0x400000000000LL) )
  {
    v6 = a3;
    v16 = a3;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v5,
      (int)&word_10058066,
      0,
      v5,
      (int)&v16);
  }
  else
  {
    v6 = a3;
  }
  if ( IsUserOOBEOrCredentialReset() )
    return 0;
  switch ( v6 )
  {
    case 0u:
    case 1u:
      if ( IsDesktopInputContext(v7) )
      {
        v9 = a4 == 0;
        if ( v6 == 1 )
          v9 = 2;
        CImmersiveHotkeyNotification::_ShowDesktop((char *)this - 52, v9);
      }
      return v4;
    case 2u:
      if ( IsDesktopInputContext(v7) )
        CImmersiveHotkeyNotification::_InvokeShakeAction((CImmersiveHotkeyNotification *)((char *)this - 52));
      return v4;
    case 5u:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, Settings_HotkeyInvoke_Info, v7, 1, v17);
      return CImmersiveHotkeyNotification::_InvokeSettingsApp((char *)this - 52, 1);
    case 6u:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, Settings_HotkeyInvoke_Info, v7, 1, v17);
      return CImmersiveHotkeyNotification::_InvokeSettingsApp((char *)this - 52, 2);
    case 7u:
    case 8u:
    case 0x10u:
    case 0x11u:
      v16 = 0;
      v18 = 0;
      v11 = *((_DWORD *)this + 11);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
      v4 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v11 + 16))(
             *(_DWORD *)(*(_DWORD *)v11 + 16),
             v11,
             &v16);
      if ( v4 >= 0
        && (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v16 + 164))(*(_DWORD *)(*(_DWORD *)v16 + 164), v16, 2) )
      {
        if ( a3 == 7 || a3 == 16 )
          v12 = (*(int (__thiscall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 14) + 12))(
                  *(_DWORD *)(**((_DWORD **)this + 14) + 12),
                  *((_DWORD *)this + 14),
                  v16,
                  2);
        else
          v12 = (*(int (__thiscall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 14) + 16))(
                  *(_DWORD *)(**((_DWORD **)this + 14) + 16),
                  *((_DWORD *)this + 14),
                  v16,
                  2);
        v4 = v12;
      }
      v18 = -1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
      return v4;
    case 0xBu:
    case 0x4Du:
      if ( IsDesktopInputContext(v7) )
        CImmersiveHotkeyNotification::_ToggleAllUpView((CImmersiveHotkeyNotification *)((char *)this - 52));
      return v4;
    case 0xCu:
    case 0x12u:
      if ( !IsDesktopInputContext(v7) )
        return v4;
      v10 = CImmersiveHotkeyNotification::_InvokeDevicesFlow((char *)this - 52, 3);
      break;
    case 0xDu:
    case 0xEu:
      return CImmersiveHotkeyNotification::_InvokeScreenshot((char *)this - 52, v7);
    case 0xFu:
      if ( IsDesktopInputContext(v7) )
        CImmersiveHotkeyNotification::_ShowLauncherTipContextMenu((CImmersiveHotkeyNotification *)((char *)this - 52));
      return v4;
    case 0x13u:
      return CImmersiveHotkeyNotification::_InvokeDevicesFlow((char *)this - 52, 8);
    case 0x1Cu:
      return CImmersiveHotkeyNotification::_InvokeFeedbackApp((CImmersiveHotkeyNotification *)((char *)this - 52));
    case 0x1Du:
      if ( !IsDesktopInputContext(v7) )
        return v4;
      v10 = CImmersiveHotkeyNotification::_InvokePenWorkspace((char *)this - 52, 0);
      break;
    case 0x1Fu:
    case 0x20u:
      return LaunchCortanaApp(L"StartMode=Proactive&QuerySource=TextShortcutKey", v7);
    case 0x21u:
    case 0x54u:
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::ReportUsage(1, v7, v7);
      return CortanaHelpers::InvokeStoreCortanaApp();
    case 0x22u:
      return LaunchCortanaApp(L"StartMode=Proactive&QuerySource=TextPTPTap", v7);
    case 0x23u:
      return CImmersiveHotkeyNotification::_InvokeClickNote((char *)this - 52, 35);
    case 0x24u:
      return CImmersiveHotkeyNotification::_InvokeClickNote((char *)this - 52, 36);
    case 0x25u:
    case 0x26u:
    case 0x27u:
    case 0x28u:
      return CImmersiveHotkeyNotification::_InvokeVirtualDesktopAction((char *)this - 52, v6);
    case 0x2Fu:
    case 0x30u:
      return CImmersiveHotkeyNotification::_InvokeTabletMode((char *)this - 52, v6);
    case 0x44u:
      return CImmersiveHotkeyNotification::_InvokeActionCenter((char *)this - 52, v7);
    case 0x45u:
      return CImmersiveHotkeyNotification::_InvokeGlobalBack((CImmersiveHotkeyNotification *)((char *)this - 52));
    case 0x46u:
      return CImmersiveHotkeyNotification::_InvokeClickNote((char *)this - 52, 70);
    case 0x47u:
      if ( !IsDesktopInputContext(v7) )
        return v4;
      v10 = CImmersiveHotkeyNotification::_InvokeSoftLanding((char *)this - 52, v14);
      break;
    case 0x48u:
      return CImmersiveHotkeyNotification::_InvokeEDPBadge((CImmersiveHotkeyNotification *)((char *)this - 52));
    case 0x49u:
      return CImmersiveHotkeyNotification::_ToggleFullScreen((CImmersiveHotkeyNotification *)((char *)this - 52));
    case 0x4Au:
      if ( !IsDesktopInputContext(v7) )
        return v4;
      v10 = CImmersiveHotkeyNotification::_InvokeClockFlyout(v15);
      break;
    case 0x4Cu:
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_WIWHotkeyForScreenSketch>::ReportUsage(0, v7, v7);
      return v4;
    case 0x4Eu:
      return CImmersiveHotkeyNotification::_InvokeMagnifierSettingsPage((CImmersiveHotkeyNotification *)((char *)this - 52));
    case 0x4Fu:
      return CImmersiveHotkeyNotification::_InvokeNarratorSettingsPage((CImmersiveHotkeyNotification *)((char *)this - 52));
    case 0x50u:
      return CImmersiveHotkeyNotification::_InvokeQuickAssistApp((CImmersiveHotkeyNotification *)v7);
    case 0x51u:
      return CImmersiveHotkeyNotification::_InvokeLanguageCommunityApp((CImmersiveHotkeyNotification *)((char *)this - 52));
    case 0x52u:
      if ( !IsDesktopInputContext(v7) )
        return v4;
      v10 = CImmersiveHotkeyNotification::_InvokeShoulderTap((char *)this - 52, v13);
      break;
    case 0x53u:
      return CImmersiveHotkeyNotification::_ToggleColorFiltering((CImmersiveHotkeyNotification *)v7);
    case 0x62u:
      return CImmersiveHotkeyNotification::_ToggleSpeechRecognition((CImmersiveHotkeyNotification *)v7);
    case 0x63u:
      return CImmersiveHotkeyNotification::_ToggleOnScreenKeyboard((CImmersiveHotkeyNotification *)v7);
    case 0x68u:
    case 0x69u:
      CImmersiveHotkeyNotification::_InvokePenSignalManager((char *)this - 52, v6);
      return v4;
    default:
      return v4;
  }
  return v10;
}
