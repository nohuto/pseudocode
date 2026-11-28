/*
 * XREFs of ?_GetPidlVersion@CResultsFolder@@CGIPBU_ITEMID_CHILD@@@Z @ 0x69BB4490
 * Callers:
 *     ?CompareIDs@CResultsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69BB2300 (-CompareIDs@CResultsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x6992B8A9 (-ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 */

unsigned int __usercall CResultsFolder::_GetPidlVersion@<eax>(
        const ITEMIDLIST *a1@<ecx>,
        const struct _ITEMIDLIST_RELATIVE *a2@<esi>)
{
  const struct _HIDDENITEMID *v2; // eax

  v2 = ILFindHiddenIDOn(-1091633138, a1, a2, (int)a1);
  if ( v2 )
    return *((unsigned __int16 *)v2 + 1);
  else
    return 0;
}
