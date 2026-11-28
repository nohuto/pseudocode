/*
 * XREFs of ?IsSelf@@YGHIPBQBU_ITEMID_CHILD@@@Z @ 0x69960FE4
 * Callers:
 *     ?GetDisplayNameOf@CControlPanelCategoryFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x698A7FF0 (-GetDisplayNameOf@CControlPanelCategoryFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetDisplayNameOf@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x698A9530 (-GetDisplayNameOf@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetDisplayNameOf@CAppSuggestedLocationsFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x698EEE60 (-GetDisplayNameOf@CAppSuggestedLocationsFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetAttributesOf@COtherUsersFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69960E80 (-GetAttributesOf@COtherUsersFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 *     ?GetDisplayNameOf@CPCSettingsFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69AA8220 (-GetDisplayNameOf@CPCSettingsFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetAttributesOf@CBitBucket@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69AF2EC0 (-GetAttributesOf@CBitBucket@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 *     ?GetAttributesOf@CMyDocsFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69B53EF0 (-GetAttributesOf@CMyDocsFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 *     ?GetOverlayIconIndex@CMyDocsFolder@@UAGJPBU_ITEMID_CHILD@@PAH@Z @ 0x69B54120 (-GetOverlayIconIndex@CMyDocsFolder@@UAGJPBU_ITEMID_CHILD@@PAH@Z.c)
 *     ?GetOverlayIndex@CMyDocsFolder@@UAGJPBU_ITEMID_CHILD@@PAH@Z @ 0x69B541A0 (-GetOverlayIndex@CMyDocsFolder@@UAGJPBU_ITEMID_CHILD@@PAH@Z.c)
 *     ?GetDisplayNameOf@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69B638B0 (-GetDisplayNameOf@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetDisplayNameOf@CTasksFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69B831F0 (-GetDisplayNameOf@CTasksFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetAttributesOf@CFolderShortcut@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69BB75B0 (-GetAttributesOf@CFolderShortcut@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 *     ?GetDisplayNameOf@CLibrariesFolderBase@@QAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69C40061 (-GetDisplayNameOf@CLibrariesFolderBase@@QAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetAttributesOf@CDelegateFolderBaseNoUI@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69CBA880 (-GetAttributesOf@CDelegateFolderBaseNoUI@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall IsSelf(int a1, _DWORD *a2)
{
  int result; // eax

  if ( !a1 )
    return 1;
  result = 0;
  if ( a1 == 1 && (!a2 || !*a2 || !*(_WORD *)*a2) )
    return 1;
  return result;
}
