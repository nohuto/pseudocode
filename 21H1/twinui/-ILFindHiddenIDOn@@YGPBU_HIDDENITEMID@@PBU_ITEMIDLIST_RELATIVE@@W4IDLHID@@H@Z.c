/*
 * XREFs of ?ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x10221FE5
 * Callers:
 *     ?HiddenProperties_GetPropStoreFromIDList@@YGJW4IDLHID@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x10221D7A (-HiddenProperties_GetPropStoreFromIDList@@YGJW4IDLHID@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@.c)
 *     _ILRemoveHiddenID@8 @ 0x10222E9E (_ILRemoveHiddenID@8.c)
 *     ?GetUpdateInformation@@YGJPAUIShellItem@@PAPAUHSTRING__@@1PAUSUpdateContext@@PAPAUIPropertyStore@@@Z @ 0x1028533D (-GetUpdateInformation@@YGJPAUIShellItem@@PAPAUHSTRING__@@1PAUSUpdateContext@@PAPAUIPropertyStore.c)
 *     ?ILCompareHidden@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1031E890 (-ILCompareHidden@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenLibraryEnum@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1031E8F0 (-ILCompareHiddenLibraryEnum@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenStackData@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1031E960 (-ILCompareHiddenStackData@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenString@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1031EA10 (-ILCompareHiddenString@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 * Callees:
 *     ?ILFindFirstHiddenID@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x10221FA6 (-ILFindFirstHiddenID@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILNextHidden@@YGPBU_HIDDENITEMID@@PBU1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x10222022 (-ILNextHidden@@YGPBU_HIDDENITEMID@@PBU1@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

const struct _HIDDENITEMID *__userpurge ILFindHiddenIDOn@<eax>(
        int a1@<edx>,
        const ITEMIDLIST *a2@<ecx>,
        const struct _HIDDENITEMID *a3@<esi>,
        int a4)
{
  const struct _HIDDENITEMID *result; // eax
  LPITEMIDLIST ID; // esi
  const struct _HIDDENITEMID *v7; // [esp-4h] [ebp-8h]
  const struct _ITEMIDLIST_RELATIVE *v8; // [esp+0h] [ebp-4h]

  result = 0;
  if ( a2 && a2->mkid.cb )
  {
    v7 = a3;
    ID = ILFindLastID(a2);
    for ( result = ILFindFirstHiddenID(&ID->mkid.cb); result && *((_DWORD *)result + 1) != a1; result = ILNextHidden(v7, v8) )
      ;
  }
  return result;
}
