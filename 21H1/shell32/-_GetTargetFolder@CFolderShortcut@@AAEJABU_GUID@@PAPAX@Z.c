/*
 * XREFs of ?_GetTargetFolder@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z @ 0x69BB963F
 * Callers:
 *     ?CreateFilteredIDList@CFolderShortcut@@UAGJPAUIFilterCondition@@W4tagFILTERIDLISTTYPE@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@@Z @ 0x69BB7170 (-CreateFilteredIDList@CFolderShortcut@@UAGJPAUIFilterCondition@@W4tagFILTERIDLISTTYPE@@PAUIPrope.c)
 *     ?CreateStackedIDList@CFolderShortcut@@UAGJABU_tagpropertykey@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BB7240 (-CreateStackedIDList@CFolderShortcut@@UAGJABU_tagpropertykey@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?EnumObjectsEx@CFolderShortcut@@UAGJPAUHWND__@@PAUIBindCtx@@KPAUIItemFilter@@PAPAUIEnumIDList@@@Z @ 0x69BB73C0 (-EnumObjectsEx@CFolderShortcut@@UAGJPAUHWND__@@PAUIBindCtx@@KPAUIItemFilter@@PAPAUIEnumIDList@@@.c)
 *     ?GetAutoListFlags@CFolderShortcut@@UAGJPAK@Z @ 0x69BB7620 (-GetAutoListFlags@CFolderShortcut@@UAGJPAK@Z.c)
 *     ?GetConditions@CFolderShortcut@@UAGJABU_tagpropertykey@@W4CONDITIONSOURCEFLAGS@@ABU_GUID@@PAPAX@Z @ 0x69BB7690 (-GetConditions@CFolderShortcut@@UAGJABU_tagpropertykey@@W4CONDITIONSOURCEFLAGS@@ABU_GUID@@PAPAX@.c)
 *     ?GetFilteredIDListType@CFolderShortcut@@UAGJPBU_ITEMID_CHILD@@PAW4tagFILTERIDLISTTYPE@@@Z @ 0x69BB79F0 (-GetFilteredIDListType@CFolderShortcut@@UAGJPBU_ITEMID_CHILD@@PAW4tagFILTERIDLISTTYPE@@@Z.c)
 *     ?GetPaneState@CFolderShortcut@@UAGJABU_GUID@@PAK@Z @ 0x69BB7F10 (-GetPaneState@CFolderShortcut@@UAGJABU_GUID@@PAK@Z.c)
 *     ?GetStackData@CFolderShortcut@@UAGJABU_GUID@@PAPAX@Z @ 0x69BB8160 (-GetStackData@CFolderShortcut@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?GetStackedKey@CFolderShortcut@@UAGJPAU_tagpropertykey@@@Z @ 0x69BB81E0 (-GetStackedKey@CFolderShortcut@@UAGJPAU_tagpropertykey@@@Z.c)
 *     ?ModifyFilteredIDList@CFolderShortcut@@UAGJPBU_ITEMID_CHILD@@PAUIFilterCondition@@PAPAU2@@Z @ 0x69BB8750 (-ModifyFilteredIDList@CFolderShortcut@@UAGJPBU_ITEMID_CHILD@@PAUIFilterCondition@@PAPAU2@@Z.c)
 *     ?QueryInterface@CFolderShortcut@@UAGJABU_GUID@@PAPAX@Z @ 0x69BB88B0 (-QueryInterface@CFolderShortcut@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?ReparentFilteredIDList@CFolderShortcut@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAPAU2@@Z @ 0x69BB8990 (-ReparentFilteredIDList@CFolderShortcut@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAPAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetFolder@CFolderShortcut@@AAEJH@Z @ 0x69BB958D (-_GetFolder@CFolderShortcut@@AAEJH@Z.c)
 */

int __thiscall CFolderShortcut::_GetTargetFolder(CFolderShortcut *this, const struct _GUID *a2, void **a3)
{
  int result; // eax

  *a3 = 0;
  result = CFolderShortcut::_GetFolder(this, 0);
  if ( result >= 0 )
    return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 20))(
             ***((_DWORD ***)this + 20),
             *((_DWORD *)this + 20),
             a2,
             a3);
  return result;
}
