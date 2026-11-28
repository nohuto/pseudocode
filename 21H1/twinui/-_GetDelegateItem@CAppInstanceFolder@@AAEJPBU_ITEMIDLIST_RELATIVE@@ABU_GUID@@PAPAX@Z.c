/*
 * XREFs of ?_GetDelegateItem@CAppInstanceFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x10305817
 * Callers:
 *     ?BindToObject@CAppInstanceFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x103030E0 (-BindToObject@CAppInstanceFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?CompareIDs@CAppInstanceFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x103037C0 (-CompareIDs@CAppInstanceFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@PAPAUIShellFolder@@PAPAU_ITEMID_CHILD@@@Z @ 0x103058A0 (-_GetDelegateParentAndItem@CAppInstanceFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@PAPAUIShellFolder@@P.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _PropVariantToIDList@8 @ 0x1020EB84 (_PropVariantToIDList@8.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x10304454 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBU_ITEMIDLIST_RELATIVE@@A.c)
 */

HRESULT __thiscall CAppInstanceFolder::_GetDelegateItem(
        CAppInstanceFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        IID *riid,
        void **ppv)
{
  HRESULT PropertyFromIDList; // esi
  ITEMIDLIST *v6; // [esp-4h] [ebp-38h]
  PROPVARIANT pvar; // [esp+10h] [ebp-24h] BYREF
  LPCITEMIDLIST pidl; // [esp+20h] [ebp-14h] BYREF
  int v9; // [esp+30h] [ebp-4h]

  memset(&pvar, 0, sizeof(pvar));
  v9 = 0;
  PropertyFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(
                         (int)a2,
                         (const PROPERTYKEY *)PKEY_DelegateIDList,
                         &pvar);
  if ( PropertyFromIDList >= 0 )
  {
    pidl = 0;
    LOBYTE(v9) = 1;
    PropertyFromIDList = PropVariantToIDList(&pvar.vt, (LPITEMIDLIST *)&pidl);
    if ( PropertyFromIDList >= 0 )
      PropertyFromIDList = SHCreateItemFromIDList(pidl, riid, ppv);
    LOBYTE(v9) = 0;
    v6 = (ITEMIDLIST *)pidl;
    pidl = 0;
    CoTaskMemFree(v6);
  }
  v9 = 2;
  PropVariantClear(&pvar);
  return PropertyFromIDList;
}
