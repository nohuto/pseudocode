/*
 * XREFs of ?lock_shared@srwlock@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockShared@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1019EC6C
 * Callers:
 *     ?get_ViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAPAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x100C6840 (-get_ViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAPAUIActivationViewSwitcher@ViewManage.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QAEJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x100C6880 (-MarshalObjectToPropertySet@CActivatedEventArgsBase@@QAEJPAUIPropertySet@Collections@Foundation@.c)
 *     ?get_ActivationValueSetReference@CActivatedEventArgsBase@@UAGJPAPAUIInspectable@@@Z @ 0x103D8CF0 (-get_ActivationValueSetReference@CActivatedEventArgsBase@@UAGJPAPAUIInspectable@@@Z.c)
 *     ?get_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAPAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x103D8D30 (-get_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAPAUIActivationViewSwitcher@.c)
 *     ?get_CurrentlyShownApplicationViewId@CActivatedEventArgsWithViewIdBase@@UAGJPAH@Z @ 0x103D8D80 (-get_CurrentlyShownApplicationViewId@CActivatedEventArgsWithViewIdBase@@UAGJPAH@Z.c)
 *     ?get_IsForegroundActivation@CActivatedEventArgsBase@@UAGJPAE@Z @ 0x103D8DB0 (-get_IsForegroundActivation@CActivatedEventArgsBase@@UAGJPAE@Z.c)
 *     ?get_IsHolographic@CActivatedEventArgsBase@@UAGJPAE@Z @ 0x103D8DE0 (-get_IsHolographic@CActivatedEventArgsBase@@UAGJPAE@Z.c)
 *     ?get_Properties@CActivatedEventArgsWithViewIdBase@@UAGJPAUMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@Z @ 0x103D8E70 (-get_Properties@CActivatedEventArgsWithViewIdBase@@UAGJPAUMultiviewActivationProperties@Activati.c)
 *     ?get_SplashScreen@CActivatedEventArgsBase@@UAGJPAPAUISplashScreen@Activation@ApplicationModel@Windows@@@Z @ 0x103D8EB0 (-get_SplashScreen@CActivatedEventArgsBase@@UAGJPAPAUISplashScreen@Activation@ApplicationModel@Wi.c)
 *     ?get_User@CActivatedEventArgsBase@@UAGJPAPAUIUser@System@Windows@@@Z @ 0x103D8F10 (-get_User@CActivatedEventArgsBase@@UAGJPAPAUIUser@System@Windows@@@Z.c)
 *     ?get_UserContext@CActivatedEventArgsBase@@UAGJPA_K@Z @ 0x103D9050 (-get_UserContext@CActivatedEventArgsBase@@UAGJPA_K@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall wil::srwlock::lock_shared(PSRWLOCK SRWLock, _DWORD *a2)
{
  _DWORD *result; // eax

  AcquireSRWLockShared(SRWLock);
  result = a2;
  *a2 = SRWLock;
  return result;
}
