/*
 * XREFs of ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AAEXABUTileContextMenuEvent@@@Z @ 0x101BCC47
 * Callers:
 *     ?OnEvent@CExtensionListContextMenuBehavior@@UAGJPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x101BCA90 (-OnEvent@CExtensionListContextMenuBehavior@@UAGJPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$?0$0BM@@StringReference@Internal@Windows@@QAE@AAY0BM@$$CBG@Z @ 0x101BC24A (--$-0$0BM@@StringReference@Internal@Windows@@QAE@AAY0BM@$$CBG@Z.c)
 *     ??$ActivateInstance@UIPopupMenu@Popups@UI@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIPopupMenu@Popups@UI@1@@Z @ 0x101BC27E (--$ActivateInstance@UIPopupMenu@Popups@UI@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIP.c)
 *     ??$Make@VCExtensionListContextMenu@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCExtensionListContextMenu@@@12@XZ @ 0x101BC4EE (--$Make@VCExtensionListContextMenu@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCExtensionListCont.c)
 *     ?_HideElement@CExtensionListContextMenuBehavior@@AAEXPAVElement@DirectUI@@@Z @ 0x101BCD33 (-_HideElement@CExtensionListContextMenuBehavior@@AAEXPAVElement@DirectUI@@@Z.c)
 *     ?_PinElement@CExtensionListContextMenuBehavior@@AAEXPAVElement@DirectUI@@@Z @ 0x101BCD9D (-_PinElement@CExtensionListContextMenuBehavior@@AAEXPAVElement@DirectUI@@@Z.c)
 *     ?_ShowMenu@CExtensionListContextMenuBehavior@@AAEJPAUIPopupMenu@Popups@UI@Windows@@ABUtagRECT@@@Z @ 0x101BCE1D (-_ShowMenu@CExtensionListContextMenuBehavior@@AAEJPAUIPopupMenu@Popups@UI@Windows@@ABUtagRECT@@@.c)
 *     ?_UnpinElement@CExtensionListContextMenuBehavior@@AAEXPAVElement@DirectUI@@@Z @ 0x101BCF02 (-_UnpinElement@CExtensionListContextMenuBehavior@@AAEXPAVElement@DirectUI@@@Z.c)
 *     ?QueryContextMenu@CExtensionListContextMenu@@UAGJPAUIExtensionListItem@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@PAUIPopupMenu@Popups@UI@Windows@@@Z @ 0x101BD520 (-QueryContextMenu@CExtensionListContextMenu@@UAGJPAUIExtensionListItem@@W4tagEXTENSION_LIST_CONT.c)
 */

void __thiscall CExtensionListContextMenuBehavior::_HandleContextMenuEvent(
        CExtensionListContextMenuBehavior *this,
        const struct TileContextMenuEvent *a2)
{
  HSTRING v3; // esi
  int v4; // esi
  CExtensionListContextMenuBehavior *v5; // ecx
  struct Windows::UI::Popups::IPopupMenu *v6; // [esp+Ch] [ebp-24h] BYREF
  int v7; // [esp+10h] [ebp-20h] BYREF
  HSTRING string; // [esp+14h] [ebp-1Ch] BYREF

  if ( *((_BYTE *)this + 20) && *((_DWORD *)a2 + 9) )
  {
    v6 = 0;
    v3 = *Windows::Internal::StringReference::StringReference(&string, L"Windows.UI.Popups.PopupMenu");
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
    if ( Windows::Foundation::ActivateInstance<Windows::UI::Popups::IPopupMenu>(&v6, (int)v3, (int)this) >= 0 )
    {
      Microsoft::WRL::Details::Make<CExtensionListContextMenu,>(&v7);
      v4 = v7;
      if ( v7 )
      {
        if ( CExtensionListContextMenu::QueryContextMenu(v7, *((_DWORD *)a2 + 9), *((_DWORD *)this + 6), v6) >= 0
          && CExtensionListContextMenuBehavior::_ShowMenu(this, v6, (const struct tagRECT *)((char *)a2 + 44)) >= 0 )
        {
          switch ( *(_DWORD *)(v4 + 12) )
          {
            case 1:
              CExtensionListContextMenuBehavior::_PinElement(this, *((struct DirectUI::Element **)a2 + 1));
              break;
            case 2:
              CExtensionListContextMenuBehavior::_UnpinElement(this, *((struct DirectUI::Element **)a2 + 1));
              break;
            case 3:
              CExtensionListContextMenuBehavior::_HideElement(v5, *((struct DirectUI::Element **)a2 + 1));
              break;
          }
        }
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v4);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  }
}
