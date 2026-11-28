/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x103044A5
 * Callers:
 *     ?GetDetailsEx@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x10304070 (-GetDetailsEx@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x10304454 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBU_ITEMIDLIST_RELATIVE@@A.c)
 */

HRESULT __fastcall CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(
        int a1,
        const PROPERTYKEY *a2,
        VARIANT *pVar)
{
  HRESULT PropertyFromIDList; // esi
  PROPVARIANT pPropVar; // [esp+Ch] [ebp-10h] BYREF

  pPropVar.vt = pVar->vt;
  memset(&pPropVar.decVal.scale, 0, 14);
  PropertyFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(a1, a2, &pPropVar);
  if ( PropertyFromIDList >= 0 )
  {
    PropertyFromIDList = PropVariantToVariant(&pPropVar, pVar);
    PropVariantClear(&pPropVar);
  }
  return PropertyFromIDList;
}
