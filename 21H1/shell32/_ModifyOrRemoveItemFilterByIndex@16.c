/*
 * XREFs of _ModifyOrRemoveItemFilterByIndex@16 @ 0x69CB520C
 * Callers:
 *     ?_NavigateTextFilter@CDefView@@AAEJXZ @ 0x69A4F0BA (-_NavigateTextFilter@CDefView@@AAEJXZ.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ModifyOrRemoveFilterHelper@@YGJPAU_ITEMIDLIST_ABSOLUTE@@PAUIFilterCondition@@PAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PAPAU1@@Z @ 0x69CB4DB6 (-ModifyOrRemoveFilterHelper@@YGJPAU_ITEMIDLIST_ABSOLUTE@@PAUIFilterCondition@@PAV-$CDPA@U_ITEMID.c)
 *     ?SplitAtMatchedFilter@@YGJPAUIShellItem@@PBU_ITEMIDLIST_ABSOLUTE@@IPAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PAPAU2@@Z @ 0x69CB4FCC (-SplitAtMatchedFilter@@YGJPAUIShellItem@@PBU_ITEMIDLIST_ABSOLUTE@@IPAV-$CDPA@U_ITEMID_CHILD@@V-$.c)
 */

int __fastcall ModifyOrRemoveItemFilterByIndex(IUnknown *a1, unsigned int a2, int a3, LPCITEMIDLIST *a4)
{
  HDPA v6; // eax
  int v7; // esi
  LPVOID pv; // [esp+10h] [ebp-14h] BYREF
  HDPA hdpa[4]; // [esp+14h] [ebp-10h] BYREF

  hdpa[0] = 0;
  *a4 = 0;
  if ( CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(hdpa, a2 + 1) )
  {
    v7 = SplitAtMatchedFilter(a1, 0, a2, a2, hdpa, (LPITEMIDLIST *)&pv);
    if ( v7 >= 0 )
    {
      v7 = ModifyOrRemoveFilterHelper(0, (const ITEMIDLIST *)pv, v7, hdpa, a4);
      CoTaskMemFree(pv);
    }
    v6 = hdpa[0];
    if ( hdpa[0] )
    {
      DPA_DestroyCallback(hdpa[0], DPA_ILFreeCB<void>, 0);
      v6 = 0;
      hdpa[0] = 0;
    }
  }
  else
  {
    v6 = hdpa[0];
    v7 = -2147024882;
  }
  hdpa[3] = 0;
  if ( v6 )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(hdpa);
  return v7;
}
