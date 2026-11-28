/*
 * XREFs of wil::details::ScopeExitFn__lambda_1ff374e9c52341d4895aa67d0d26f972___::_ScopeExitFn__lambda_1ff374e9c52341d4895aa67d0d26f972___ @ 0x10145A1B
 * Callers:
 *     _lambda_10595cca33810df2e0a861edea74cd26_::operator() @ 0x10145A2F (_lambda_10595cca33810df2e0a861edea74cd26_--operator().c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x103156E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Imp_ea_103156E0.c)
 */

int __thiscall wil::details::ScopeExitFn__lambda_1ff374e9c52341d4895aa67d0d26f972___::_ScopeExitFn__lambda_1ff374e9c52341d4895aa67d0d26f972___(
        _BYTE *this)
{
  _DWORD *v1; // eax
  int result; // eax

  if ( this[4] )
  {
    v1 = *(_DWORD **)this;
    this[4] = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::Release(*v1);
  }
  return result;
}
