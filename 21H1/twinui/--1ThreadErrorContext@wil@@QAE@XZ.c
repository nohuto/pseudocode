/*
 * XREFs of ??1ThreadErrorContext@wil@@QAE@XZ @ 0x100ACF68
 * Callers:
 *     ?_PreAppClosing@CAppCrusher@@AAEXPAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PAW4AppCrusherCloseResult@@PA_N@Z @ 0x1009C2C0 (-_PreAppClosing@CAppCrusher@@AAEXPAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PAW4AppCr.c)
 *     ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AAEJXZ @ 0x100E9425 (-SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AAEJXZ.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ @ 0x102885E9 (-_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ.c)
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AAEIXZ @ 0x10289759 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AAEIXZ.c)
 *     ?_GetIcon@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAUISharedBitmap@@@Z @ 0x10289FAF (-_GetIcon@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAUISharedBitmap@@@Z.c)
 *     ?FindApplicationController@CInputDialExperienceManager@@UAEJPAUHWND__@@PA_NPAPAU2@@Z @ 0x1028EB00 (-FindApplicationController@CInputDialExperienceManager@@UAEJPAUHWND__@@PA_NPAPAU2@@Z.c)
 *     ?SetApplicationController@CInputDialExperienceManager@@UAGJ_KE0E@Z @ 0x102917C0 (-SetApplicationController@CInputDialExperienceManager@@UAGJ_KE0E@Z.c)
 *     ?SuppressMenu@CInputDialExperienceManager@@UAGJ_KE0@Z @ 0x10292920 (-SuppressMenu@CInputDialExperienceManager@@UAGJ_KE0@Z.c)
 *     ?TryGetRestrictionAccessHKEY@@YGJW4NamespaceRestrictionCategory@@PBGPAPAUHKEY__@@2@Z @ 0x10339B2A (-TryGetRestrictionAccessHKEY@@YGJW4NamespaceRestrictionCategory@@PBGPAPAUHKEY__@@2@Z.c)
 *     ?AreAppDefaultsRestricted@@YG_NPBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x103BDA96 (-AreAppDefaultsRestricted@@YG_NPBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_DWORD *)this )
    *(_DWORD *)(*(_DWORD *)this + 12) = *((_DWORD *)this + 2);
}
