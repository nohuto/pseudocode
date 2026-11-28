/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindow@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AC483
 * Callers:
 *     ??$MakeAndInitialize@VCSnappedWindow@@V1@AAPAUIImmersiveMonitor@@AAPAUIApplicationView@@@Details@WRL@Microsoft@@YGJPAPAVCSnappedWindow@@AAPAUIImmersiveMonitor@@AAPAUIApplicationView@@@Z @ 0x100DC78F (--$MakeAndInitialize@VCSnappedWindow@@V1@AAPAUIImmersiveMonitor@@AAPAUIApplicationView@@@Details.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 */

IRudeWindowManagerEvents *__thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow>(
        IRudeWindowManagerEvents *this)
{
  IRudeWindowManagerEvents *result; // eax

  IRudeWindowManagerEvents::IRudeWindowManagerEvents(this);
  *(_DWORD *)this = &Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  result = this;
  *((_DWORD *)this + 2) = 1;
  return result;
}
