/*
 * XREFs of ?lock_shared@srwlock@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockShared@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x69956B02
 * Callers:
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QAEJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x69CEFBD5 (-MarshalObjectToPropertySet@CActivatedEventArgsBase@@QAEJPAUIPropertySet@Collections@Foundation@.c)
 *     ?get_ActivationValueSetReference@CActivatedEventArgsBase@@UAGJPAPAUIInspectable@@@Z @ 0x69CF0730 (-get_ActivationValueSetReference@CActivatedEventArgsBase@@UAGJPAPAUIInspectable@@@Z.c)
 *     ?get_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAPAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x69CF0770 (-get_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAPAUIActivationViewSwitcher@.c)
 *     ?get_CurrentlyShownApplicationViewId@CActivatedEventArgsWithViewIdBase@@UAGJPAH@Z @ 0x69CF07C0 (-get_CurrentlyShownApplicationViewId@CActivatedEventArgsWithViewIdBase@@UAGJPAH@Z.c)
 *     ?get_IsForegroundActivation@CActivatedEventArgsBase@@UAGJPAE@Z @ 0x69CF07F0 (-get_IsForegroundActivation@CActivatedEventArgsBase@@UAGJPAE@Z.c)
 *     ?get_IsHolographic@CActivatedEventArgsBase@@UAGJPAE@Z @ 0x69CF0820 (-get_IsHolographic@CActivatedEventArgsBase@@UAGJPAE@Z.c)
 *     ?get_Properties@CActivatedEventArgsWithViewIdBase@@UAGJPAUMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@Z @ 0x69CF08B0 (-get_Properties@CActivatedEventArgsWithViewIdBase@@UAGJPAUMultiviewActivationProperties@Activati.c)
 *     ?get_SplashScreen@CActivatedEventArgsBase@@UAGJPAPAUISplashScreen@Activation@ApplicationModel@Windows@@@Z @ 0x69CF08F0 (-get_SplashScreen@CActivatedEventArgsBase@@UAGJPAPAUISplashScreen@Activation@ApplicationModel@Wi.c)
 *     ?get_User@CActivatedEventArgsBase@@UAGJPAPAUIUser@System@Windows@@@Z @ 0x69CF0940 (-get_User@CActivatedEventArgsBase@@UAGJPAPAUIUser@System@Windows@@@Z.c)
 *     ?get_UserContext@CActivatedEventArgsBase@@UAGJPA_K@Z @ 0x69CF0A80 (-get_UserContext@CActivatedEventArgsBase@@UAGJPA_K@Z.c)
 *     ?get_ViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAPAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x69CF0AC0 (-get_ViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAPAUIActivationViewSwitcher@ViewManage.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall wil::srwlock::lock_shared(PSRWLOCK SRWLock, _DWORD *a2)
{
  AcquireSRWLockShared(SRWLock);
  *a2 = SRWLock;
  return a2;
}
