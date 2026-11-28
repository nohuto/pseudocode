/*
 * XREFs of ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z @ 0x18037AD90
 * Callers:
 *     ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z @ 0x1803907FC (-_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     ?_InitUI@QuickLinkTile@@AEAAJPEBUQUICK_LINK_INFO_PRIV@@PEAUIShellTaskScheduler@@@Z @ 0x180390A14 (-_InitUI@QuickLinkTile@@AEAAJPEBUQUICK_LINK_INFO_PRIV@@PEAUIShellTaskScheduler@@@Z.c)
 *     ?_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z @ 0x180390B8C (-_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z @ 0x18000C44C (-SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x18001E604 (-SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1804149D8 (-_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

__int64 __fastcall SetTileIconAsync(
        struct DirectUI::Element *a1,
        struct IShellItem *a2,
        struct IShellTaskScheduler *a3)
{
  CShellItemThumbnailElement *DescendentElement; // rbp
  int v7; // edi
  unsigned int v8; // ebx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  int v12; // [rsp+58h] [rbp+20h] BYREF

  DescendentElement = _FindDescendentElement(a1, CShellItemThumbnailElement::Class);
  v7 = CShellItemThumbnailElement::SetTaskScheduler(DescendentElement, a3);
  if ( v7 >= 0 )
  {
    v7 = CShellItemThumbnailElement::SetShellItem(DescendentElement, a2);
    if ( v7 >= 0
      && ((int (__fastcall *)(struct IShellItem *, __int128 *, int *))a2->lpVtbl[2].Release)(
           a2,
           &PKEY_Tile_Background,
           &v12) >= 0 )
    {
      v8 = v12 | 0xFF000000;
      v9 = StrToID(L"eAppIconContainer");
      Descendent = DirectUI::Element::FindDescendent(a1, v9);
      DirectUI::Element::SetBackgroundColor(Descendent, v8);
    }
  }
  return (unsigned int)v7;
}
