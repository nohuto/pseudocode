/*
 * XREFs of ?_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F8814
 * Callers:
 *     ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F54B0 (-BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 *     ?CompareIDs@CAppInstanceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802F5D90 (-CompareIDs@CAppInstanceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802F88F0 (-_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFold.c)
 * Callees:
 *     PropVariantToIDList @ 0x1801C46B0 (PropVariantToIDList.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802F6DA4 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceFolder::_GetDelegateItem(
        const ITEMIDLIST *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _GUID *a3,
        void **a4)
{
  int PropertyFromIDList; // ebx
  ITEMIDLIST *v7; // rcx
  PROPVARIANT pvar; // [rsp+28h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp+8h] BYREF

  pidl = this;
  memset(&pvar, 0, sizeof(pvar));
  PropertyFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(
                         (__int64)a2,
                         (__int64)&PKEY_DelegateIDList,
                         &pvar);
  if ( PropertyFromIDList >= 0 )
  {
    pidl = 0LL;
    PropertyFromIDList = PropVariantToIDList(&pvar.vt, (struct _ITEMIDLIST **)&pidl);
    if ( PropertyFromIDList >= 0 )
      PropertyFromIDList = SHCreateItemFromIDList(pidl, a3, a4);
    v7 = (ITEMIDLIST *)pidl;
    pidl = 0LL;
    CoTaskMemFree(v7);
  }
  PropVariantClear(&pvar);
  return (unsigned int)PropertyFromIDList;
}
