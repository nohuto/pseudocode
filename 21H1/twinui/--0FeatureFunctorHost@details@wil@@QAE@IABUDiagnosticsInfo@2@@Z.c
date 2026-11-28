/*
 * XREFs of ??0FeatureFunctorHost@details@wil@@QAE@IABUDiagnosticsInfo@2@@Z @ 0x100ACF00
 * Callers:
 *     ?_PreAppClosing@CAppCrusher@@AAEXPAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PAW4AppCrusherCloseResult@@PA_N@Z @ 0x1009C2C0 (-_PreAppClosing@CAppCrusher@@AAEXPAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PAW4AppCr.c)
 *     ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AAEJXZ @ 0x100E9425 (-SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AAEJXZ.c)
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AAEIXZ @ 0x10289759 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AAEIXZ.c)
 *     ?_GetIcon@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAUISharedBitmap@@@Z @ 0x10289FAF (-_GetIcon@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAUISharedBitmap@@@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x100ACF29 (--0ThreadErrorContext@wil@@QAE@XZ.c)
 */

wil::details::FeatureFunctorHost *__thiscall wil::details::FeatureFunctorHost::FeatureFunctorHost(
        wil::details::FeatureFunctorHost *this,
        unsigned int a2,
        const struct DiagnosticsInfo *a3)
{
  *(_DWORD *)this = &wil::details::FeatureFunctorHost::`vftable';
  wil::ThreadErrorContext::ThreadErrorContext((wil::details::FeatureFunctorHost *)((char *)this + 4));
  *((_DWORD *)this + 4) = a3;
  *((_DWORD *)this + 5) = a2;
  return this;
}
