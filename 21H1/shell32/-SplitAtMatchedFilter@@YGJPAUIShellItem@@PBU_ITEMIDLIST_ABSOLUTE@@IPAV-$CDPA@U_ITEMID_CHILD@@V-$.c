/*
 * XREFs of ?SplitAtMatchedFilter@@YGJPAUIShellItem@@PBU_ITEMIDLIST_ABSOLUTE@@IPAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PAPAU2@@Z @ 0x69CB4FCC
 * Callers:
 *     _ModifyOrRemoveFilterByIndex@16 @ 0x69CB516D (_ModifyOrRemoveFilterByIndex@16.c)
 *     _ModifyOrRemoveItemFilterByIndex@16 @ 0x69CB520C (_ModifyOrRemoveItemFilterByIndex@16.c)
 * Callees:
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?InsertPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QAEJHPAU_ITEMID_CHILD@@PAH@Z @ 0x69A5E9CA (-InsertPtr@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QAEJHPAU.c)
 */

int __userpurge SplitAtMatchedFilter@<eax>(
        IUnknown *punk@<ecx>,
        unsigned __int16 *a2@<edx>,
        int a3@<esi>,
        unsigned int a4,
        HDPA *a5,
        LPITEMIDLIST *a6)
{
  LPITEMIDLIST v6; // edi
  HRESULT v7; // eax
  int inserted; // esi
  unsigned int v9; // eax
  LPITEMIDLIST ID; // eax
  int v11; // ecx
  void *v12; // ebx
  LPITEMIDLIST v13; // eax
  int v15; // [esp+Ch] [ebp-Ch]
  LPVOID pv; // [esp+10h] [ebp-8h] BYREF
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-4h] BYREF

  v6 = 0;
  *a6 = 0;
  if ( punk )
    v7 = SHGetIDListFromObject(punk, &ppidl);
  else
    v7 = SHILClone(&ppidl, a2, a3);
  inserted = v7;
  if ( v7 >= 0 )
  {
    v9 = 0;
    v15 = 0;
    do
    {
      if ( v9 > a4 )
        break;
      ID = ILFindLastID(ppidl);
      inserted = SHILCloneFirst(&ID->mkid.cb, (int *)&pv);
      if ( inserted >= 0 )
      {
        v12 = pv;
        inserted = CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::InsertPtr(a5, v11, pv, v11);
        if ( inserted >= 0 )
        {
          v12 = 0;
          pv = 0;
          inserted = ILRemoveLastID(ppidl) ? 0 : -2147467259;
        }
        CoTaskMemFree(v12);
      }
      v9 = ++v15;
    }
    while ( inserted >= 0 );
    if ( inserted < 0 )
    {
      v6 = ppidl;
    }
    else
    {
      v13 = ppidl;
      ppidl = 0;
      *a6 = v13;
    }
    CoTaskMemFree(v6);
  }
  return inserted;
}
