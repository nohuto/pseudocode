/*
 * XREFs of ??$Make@VCExtensionListContextMenu@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCExtensionListContextMenu@@@12@XZ @ 0x101BC4EE
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AAEXABUTileContextMenuEvent@@@Z @ 0x101BCC47 (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AAEXABUTileContextMenuEvent@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AE783 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int *__thiscall Microsoft::WRL::Details::Make<CExtensionListContextMenu,>(int *this)
{
  IRudeWindowManagerEvents *v2; // eax
  IRudeWindowManagerEvents *v3; // esi
  int v4; // ecx

  *this = 0;
  v2 = (IRudeWindowManagerEvents *)operator new(0x10u);
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>(v2);
    v4 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_DWORD *)v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtensionListContextMenu>::`vftable';
    if ( v4 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
    *((_DWORD *)v3 + 3) = 0;
    *(_DWORD *)v3 = &CExtensionListContextMenu::`vftable';
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(*this);
    *this = (int)v3;
  }
  return this;
}
