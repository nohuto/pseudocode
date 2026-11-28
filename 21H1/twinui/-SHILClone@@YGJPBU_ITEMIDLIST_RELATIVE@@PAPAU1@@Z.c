/*
 * XREFs of ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x1020E9D8
 * Callers:
 *     _PropVariantToIDList@8 @ 0x1020EB84 (_PropVariantToIDList@8.c)
 *     ?HiddenProperties_CreateIDListWithPropStore@@YGJW4IDLHID@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@PAPAU2@@Z @ 0x10221B87 (-HiddenProperties_CreateIDListWithPropStore@@YGJW4IDLHID@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@.c)
 *     ?GetCurFolder@CAppInstanceFolder@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x10304050 (-GetCurFolder@CAppInstanceFolder@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Initialize@CAppInstanceFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x10304B80 (-Initialize@CAppInstanceFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetLastVisitedFolder@@YGJPBG0PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x103CEFBB (-GetLastVisitedFolder@@YGJPBG0PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SHILClone(const ITEMIDLIST *a1, LPITEMIDLIST *a2)
{
  LPITEMIDLIST v3; // ecx
  int result; // eax

  if ( a1 )
  {
    v3 = ILClone(a1);
    result = v3 != 0 ? 0 : -2147024882;
  }
  else
  {
    result = -2147024809;
    v3 = 0;
  }
  *a2 = v3;
  return result;
}
