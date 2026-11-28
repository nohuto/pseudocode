/*
 * XREFs of ??$Make@VComponentUIHostedActivationManager@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VComponentUIHostedActivationManager@@@12@XZ @ 0x10313158
 * Callers:
 *     ?ComponentUIHostedActivationManager_CreateInstance@@YGJPAPAUIComponentUIHostedActivationManager@@@Z @ 0x10313C66 (-ComponentUIHostedActivationManager_CreateInstance@@YGJPAPAUIComponentUIHostedActivationManager@.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0ComponentUIHostedActivationManager@@QAE@XZ @ 0x1031332F (--0ComponentUIHostedActivationManager@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x103156E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Imp_ea_103156E0.c)
 */

ComponentUIHostedActivationManager **__thiscall Microsoft::WRL::Details::Make<ComponentUIHostedActivationManager,>(
        ComponentUIHostedActivationManager **this)
{
  ComponentUIHostedActivationManager *v2; // eax
  ComponentUIHostedActivationManager *v3; // edi

  *this = 0;
  v2 = (ComponentUIHostedActivationManager *)operator new(0xE0u);
  if ( v2 )
  {
    v3 = ComponentUIHostedActivationManager::ComponentUIHostedActivationManager(v2);
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::Release(*this);
    *this = v3;
  }
  return this;
}
