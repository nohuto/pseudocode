/*
 * XREFs of _IsFilteredByProperty@12 @ 0x6992B75A
 * Callers:
 *     ?_AddColumnToListView@CListViewHost@@AAEXABU_tagpropertykey@@II@Z @ 0x6992B38F (-_AddColumnToListView@CListViewHost@@AAEXABU_tagpropertykey@@II@Z.c)
 *     ?OnFilterChanged@CDefView@@UAGJIABU_tagpropertykey@@PAUIFilterCondition@@@Z @ 0x69A43220 (-OnFilterChanged@CDefView@@UAGJIABU_tagpropertykey@@PAUIFilterCondition@@@Z.c)
 *     ?_UpdateFilterColumnUI@CListViewHost@@AAEXXZ @ 0x69C062B0 (-_UpdateFilterColumnUI@CListViewHost@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetFilterFromIDList@@YGJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAUIFilterCondition@@@Z @ 0x6992B790 (-SHGetFilterFromIDList@@YGJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAUIFilterCondition@@@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     ?_GetPropertyFilterFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_tagpropertykey@@PAIPAPAUIFilterCondition@@@Z @ 0x69A4CDBF (-_GetPropertyFilterFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_tagpropertykey@@PAIPAPAUIFilterCo.c)
 */

int __fastcall IsFilteredByProperty(LPCITEMIDLIST pidl, int a2, int a3)
{
  int v3; // edi
  void (__thiscall *v5)(_DWORD, void *); // esi
  void *v6; // [esp-4h] [ebp-10h]
  struct _tagpropertykey *v7; // [esp+0h] [ebp-Ch]
  struct IFilterCondition **v8; // [esp+4h] [ebp-8h]
  void *v9; // [esp+8h] [ebp-4h] BYREF

  v3 = 0;
  if ( a2 )
  {
    if ( _GetPropertyFilterFromIDList(0, (const struct _tagpropertykey *)&v9, &v7->fmtid.Data1, v8) < 0 )
      return v3;
    v6 = v9;
    v5 = *(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8);
LABEL_7:
    v3 = 1;
    v5(v5, v6);
    return v3;
  }
  ILFindLastID(pidl);
  if ( SHGetFilterFromIDList((const struct _ITEMID_CHILD *)&v9, v7, v8) >= 0 )
  {
    v6 = v9;
    v5 = *(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8);
    goto LABEL_7;
  }
  return v3;
}
