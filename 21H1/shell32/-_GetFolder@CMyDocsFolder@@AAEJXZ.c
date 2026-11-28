/*
 * XREFs of ?_GetFolder@CMyDocsFolder@@AAEJXZ @ 0x69B5455E
 * Callers:
 *     ?GetDisplayNameOf@CMyDocsFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69962C00 (-GetDisplayNameOf@CMyDocsFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?BindToObject@CMyDocsFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B53C10 (-BindToObject@CMyDocsFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?BindToStorage@CMyDocsFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B53C50 (-BindToStorage@CMyDocsFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?CompareIDs@CMyDocsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B53C90 (-CompareIDs@CMyDocsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?CreateViewObject@CMyDocsFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B53CC0 (-CreateViewObject@CMyDocsFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?EnumObjects@CMyDocsFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69B53E70 (-EnumObjects@CMyDocsFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 *     ?GetAttributesOf@CMyDocsFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69B53EF0 (-GetAttributesOf@CMyDocsFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 *     ?GetUIObjectOf@CMyDocsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B54230 (-GetUIObjectOf@CMyDocsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?ParseDisplayName@CMyDocsFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B542B0 (-ParseDisplayName@CMyDocsFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@.c)
 *     ?SetNameOf@CMyDocsFolder@@UAGJPAUHWND__@@PBU_ITEMID_CHILD@@PBGKPAPAU3@@Z @ 0x69B54340 (-SetNameOf@CMyDocsFolder@@UAGJPAUHWND__@@PBU_ITEMID_CHILD@@PBGKPAPAU3@@Z.c)
 *     ?_GetFolder2@CMyDocsFolder@@AAEJXZ @ 0x69B54530 (-_GetFolder2@CMyDocsFolder@@AAEJXZ.c)
 *     ?_GetShellIconOverlay@CMyDocsFolder@@AAEJXZ @ 0x69B546FD (-_GetShellIconOverlay@CMyDocsFolder@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CMyDocsFolder::_GetFolder(CMyDocsFolder *this)
{
  int result; // eax

  result = 0;
  if ( !*((_DWORD *)this + 5) )
    return SHWeakQueryInterface(
             (char *)this + 4,
             *((_DWORD *)this + 4),
             &_GUID_000214e6_0000_0000_c000_000000000046,
             (char *)this + 20);
  return result;
}
