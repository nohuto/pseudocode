/*
 * XREFs of ?ComponentUIHostedActivationManager_CreateInstance@@YGJPAPAUIComponentUIHostedActivationManager@@@Z @ 0x10313C66
 * Callers:
 *     ?_EnsureApplicationActivated@CAppInstanceView@@AAEJPAUHWND__@@PBG1W4ACTIVATEOPTIONSINTERNAL@@ABUtagRECT@@PAUIInspectable@@PA_N@Z @ 0x10310609 (-_EnsureApplicationActivated@CAppInstanceView@@AAEJPAUHWND__@@PBG1W4ACTIVATEOPTIONSINTERNAL@@ABU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@123@ABU_GUID@@PAPAX@Z @ 0x10312FED (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$.c)
 *     ??$Make@VComponentUIHostedActivationManager@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VComponentUIHostedActivationManager@@@12@XZ @ 0x10313158 (--$Make@VComponentUIHostedActivationManager@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VComponent.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x103156E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Imp_ea_103156E0.c)
 */

int __thiscall ComponentUIHostedActivationManager_CreateInstance(_DWORD *this)
{
  int v2; // edi
  unsigned int v4; // [esp+0h] [ebp-8h]
  ComponentUIHostedActivationManager *v5; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  *this = 0;
  Microsoft::WRL::Details::Make<ComponentUIHostedActivationManager,>(&v5);
  if ( v5 )
  {
    v2 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>>(
           (int)v5,
           &_GUID_9ec2ec55_f41e_436c_9522_fe01f11d5783,
           this);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::Release(v5);
  }
  else
  {
    v2 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      40,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (void *)0x8007000E,
      v4,
      0,
      savedregs);
  }
  return v2;
}
