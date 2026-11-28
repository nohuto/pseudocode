/*
 * XREFs of _lambda_10595cca33810df2e0a861edea74cd26_::operator() @ 0x10145A2F
 * Callers:
 *     _lambda_10595cca33810df2e0a861edea74cd26_::_lambda_invoker_stdcall_ @ 0x10145A10 (_lambda_10595cca33810df2e0a861edea74cd26_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_ad20950bf484b61eba411cd135a9b2a1_::operator() @ 0x10145A96 (_lambda_ad20950bf484b61eba411cd135a9b2a1_--operator().c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x103156E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Imp_ea_103156E0.c)
 */

int __stdcall lambda_10595cca33810df2e0a861edea74cd26_::operator()(int a1)
{
  int v1; // esi
  int v2; // eax
  int v4; // [esp+18h] [ebp-10h]

  v4 = *(_DWORD *)(a1 + 4);
  v1 = RoInitialize(1);
  if ( v1 >= 0 )
  {
    v2 = lambda_ad20950bf484b61eba411cd135a9b2a1_::operator()(a1);
    v1 = v2;
    if ( v2 < 0 )
      RoOriginateError(v2, 0);
  }
  RoUninitialize();
  *(_DWORD *)(v4 + 128) = v1;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::Release(v4);
  return 0;
}
