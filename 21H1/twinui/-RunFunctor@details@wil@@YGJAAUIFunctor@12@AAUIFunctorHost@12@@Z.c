/*
 * XREFs of ?RunFunctor@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@@Z @ 0x100ACF75
 * Callers:
 *     ?_PreAppClosing@CAppCrusher@@AAEXPAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PAW4AppCrusherCloseResult@@PA_N@Z @ 0x1009C2C0 (-_PreAppClosing@CAppCrusher@@AAEXPAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PAW4AppCr.c)
 *     ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AAEJXZ @ 0x100E9425 (-SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AAEJXZ.c)
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AAEIXZ @ 0x10289759 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AAEIXZ.c)
 *     ?_GetIcon@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAUISharedBitmap@@@Z @ 0x10289FAF (-_GetIcon@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAUISharedBitmap@@@Z.c)
 * Callees:
 *     ?RunFunctorWithExceptionFilter@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@PAX@Z @ 0x100ACFB0 (-RunFunctorWithExceptionFilter@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@PAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall wil::details::RunFunctor(wil::details *a1, struct wil::details::IFunctor *a2)
{
  void *v3; // [esp+0h] [ebp-8h]
  struct wil::details::IFunctorHost *retaddr; // [esp+Ch] [ebp+4h]

  if ( !wil::details::g_pfnRunFunctorWithExceptionFilter )
    return (**(int (__thiscall ***)(struct wil::details::IFunctor *, wil::details *))a2)(a2, a1);
  if ( wil::details::g_pfnRunFunctorWithExceptionFilter == (wil::TraceLoggingProvider *)wil::details::RunFunctorWithExceptionFilter )
    return wil::details::RunFunctorWithExceptionFilter(a1, a2, retaddr, v3);
  return ((int (__stdcall *)(struct wil::details::IFunctor *, struct wil::details::IFunctorHost *, void *))wil::details::g_pfnRunFunctorWithExceptionFilter)(
           a1,
           a2,
           retaddr);
}
