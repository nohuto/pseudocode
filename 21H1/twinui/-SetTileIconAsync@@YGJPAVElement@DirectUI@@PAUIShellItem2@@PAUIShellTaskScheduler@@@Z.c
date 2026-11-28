/*
 * XREFs of ?SetTileIconAsync@@YGJPAVElement@DirectUI@@PAUIShellItem2@@PAUIShellTaskScheduler@@@Z @ 0x1036ADC2
 * Callers:
 *     ?_InitUI@ProgressTile@@AAEJPAUIShellTaskScheduler@@@Z @ 0x1037B77D (-_InitUI@ProgressTile@@AAEJPAUIShellTaskScheduler@@@Z.c)
 *     ?_InitUI@QuickLinkTile@@AAEJPBUQUICK_LINK_INFO_PRIV@@PAUIShellTaskScheduler@@@Z @ 0x1037B900 (-_InitUI@QuickLinkTile@@AAEJPBUQUICK_LINK_INFO_PRIV@@PAUIShellTaskScheduler@@@Z.c)
 *     ?_InitUI@SharableItemTile@@AAEJPAUSHARABLE_ITEM_DISPLAY_INFO@@PAUIShellTaskScheduler@@@Z @ 0x1037BA4B (-_InitUI@SharableItemTile@@AAEJPAUSHARABLE_ITEM_DISPLAY_INFO@@PAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_FindDescendentElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z @ 0x103E1EE6 (-_FindDescendentElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z.c)
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QAEJPAUIShellTaskScheduler@@@Z @ 0x103E2640 (-SetTaskScheduler@CShellItemThumbnailElement@@QAEJPAUIShellTaskScheduler@@@Z.c)
 *     ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AAEJPAUIShellItem@@@Z @ 0x103E26E6 (-_AsyncPopulateListIcon@CShellItemThumbnailElement@@AAEJPAUIShellItem@@@Z.c)
 */

int __userpurge SetTileIconAsync@<eax>(
        struct IShellItem *a1@<edx>,
        DirectUI::Element *a2@<ecx>,
        struct IShellTaskScheduler *a3,
        struct IShellItem2 *a4,
        struct IShellTaskScheduler *a5)
{
  struct DirectUI::Element *DescendentElement; // esi
  int v7; // edi
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // eax
  unsigned int v11; // [esp-4h] [ebp-18h]
  struct DirectUI::Element *v12; // [esp+0h] [ebp-14h]
  struct DirectUI::IClassInfo *v13; // [esp+4h] [ebp-10h]
  CShellItemThumbnailElement *v15; // [esp+10h] [ebp-4h] BYREF

  DescendentElement = _FindDescendentElement(v12, v13);
  v15 = DescendentElement;
  v7 = CShellItemThumbnailElement::SetTaskScheduler(DescendentElement, a3);
  if ( v7 >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, GUID *, _DWORD, _DWORD))(**(_DWORD **)(*((_DWORD *)DescendentElement + 35)
                                                                                 + 16)
                                                                   + 16))(
      *(_DWORD *)(**(_DWORD **)(*((_DWORD *)DescendentElement + 35) + 16) + 16),
      *(_DWORD *)(*((_DWORD *)DescendentElement + 35) + 16),
      &GUID_NULL,
      *((_DWORD *)DescendentElement + 35),
      0);
    v7 = CShellItemThumbnailElement::_AsyncPopulateListIcon(v15, a1);
    if ( v7 >= 0
      && ((int (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *, int *, CShellItemThumbnailElement **))a1->lpVtbl[2].Release)(
           a1->lpVtbl[2].Release,
           a1,
           PKEY_Tile_Background,
           &v15) >= 0 )
    {
      v11 = (unsigned int)v15 | 0xFF000000;
      v8 = StrToID(L"eAppIconContainer");
      Descendent = DirectUI::Element::FindDescendent(a2, v8);
      DirectUI::Element::SetBackgroundColor(Descendent, v11);
    }
  }
  return v7;
}
