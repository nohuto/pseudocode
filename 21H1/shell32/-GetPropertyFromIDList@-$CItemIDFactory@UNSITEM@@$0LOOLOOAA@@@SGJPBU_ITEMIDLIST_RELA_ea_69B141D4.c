/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B141D4
 * Callers:
 *     ?GetDetailsEx@CLayoutFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B13B90 (-GetDetailsEx@CLayoutFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?_CompareIDListProperty@CLayoutFolder@@AAEJABU_tagpropertykey@@PBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x69B153B2 (-_CompareIDListProperty@CLayoutFolder@@AAEJABU_tagpropertykey@@PBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B14183 (-GetPropertyFromIDList@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_ta.c)
 */

HRESULT __fastcall CItemIDFactory<NSITEM,3203132928>::GetPropertyFromIDList(
        int a1,
        const PROPERTYKEY *a2,
        VARIANT *pVar)
{
  HRESULT PropertyFromIDList; // esi
  PROPVARIANT pPropVar; // [esp+10h] [ebp-1Ch] BYREF

  pPropVar.vt = pVar->vt;
  memset(&pPropVar.decVal.scale, 0, 14);
  PropertyFromIDList = CItemIDFactory<NSITEM,3203132928>::GetPropertyFromIDList(a1, a2, &pPropVar);
  if ( PropertyFromIDList >= 0 )
  {
    PropertyFromIDList = PropVariantToVariant(&pPropVar, pVar);
    PropVariantClear(&pPropVar);
  }
  return PropertyFromIDList;
}
