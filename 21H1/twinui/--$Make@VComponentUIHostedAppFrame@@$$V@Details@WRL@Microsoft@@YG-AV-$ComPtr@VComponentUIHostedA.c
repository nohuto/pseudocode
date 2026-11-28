/*
 * XREFs of ??$Make@VComponentUIHostedAppFrame@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VComponentUIHostedAppFrame@@@12@XZ @ 0x1031FBFF
 * Callers:
 *     ?ComponentUIHostedAppFrame_CreateInstance@@YGJPAPAUIHostedApplicationFrameWindow@@@Z @ 0x10320581 (-ComponentUIHostedAppFrame_CreateInstance@@YGJPAPAUIHostedApplicationFrameWindow@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0ComponentUIHostedAppFrame@@QAE@XZ @ 0x1031FE6D (--0ComponentUIHostedAppFrame@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIInspectable@@UIObjectWithWindow@@VCWRLObjectWithSite@@UIInputObject@@UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10321390 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Cha_ea_10321390.c)
 */

ComponentUIHostedAppFrame **__thiscall Microsoft::WRL::Details::Make<ComponentUIHostedAppFrame,>(
        ComponentUIHostedAppFrame **this)
{
  ComponentUIHostedAppFrame *v2; // eax
  ComponentUIHostedAppFrame *v3; // edi

  *this = 0;
  v2 = (ComponentUIHostedAppFrame *)operator new(0x8Cu);
  if ( v2 )
  {
    v3 = ComponentUIHostedAppFrame::ComponentUIHostedAppFrame(v2);
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::Release(*this);
    *this = v3;
  }
  return this;
}
