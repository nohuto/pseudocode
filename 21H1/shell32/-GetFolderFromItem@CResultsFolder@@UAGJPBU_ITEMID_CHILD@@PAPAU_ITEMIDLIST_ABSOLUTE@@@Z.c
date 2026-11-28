/*
 * XREFs of ?GetFolderFromItem@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BB2BD0
 * Callers:
 *     ?OnGETWORKINGDIR@CResultsFolderViewCB@@AAEJKIPAG@Z @ 0x69BB35C1 (-OnGETWORKINGDIR@CResultsFolderViewCB@@AAEJKIPAG@Z.c)
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?_FolderIDListFromIDList@CResultsFolder@@CGJPBU_ITEMID_CHILD@@PAPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BB43B5 (-_FolderIDListFromIDList@CResultsFolder@@CGJPBU_ITEMID_CHILD@@PAPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __stdcall CResultsFolder::GetFolderFromItem(
        CResultsFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int result; // eax
  const struct _ITEMID_CHILD *v4; // [esp+0h] [ebp-8h]
  const struct _ITEMIDLIST_ABSOLUTE **v5; // [esp+4h] [ebp-4h]
  unsigned __int16 *v6; // [esp+4h] [ebp-4h]

  *a3 = 0;
  result = CResultsFolder::_FolderIDListFromIDList(v4, v5);
  if ( result >= 0 )
    return SHILClone(a3, v6, (int)a3);
  return result;
}
