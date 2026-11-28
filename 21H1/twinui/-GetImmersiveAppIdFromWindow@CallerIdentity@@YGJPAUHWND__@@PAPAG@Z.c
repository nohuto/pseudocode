/*
 * XREFs of ?GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z @ 0x100B764A
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YGJPAUIApplicationView@@PAUIUnknown@@PAW4ActivationPropertyFlags@1@PAUViewSizePreferences@1@@Z @ 0x100B1FA6 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YGJPAUIApplicationView@@PAUIUnknown@@PAW4.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUGameConfigInfo@@PA_NPAPAUHWND__@@3@Z @ 0x100B8572 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUGameConfigInfo@@PA_NPAP.c)
 *     ?_GetForegroundAppId@CKeyboardOcclusionMitigation@@CG?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PAUHWND__@@@Z @ 0x10141EE1 (-_GetForegroundAppId@CKeyboardOcclusionMitigation@@CG-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UAGJPAUHWND__@@@Z @ 0x101E8CA0 (-ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UAGJPAUHWND__@@@Z.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UAGJ_K@Z @ 0x1024D8B0 (-ShowErrorMessage@CSharePickerExperienceManager@@UAGJ_K@Z.c)
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AAEJXZ @ 0x10259F71 (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AAEJXZ.c)
 *     ?_GetShellItemFromAppId@CIconicRepresentationLoader@@CGJPAUHWND__@@PAPAUIShellItem@@@Z @ 0x102828D4 (-_GetShellItemFromAppId@CIconicRepresentationLoader@@CGJPAUHWND__@@PAPAUIShellItem@@@Z.c)
 *     ?LookupAndSetAppId@AppCustomizedMenuMap@@QAEJPAUHWND__@@@Z @ 0x1029AF6A (-LookupAndSetAppId@AppCustomizedMenuMap@@QAEJPAUHWND__@@@Z.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AAEJPBUViewInfo@@@Z @ 0x102D5C70 (-_ShowView@ModalWindowExperienceManager@@AAEJPBUViewInfo@@@Z.c)
 *     ?RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UAGJPAUHWND__@@IIPAPAUHBITMAP__@@@Z @ 0x10349260 (-RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UAGJPAUHWND__@@IIPAPAUHBITMAP__@@@Z.c)
 *     ?CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YGJPAUHWND__@@H@Z @ 0x103A80C5 (-CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YGJPAUHWND__@@H@Z.c)
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YG_NW4LaunchRequirement@12@PBGPAUHWND__@@@Z @ 0x103E3B21 (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YG_NW4LaunchRequirement@12@PBGPAU.c)
 *     ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YGJPAH@Z @ 0x103E3E61 (-IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YGJPAH@Z.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@_NPAPAU3@@Z @ 0x103E4120 (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x100B2C8F (-GetLastErrorFailHr@details@wil@@YGJXZ.c)
 *     ?GetProcessAppId@CallerIdentity@@YGJPAXPAPAG@Z @ 0x100B6B1A (-GetProcessAppId@CallerIdentity@@YGJPAXPAPAG@Z.c)
 *     ?GetWeakWindowAppId@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z @ 0x100D8DC3 (-GetWeakWindowAppId@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??B?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@QBE_NXZ @ 0x1013D862 (--B-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6GHPAX@Z$1-CloseHandle@@YGH0.c)
 */

int __fastcall CallerIdentity::GetImmersiveAppIdFromWindow(HWND a1, struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a2)
{
  HANDLE v4; // esi
  int ProcessAppId; // edi
  void *WeakWindowAppId; // eax
  void *v7; // [esp+0h] [ebp-38h]
  unsigned int v8; // [esp+0h] [ebp-38h]
  HWND v9; // [esp+4h] [ebp-34h]
  const char *v10; // [esp+4h] [ebp-34h]
  char *v11; // [esp+8h] [ebp-30h]
  int v12; // [esp+8h] [ebp-30h]
  _DWORD v13[2]; // [esp+10h] [ebp-28h] BYREF
  BOOL (__stdcall *v14)(HANDLE); // [esp+18h] [ebp-20h] BYREF
  HANDLE v15; // [esp+1Ch] [ebp-1Ch] BYREF
  DWORD dwProcessId; // [esp+20h] [ebp-18h] BYREF
  _DWORD v17[5]; // [esp+24h] [ebp-14h] BYREF
  int retaddr; // [esp+3Ch] [ebp+4h]

  *a2 = 0;
  if ( !GetWindowThreadProcessId(a1, &dwProcessId) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\calleridentity_window.cpp",
             v7,
             (unsigned int)v9,
             v11);
  v4 = OpenProcess(0x1000u, 0, dwProcessId);
  v17[0] = v4;
  if ( (unsigned __int8)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>::operator bool(v17) )
  {
    v13[0] = 0;
    v13[1] = 0;
    if ( GetProcessUIContextInformation(v4, v13) )
    {
      if ( v13[0] != 2
        || (WeakWindowAppId = (void *)CallerIdentity::GetWeakWindowAppId(
                                        (CallerIdentity *)v7,
                                        v9,
                                        (unsigned __int16 **)v11),
            ProcessAppId = (int)WeakWindowAppId,
            (int)WeakWindowAppId >= 0) )
      {
        if ( *a2 || (ProcessAppId = CallerIdentity::GetProcessAppId(v4, a2), ProcessAppId >= 0) )
          ProcessAppId = 0;
        goto LABEL_14;
      }
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\calleridentity_window.cpp",
        WeakWindowAppId,
        v8,
        v10,
        v12);
    }
    else
    {
      ProcessAppId = wil::details::in1diag3::Return_GetLastError(
                       retaddr,
                       (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\calleridentity_window.cpp",
                       v7,
                       (unsigned int)v9,
                       v11);
    }
    v4 = (HANDLE)v17[0];
  }
  else
  {
    ProcessAppId = wil::details::GetLastErrorFailHr();
  }
LABEL_14:
  v17[4] = 0;
  if ( v4 )
  {
    if ( v4 != (HANDLE)-1 )
    {
      v14 = CloseHandle;
      v15 = v4;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
    }
  }
  return ProcessAppId;
}
