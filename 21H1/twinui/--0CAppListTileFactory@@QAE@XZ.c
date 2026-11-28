/*
 * XREFs of ??0CAppListTileFactory@@QAE@XZ @ 0x102B373A
 * Callers:
 *     ??$MakeAndInitialize@VCAppListTileFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x102B365F (--$MakeAndInitialize@VCAppListTileFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknow.c)
 * Callees:
 *     _IsComCtl32Present@0 @ 0x10129D5E (_IsComCtl32Present@0.c)
 *     ??0?$CThreadAffineObjectWithDUIResource@$1?g_DUIresmgrTileUIFactory@@3VCDUIResourceManager@@A@@QAE@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x102B36C4 (--0-$CThreadAffineObjectWithDUIResource@$1-g_DUIresmgrTileUIFactory@@3VCDUIResourceManager@@A@@Q.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIItemTileFactory@@UIExtensionListTileFactory@@UISimpleTileFactory@@@WRL@Microsoft@@QAE@XZ @ 0x102B36FC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIItemTileFactory@@UIExtensionListTile.c)
 */

CAppListTileFactory *__thiscall CAppListTileFactory::CAppListTileFactory(CAppListTileFactory *this)
{
  int v2; // ecx
  char v3; // al
  int v4; // ecx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory>(this);
  v3 = IsComCtl32Present(v2);
  CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_DUIresmgrTileUIFactory>::CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_DUIresmgrTileUIFactory>(
    (_DWORD *)this + 5,
    v4,
    v3 != 0 ? 0 : 2);
  *(_DWORD *)this = &CAppListTileFactory::`vftable';
  *((_DWORD *)this + 1) = &CAppListTileFactory::`vftable'{for `IExtensionListTileFactory'};
  *((_DWORD *)this + 2) = &CAppListTileFactory::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISimpleTileFactory>'};
  *((_DWORD *)this + 8) = 0;
  *((float *)this + 9) = 0.0;
  RegisterPVLBehaviorFactory();
  return this;
}
