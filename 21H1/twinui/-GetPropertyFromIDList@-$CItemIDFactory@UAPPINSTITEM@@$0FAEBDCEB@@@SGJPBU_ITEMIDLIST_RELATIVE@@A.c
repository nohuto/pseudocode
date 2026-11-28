/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x10304454
 * Callers:
 *     ?CompareIDs@CAppInstanceFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x103037C0 (-CompareIDs@CAppInstanceFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?GetDisplayNameOf@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x10304170 (-GetDisplayNameOf@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x103044A5 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBU_ITEMIDLIST_ea_103044A5.c)
 *     ?_GetDelegateItem@CAppInstanceFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x10305817 (-_GetDelegateItem@CAppInstanceFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?GetPropertyStorage@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x103044F3 (-GetPropertyStorage@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGPBUtagSERIALIZEDPROPSTORAGE@@P.c)
 */

HRESULT __fastcall CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(
        int a1,
        const PROPERTYKEY *a2,
        PROPVARIANT *ppropvar)
{
  HRESULT v3; // esi
  const SERIALIZEDPROPSTORAGE *PropertyStorage; // eax
  DWORD cb; // [esp+Ch] [ebp-8h]

  v3 = -2147024809;
  *(_QWORD *)&ppropvar->vt = 0LL;
  ppropvar->hVal.QuadPart = 0LL;
  PropertyStorage = (const SERIALIZEDPROPSTORAGE *)CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyStorage();
  if ( PropertyStorage )
  {
    v3 = PSGetPropertyFromPropertyStorage(PropertyStorage, cb, a2, ppropvar);
    if ( v3 >= 0 && !ppropvar->vt )
      return -2147023288;
  }
  return v3;
}
