/*
 * XREFs of ?_FolderIDListFromIDList@CResultsFolder@@CGJPBU_ITEMID_CHILD@@PAPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BB43B5
 * Callers:
 *     ?GetFolderFromItem@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BB2BD0 (-GetFolderFromItem@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69BB3A30 (-QueryItemFolderInterface@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x6992B8A9 (-ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 */

int __fastcall CResultsFolder::_FolderIDListFromIDList(const ITEMIDLIST *a1, _DWORD *a2)
{
  int v3; // esi
  const struct _HIDDENITEMID *v4; // eax

  v3 = -2147467259;
  *a2 = 0;
  v4 = ILFindHiddenIDOn(-1091633138, a1, (const struct _ITEMIDLIST_RELATIVE *)0x80004005, (int)a1);
  if ( v4 )
  {
    v3 = 0;
    *a2 = (char *)v4 + 10;
  }
  return v3;
}
