/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIComponentUIPluginInternal@@UIComponentUIPlugin@@UIRetrieveViewCUIEventHandle@@UIComponentUIPlugin_CompositionIslands@@VFtmBase@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x101EF075
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIComponentUIPluginInternal@@UIComponentUIPlugin@@UIRetrieveViewCUIEventHandle@@UIComponentUIPlugin_CompositionIslands@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIComponentUIPluginInternal@@UIComponentUIPlugin@@UIRetrieveViewCUIEventHandle@@UIComponentUIPlugin_CompositionIslands@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x101EE652 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_101EE652.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIComponentUIPlugin@@UIRetrieveViewCUIEventHandle@@UIComponentUIPlugin_CompositionIslands@@VFtmBase@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x101EF041 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIComponentUIPlugin@@UI.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,IComponentUIPlugin_CompositionIslands,Microsoft::WRL::FtmBase>::CanCastTo(
        char *this,
        _DWORD *a2,
        char **a3,
        int a4)
{
  _DWORD *v5; // ecx

  if ( !InlineIsEqualGUID(a2, &_GUID_d4c9ed0d_84ed_470e_9687_b8f511207ee2) )
    return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IComponentUIPlugin,IRetrieveViewCUIEventHandle,IComponentUIPlugin_CompositionIslands,Microsoft::WRL::FtmBase>::CanCastTo(
             this + 4,
             v5,
             a3,
             (int)v5);
  *a3 = this;
  return 0;
}
