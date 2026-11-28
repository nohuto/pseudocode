/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIComponentUIPluginInternal@@UIComponentUIPlugin@@UIRetrieveViewCUIEventHandle@@UIComponentUIPlugin_CompositionIslands@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100ABE50
 * Callers:
 *     ??$MakeAndInitialize@VShellTargetingTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011B558 (--$MakeAndInitialize@VShellTargetingTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkn.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIComponentUIPluginInternal@@UIComponentUIPlugin@@UIRetrieveViewCUIEventHandle@@UIComponentUIPlugin_CompositionIslands@@VFtmBase@23@@Details@WRL@Microsoft@@WBE@AGKXZ @ 0x10158570 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10158570.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIComponentUIPluginInternal@@UIComponentUIPlugin@@UIRetrieveViewCUIEventHandle@@UIComponentUIPlugin_CompositionIslands@@VFtmBase@23@@Details@WRL@Microsoft@@WBI@AGKXZ @ 0x10158580 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10158580.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIShellTargetingTracker@@UIShellTargetingContractManager@@UIApplicationViewChangeListener@@UIShellTargetingTrackerPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@WDE@AGKXZ @ 0x10158590 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10158590.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIComponentUIPluginInternal@@UIComponentUIPlugin@@UIRetrieveViewCUIEventHandle@@UIComponentUIPlugin_CompositionIslands@@VFtmBase@23@@Details@WRL@Microsoft@@WDI@AGKXZ @ 0x101585A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_101585A0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIComponentUIPluginInternal@@UIComponentUIPlugin@@UIRetrieveViewCUIEventHandle@@UIComponentUIPlugin_CompositionIslands@@VFtmBase@23@@Details@WRL@Microsoft@@WDM@AGKXZ @ 0x101585B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_101585B0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIShellTargetingTracker@@UIShellTargetingContractManager@@UIApplicationViewChangeListener@@UIShellTargetingTrackerPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@WEA@AGKXZ @ 0x101585C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_101585C0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIComponentUIPluginInternal@@UIComponentUIPlugin@@UIRetrieveViewCUIEventHandle@@UIComponentUIPlugin_CompositionIslands@@VFtmBase@23@@Details@WRL@Microsoft@@WEE@AGKXZ @ 0x101585D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_101585D0.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,IComponentUIPlugin_CompositionIslands,Microsoft::WRL::FtmBase>::Release(
        int a1)
{
  unsigned int v1; // ebx
  Microsoft::WRL::Details *v3; // [esp+0h] [ebp-8h]
  volatile int *v4; // [esp+4h] [ebp-4h]

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v3, v4);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__thiscall **)(int, int))(*(_DWORD *)(a1 + 20) + 32))(a1 + 20, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
