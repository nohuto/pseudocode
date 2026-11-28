/*
 * XREFs of wil::details::ScopeExitFn__lambda_e1a65ceda7a6ff1967515f91464cd486___::_ScopeExitFn__lambda_e1a65ceda7a6ff1967515f91464cd486___ @ 0x103134B3
 * Callers:
 *     ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AAEJXZ @ 0x1031476B (-EnsureApplicationActivated@ComponentUIHostedActivationManager@@AAEJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x103156E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Imp_ea_103156E0.c)
 */

int __thiscall wil::details::ScopeExitFn__lambda_e1a65ceda7a6ff1967515f91464cd486___::_ScopeExitFn__lambda_e1a65ceda7a6ff1967515f91464cd486___(
        _BYTE *this)
{
  int v1; // eax
  int result; // eax

  if ( this[4] )
  {
    v1 = *(_DWORD *)this;
    this[4] = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::Release(*(_DWORD *)(v1 + 4));
  }
  return result;
}
