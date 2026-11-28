/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69AA831D
 * Callers:
 *     ?GetDetailsEx@CPCSettingsFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69AA8200 (-GetDetailsEx@CPCSettingsFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69AA82CC (-GetPropertyFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SGJPBU_ITEMIDLIST_RELATIVE@@.c)
 */

HRESULT __fastcall CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyFromIDList(
        int a1,
        const PROPERTYKEY *a2,
        VARIANT *pVar)
{
  HRESULT PropertyFromIDList; // esi
  PROPVARIANT pPropVar; // [esp+Ch] [ebp-14h] BYREF

  pPropVar.vt = pVar->vt;
  memset(&pPropVar.decVal.scale, 0, 14);
  PropertyFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyFromIDList(a1, a2, &pPropVar);
  if ( PropertyFromIDList >= 0 )
  {
    PropertyFromIDList = PropVariantToVariant(&pPropVar, pVar);
    PropVariantClear(&pPropVar);
  }
  return PropertyFromIDList;
}
