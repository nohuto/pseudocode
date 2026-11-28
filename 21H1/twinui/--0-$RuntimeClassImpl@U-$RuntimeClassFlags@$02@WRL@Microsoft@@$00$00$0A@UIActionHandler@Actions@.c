/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionHandler@Actions@ApplicationModel@Windows@@UIHostedActionHandler@567@@Details@WRL@Microsoft@@QAE@XZ @ 0x101A3965
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIActionHandler@Actions@ApplicationModel@Windows@@UIHostedActionHandler@567@@WRL@Microsoft@@QAE@XZ @ 0x101A38DB (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIActionHandler@Actions@Ap_ea_101A38DB.c)
 *     ??0?$RuntimeClass@UIContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UIContactUIHelper2@2345@@WRL@Microsoft@@QAE@XZ @ 0x102186D5 (--0-$RuntimeClass@UIContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UIContactUIHelpe.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAssocHandler@@UIObjectWithAppUserModelID@@UIObjectWithShellItem@@@WRL@Microsoft@@QAE@XZ @ 0x10283964 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAssocHandler@@UIObjectWithAppUserMod.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIItemTileFactory@@UIExtensionListTileFactory@@UISimpleTileFactory@@@WRL@Microsoft@@QAE@XZ @ 0x102B36FC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIItemTileFactory@@UIExtensionListTile.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@WRL@Microsoft@@QAE@XZ @ 0x103DA6C5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIExtensionList@@UIExtensionListIntern.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIExtensionListItem@@UIExtensionListItemInternal@@UIObjectWithPropertyStore@@@WRL@Microsoft@@QAE@XZ @ 0x103DA703 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIExtensionListItem@@UIExtensionListIt.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler>(
        _DWORD *this)
{
  IRudeWindowManagerEvents::IRudeWindowManagerEvents((IRudeWindowManagerEvents *)this);
  IRudeWindowManagerEvents::IRudeWindowManagerEvents((IRudeWindowManagerEvents *)(this + 1));
  IRudeWindowManagerEvents::IRudeWindowManagerEvents((IRudeWindowManagerEvents *)(this + 2));
  this[4] = 1;
  return this;
}
