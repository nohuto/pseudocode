/*
 * XREFs of ?DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x103CCD32
 * Callers:
 *     ?InitUI@AutoPlayTile@@QAEJPBG00@Z @ 0x101CB590 (-InitUI@AutoPlayTile@@QAEJPBG00@Z.c)
 *     ?CreateElement@CAppListTileFactory@@UAGJPBGPAUHINSTANCE__@@PAUHBITMAP__@@PAKW4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B3930 (-CreateElement@CAppListTileFactory@@UAGJPBGPAUHINSTANCE__@@PAUHBITMAP__@@PAKW4TILE_STYLE@@PAPAVE.c)
 *     ?InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z @ 0x102B4B23 (-InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z.c)
 *     ?AddProgressUI@SettingsUI@@QAEJPBG@Z @ 0x1035DEA4 (-AddProgressUI@SettingsUI@@QAEJPBG@Z.c)
 *     ?_InitItem@SettingsButton@@AAEJPBG0PAUIPopupBase@@PAUICommandInvoker@@@Z @ 0x1035EA28 (-_InitItem@SettingsButton@@AAEJPBG0PAUIPopupBase@@PAUICommandInvoker@@@Z.c)
 *     ?AddProgressUI@AccountsSettingsUI@@QAEJPBG_N@Z @ 0x10360A7D (-AddProgressUI@AccountsSettingsUI@@QAEJPBG_N@Z.c)
 *     ?ShowError@ProgressTile@@QAEJXZ @ 0x1037B4A4 (-ShowError@ProgressTile@@QAEJXZ.c)
 *     ?_InitUI@ProgressTile@@AAEJPAUIShellTaskScheduler@@@Z @ 0x1037B77D (-_InitUI@ProgressTile@@AAEJPAUIShellTaskScheduler@@@Z.c)
 *     ?_InitUI@QuickLinkTile@@AAEJPBUQUICK_LINK_INFO_PRIV@@PAUIShellTaskScheduler@@@Z @ 0x1037B900 (-_InitUI@QuickLinkTile@@AAEJPBUQUICK_LINK_INFO_PRIV@@PAUIShellTaskScheduler@@@Z.c)
 *     ?_InitUI@SharableItemTile@@AAEJPAUSHARABLE_ITEM_DISPLAY_INFO@@PAUIShellTaskScheduler@@@Z @ 0x1037BA4B (-_InitUI@SharableItemTile@@AAEJPAUSHARABLE_ITEM_DISPLAY_INFO@@PAUIShellTaskScheduler@@@Z.c)
 *     ?_PopulateUI@SharingUI@@EAEJPAUIUnknown@@@Z @ 0x1037F6D0 (-_PopulateUI@SharingUI@@EAEJPAUIUnknown@@@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AAEXK@Z @ 0x1037FB03 (-_SelectSharableItem@SharingUI@@AAEXK@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge DUI_SetDescendentElementText@<eax>(
        int a1@<edx>,
        DirectUI::Element *a2@<ecx>,
        struct DirectUI::Element *a3,
        const struct DirectUI::PropertyInfo *(__stdcall *a4)(),
        const unsigned __int16 *a5,
        HINSTANCE a6)
{
  unsigned __int16 v7; // ax

  v7 = StrToID(a1);
  if ( DirectUI::Element::FindDescendent(a2, v7) )
    return DUI_SetElementStringProperty(a3, a4, a5, a6);
  else
    return -2147467259;
}
