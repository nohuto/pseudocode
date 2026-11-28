/*
 * XREFs of ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AAEJXZ @ 0x69C4929D
 * Callers:
 *     ?BindToObject@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69C466D0 (-BindToObject@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@P.c)
 *     ?CompareIDs@CHomeGroupUserGroupedFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69C46820 (-CompareIDs@CHomeGroupUserGroupedFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?CreateViewObject@CHomeGroupUserGroupedFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69C46980 (-CreateViewObject@CHomeGroupUserGroupedFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?EnumObjects@CHomeGroupUserGroupedFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69C46BC0 (-EnumObjects@CHomeGroupUserGroupedFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 *     ?GetAttributesOf@CHomeGroupUserGroupedFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69C46CF0 (-GetAttributesOf@CHomeGroupUserGroupedFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 *     ?GetDefaultColumn@CHomeGroupUserGroupedFolder@@UAGJKPAK0@Z @ 0x69C46FB0 (-GetDefaultColumn@CHomeGroupUserGroupedFolder@@UAGJKPAK0@Z.c)
 *     ?GetDefaultColumnState@CHomeGroupUserGroupedFolder@@UAGJIPAK@Z @ 0x69C46FF0 (-GetDefaultColumnState@CHomeGroupUserGroupedFolder@@UAGJIPAK@Z.c)
 *     ?GetDetailsEx@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69C47040 (-GetDetailsEx@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIA.c)
 *     ?GetDetailsOf@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69C47090 (-GetDetailsOf@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?GetDisplayNameOf@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69C47120 (-GetDisplayNameOf@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetUIObjectOf@CHomeGroupUserGroupedFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69C47E70 (-GetUIObjectOf@CHomeGroupUserGroupedFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAP.c)
 *     ?MapColumnToSCID@CHomeGroupUserGroupedFolder@@UAGJIPAU_tagpropertykey@@@Z @ 0x69C48180 (-MapColumnToSCID@CHomeGroupUserGroupedFolder@@UAGJIPAU_tagpropertykey@@@Z.c)
 *     ?ParseDisplayName@CHomeGroupUserGroupedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69C485F0 (-ParseDisplayName@CHomeGroupUserGroupedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIS.c)
 *     ?QueryObject@CHomeGroupUserGroupedFolder@@UAGJABU_GUID@@0PAPAX@Z @ 0x69C486C0 (-QueryObject@CHomeGroupUserGroupedFolder@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?_EnumDelegate@CHomeGroupUserGroupedFolder@@AAEJPAUHWND__@@KPBU_ITEMID_CHILD@@PAPAUIEnumIDList@@@Z @ 0x69C492BF (-_EnumDelegate@CHomeGroupUserGroupedFolder@@AAEJPAUHWND__@@KPBU_ITEMID_CHILD@@PAPAUIEnumIDList@@.c)
 *     ?_QueryDelegate@CHomeGroupUserGroupedFolder@@AAEJABU_GUID@@PAPAX@Z @ 0x69C496C9 (-_QueryDelegate@CHomeGroupUserGroupedFolder@@AAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?_CreateHomeGroupUserFolder@CHomeGroupUserGroupedFolder@@AAEJABU_GUID@@PAPAX@Z @ 0x69C48E6B (-_CreateHomeGroupUserFolder@CHomeGroupUserGroupedFolder@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?_CreateSearchFolder@CHomeGroupUserGroupedFolder@@AAEJABU_GUID@@PAPAX@Z @ 0x69C48EF7 (-_CreateSearchFolder@CHomeGroupUserGroupedFolder@@AAEJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __usercall CHomeGroupUserGroupedFolder::_EnsureDelegateFolder@<eax>(struct _GUID *this@<ecx>, int a2@<esi>)
{
  HRESULT result; // eax
  void **p_Data2; // [esp-8h] [ebp-8h]

  result = 0;
  if ( !*(_DWORD *)&this[4].Data2 )
  {
    p_Data2 = (void **)&this[4].Data2;
    if ( *(_DWORD *)this[4].Data4 == 1 )
      return CHomeGroupUserGroupedFolder::_CreateHomeGroupUserFolder(
               (CHomeGroupUserGroupedFolder *)this,
               a2,
               this,
               p_Data2);
    else
      return CHomeGroupUserGroupedFolder::_CreateSearchFolder((CHomeGroupUserGroupedFolder *)this, this, p_Data2);
  }
  return result;
}
