/*
 * XREFs of ?RunFunctor@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@@Z @ 0x69967D63
 * Callers:
 *     ?SetLabelColor@CCIDGroupControl@@AAEXXZ @ 0x698E57A9 (-SetLabelColor@CCIDGroupControl@@AAEXXZ.c)
 *     ??$RunFeatureDispatch@AAV_lambda_ea22ab34853198631ddadb13bd50ddb3_@@@details@wil@@YGJIABUDiagnosticsInfo@1@AAV_lambda_ea22ab34853198631ddadb13bd50ddb3_@@Utag_return_other@01@@Z @ 0x6998554B (--$RunFeatureDispatch@AAV_lambda_ea22ab34853198631ddadb13bd50ddb3_@@@details@wil@@YGJIABUDiagnos.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF0630 (-OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CNavigateButton@@UAEXPAUEvent@DirectUI@@@Z @ 0x69CF17E0 (-OnEvent@CNavigateButton@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?Invoke@CControlPanelNavLinkCommand@@QAEJPAUHWND__@@PAUIUnknown@@@Z @ 0x69CF25EC (-Invoke@CControlPanelNavLinkCommand@@QAEJPAUHWND__@@PAUIUnknown@@@Z.c)
 *     ?EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IAEXPAUHWND__@@@Z @ 0x69D0BB5A (-EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Run@FeatureFunctorHost@details@wil@@UAEJAAUIFunctor@23@@Z @ 0x69967DA0 (-Run@FeatureFunctorHost@details@wil@@UAEJAAUIFunctor@23@@Z.c)
 */

int __fastcall wil::details::RunFunctor(struct wil::details::IFunctor *a1, struct wil::details::IFunctorHost *a2)
{
  void *retaddr; // [esp+Ch] [ebp+4h]

  if ( wil::details::g_pfnRunFunctorWithExceptionFilter )
    return wil::details::g_pfnRunFunctorWithExceptionFilter(a1, a2, retaddr);
  if ( **(int (__thiscall ***)(wil::details::FeatureFunctorHost *__hidden, struct wil::details::IFunctor *))a2 == wil::details::FeatureFunctorHost::Run )
    return wil::details::FeatureFunctorHost::Run(a2, a1);
  return (**(int (__thiscall ***)(struct wil::details::IFunctorHost *, struct wil::details::IFunctor *))a2)(a2, a1);
}
