/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18012D5BC
 * Callers:
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18005F89C (-MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundatio.c)
 *     ?get_ViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAPEAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x18009F290 (-get_ViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAPEAUIActivationViewSwitcher@ViewMan.c)
 *     __lambda_5d626f19f0ca47c8936b11010049d0f9_::operator()_::_1_::dtor$0 @ 0x1800F49BF (__lambda_5d626f19f0ca47c8936b11010049d0f9_--operator()_--_1_--dtor$0.c)
 *     _HostedApplicationExperienceManager::_RecoverViews_::_1_::dtor$2 @ 0x1800F61C2 (_HostedApplicationExperienceManager--_RecoverViews_--_1_--dtor$2.c)
 *     _CShellExperienceDispatcher::QueueEvent_::_1_::dtor$7 @ 0x1800F67C0 (_CShellExperienceDispatcher--QueueEvent_--_1_--dtor$7.c)
 *     _CShellExperienceDispatcher::_GetViewWrapper_::_1_::dtor$1 @ 0x1800F67E0 (_CShellExperienceDispatcher--_GetViewWrapper_--_1_--dtor$1.c)
 *     _CShellExperienceDispatcher::_NotifyListener_::_1_::dtor$2 @ 0x1800F6800 (_CShellExperienceDispatcher--_NotifyListener_--_1_--dtor$2.c)
 *     _CHostedApplicationActivationManager::OnActivationBegin_::_1_::dtor$0 @ 0x18014BF83 (_CHostedApplicationActivationManager--OnActivationBegin_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault_::_1_::dtor$2 @ 0x18027A2F0 (_AppCustomizedMenuMap--_GetGlobalToolsFromSettingsWithDefault_--_1_--dtor$2.c)
 *     _FullscreenCXHExperienceManagerBase::_OnViewEvent_::_1_::dtor$5 @ 0x1802EFC50 (_FullscreenCXHExperienceManagerBase--_OnViewEvent_--_1_--dtor$5.c)
 *     ?get_ActivationValueSetReference@CActivatedEventArgsBase@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180406600 (-get_ActivationValueSetReference@CActivatedEventArgsBase@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?get_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAPEAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x180406650 (-get_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAPEAUIActivationViewSwitch.c)
 *     ?get_CurrentlyShownApplicationViewId@CActivatedEventArgsWithViewIdBase@@UEAAJPEAH@Z @ 0x1804066C0 (-get_CurrentlyShownApplicationViewId@CActivatedEventArgsWithViewIdBase@@UEAAJPEAH@Z.c)
 *     ?get_IsForegroundActivation@CActivatedEventArgsBase@@UEAAJPEAE@Z @ 0x180406710 (-get_IsForegroundActivation@CActivatedEventArgsBase@@UEAAJPEAE@Z.c)
 *     ?get_IsHolographic@CActivatedEventArgsBase@@UEAAJPEAE@Z @ 0x180406760 (-get_IsHolographic@CActivatedEventArgsBase@@UEAAJPEAE@Z.c)
 *     ?get_Properties@CActivatedEventArgsWithViewIdBase@@UEAAJPEAUMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@Z @ 0x180406830 (-get_Properties@CActivatedEventArgsWithViewIdBase@@UEAAJPEAUMultiviewActivationProperties@Activa.c)
 *     ?get_SplashScreen@CActivatedEventArgsBase@@UEAAJPEAPEAUISplashScreen@Activation@ApplicationModel@Windows@@@Z @ 0x180406880 (-get_SplashScreen@CActivatedEventArgsBase@@UEAAJPEAPEAUISplashScreen@Activation@ApplicationModel.c)
 *     ?get_User@CActivatedEventArgsBase@@UEAAJPEAPEAUIUser@System@Windows@@@Z @ 0x1804068E0 (-get_User@CActivatedEventArgsBase@@UEAAJPEAPEAUIUser@System@Windows@@@Z.c)
 *     ?get_UserContext@CActivatedEventArgsBase@@UEAAJPEA_K@Z @ 0x180406A50 (-get_UserContext@CActivatedEventArgsBase@@UEAAJPEA_K@Z.c)
 *     _CXHHostAppManagerBase::_LaunchHostApp_::_1_::dtor$3 @ 0x18042E695 (_CXHHostAppManagerBase--_LaunchHostApp_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(
        RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *a1;
  if ( v1 )
    ReleaseSRWLockShared(v1);
}
