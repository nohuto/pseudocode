/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B83448
 * Callers:
 *     ?GetDetailsEx@CTasksFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B83160 (-GetDetailsEx@CTasksFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B833F7 (-GetPropertyFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_t.c)
 */

HRESULT __fastcall CItemIDFactory<TASKIDL,587303731>::GetPropertyFromIDList(
        int a1,
        const PROPERTYKEY *a2,
        VARIANT *pVar)
{
  HRESULT PropertyFromIDList; // esi
  PROPVARIANT pPropVar; // [esp+Ch] [ebp-14h] BYREF

  pPropVar.vt = pVar->vt;
  memset(&pPropVar.decVal.scale, 0, 14);
  PropertyFromIDList = CItemIDFactory<TASKIDL,587303731>::GetPropertyFromIDList(a1, a2, &pPropVar);
  if ( PropertyFromIDList >= 0 )
  {
    PropertyFromIDList = PropVariantToVariant(&pPropVar, pVar);
    PropVariantClear(&pPropVar);
  }
  return PropertyFromIDList;
}
