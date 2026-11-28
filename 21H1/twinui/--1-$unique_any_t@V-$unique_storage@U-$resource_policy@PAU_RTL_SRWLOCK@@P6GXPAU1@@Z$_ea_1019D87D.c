/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockShared@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x1019D87D
 * Callers:
 *     ?_GetViewWrapper@CShellExperienceDispatcher@@AAEJHPAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100B9623 (-_GetViewWrapper@CShellExperienceDispatcher@@AAEJHPAPAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@6@@Z @ 0x100BE330 (-_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Intern.c)
 *     ?get_ViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAPAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x100C6840 (-get_ViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAPAUIActivationViewSwitcher@ViewManage.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QAEJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x100C6880 (-MarshalObjectToPropertySet@CActivatedEventArgsBase@@QAEJPAUIPropertySet@Collections@Foundation@.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CF177 (-_OnNavigateToView@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?_RecoverViews@HostedApplicationExperienceManager@@AAEJPAUIViewEventDispatcherCrashRecovery@@@Z @ 0x100F5517 (-_RecoverViews@HostedApplicationExperienceManager@@AAEJPAUIViewEventDispatcherCrashRecovery@@@Z.c)
 *     ?OnActivationBegin@CHostedApplicationActivationManager@@UAGJPBGW4SPLASHSCREEN_FLAGS@@PAPAUHWND__@@@Z @ 0x101B5A20 (-OnActivationBegin@CHostedApplicationActivationManager@@UAGJPBGW4SPLASHSCREEN_FLAGS@@PAPAUHWND__.c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AAEJPBGPAHPAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1029D766 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AAEJPBGPAHPAV-$vector@W4InputDialM.c)
 *     ?_OnViewEvent@FullscreenCXHExperienceManagerBase@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x102FFB80 (-_OnViewEvent@FullscreenCXHExperienceManagerBase@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?get_ActivationValueSetReference@CActivatedEventArgsBase@@UAGJPAPAUIInspectable@@@Z @ 0x103D8CF0 (-get_ActivationValueSetReference@CActivatedEventArgsBase@@UAGJPAPAUIInspectable@@@Z.c)
 *     ?get_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAPAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x103D8D30 (-get_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAPAUIActivationViewSwitcher@.c)
 *     ?get_CurrentlyShownApplicationViewId@CActivatedEventArgsWithViewIdBase@@UAGJPAH@Z @ 0x103D8D80 (-get_CurrentlyShownApplicationViewId@CActivatedEventArgsWithViewIdBase@@UAGJPAH@Z.c)
 *     ?get_IsForegroundActivation@CActivatedEventArgsBase@@UAGJPAE@Z @ 0x103D8DB0 (-get_IsForegroundActivation@CActivatedEventArgsBase@@UAGJPAE@Z.c)
 *     ?get_IsHolographic@CActivatedEventArgsBase@@UAGJPAE@Z @ 0x103D8DE0 (-get_IsHolographic@CActivatedEventArgsBase@@UAGJPAE@Z.c)
 *     ?get_Properties@CActivatedEventArgsWithViewIdBase@@UAGJPAUMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@Z @ 0x103D8E70 (-get_Properties@CActivatedEventArgsWithViewIdBase@@UAGJPAUMultiviewActivationProperties@Activati.c)
 *     ?get_SplashScreen@CActivatedEventArgsBase@@UAGJPAPAUISplashScreen@Activation@ApplicationModel@Windows@@@Z @ 0x103D8EB0 (-get_SplashScreen@CActivatedEventArgsBase@@UAGJPAPAUISplashScreen@Activation@ApplicationModel@Wi.c)
 *     ?get_User@CActivatedEventArgsBase@@UAGJPAPAUIUser@System@Windows@@@Z @ 0x103D8F10 (-get_User@CActivatedEventArgsBase@@UAGJPAPAUIUser@System@Windows@@@Z.c)
 *     ?get_UserContext@CActivatedEventArgsBase@@UAGJPA_K@Z @ 0x103D9050 (-get_UserContext@CActivatedEventArgsBase@@UAGJPA_K@Z.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AAEJ_N@Z @ 0x103F6D31 (-_LaunchHostApp@CXHHostAppManagerBase@@AAEJ_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(
        int *this)
{
  int result; // eax
  void (__stdcall *v2)(PSRWLOCK); // [esp+4h] [ebp-14h] BYREF
  int v3; // [esp+8h] [ebp-10h] BYREF

  result = *this;
  if ( *this )
  {
    v3 = *this;
    v2 = ReleaseSRWLockShared;
    return wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  }
  return result;
}
