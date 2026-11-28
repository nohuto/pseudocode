/*
 * XREFs of ?_GetFolderIndex@CResultsFolder@@CGIPBU_ITEMID_CHILD@@@Z @ 0x69BB4476
 * Callers:
 *     ?CompareIDs@CResultsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69BB2300 (-CompareIDs@CResultsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?GetItem@CResultsFolder@@UAGJHPAPAU_ITEMID_CHILD@@PAK@Z @ 0x69BB2C80 (-GetItem@CResultsFolder@@UAGJHPAPAU_ITEMID_CHILD@@PAK@Z.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69BB3A30 (-QueryItemFolderInterface@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?SetNameOf@CResultsFolder@@UAGJPAUHWND__@@PBU_ITEMID_CHILD@@PBGKPAPAU3@@Z @ 0x69BB3FB0 (-SetNameOf@CResultsFolder@@UAGJPAUHWND__@@PBU_ITEMID_CHILD@@PBGKPAPAU3@@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x6992B8A9 (-ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 */

unsigned int __usercall CResultsFolder::_GetFolderIndex@<eax>(
        const ITEMIDLIST *a1@<ecx>,
        const struct _ITEMIDLIST_RELATIVE *a2@<esi>)
{
  const struct _HIDDENITEMID *v2; // eax

  v2 = ILFindHiddenIDOn(-1091633138, a1, a2, (int)a1);
  if ( v2 )
    return *((unsigned __int16 *)v2 + 4);
  else
    return -1;
}
