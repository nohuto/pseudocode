/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69BBE03E
 * Callers:
 *     ?GetDetailsEx@CCommandFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69BBDD50 (-GetDetailsEx@CCommandFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69BBDFD7 (-GetPropertyFromIDList@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SGJPBU_ITEMIDLIST_RELATIVE@@AB.c)
 */

HRESULT __fastcall CItemIDFactory<COMMANDITEM,117842473>::GetPropertyFromIDList(
        unsigned __int16 *a1,
        const PROPERTYKEY *a2,
        VARIANT *pVar)
{
  HRESULT PropertyFromIDList; // esi
  PROPVARIANT pPropVar; // [esp+Ch] [ebp-14h] BYREF

  pPropVar.vt = pVar->vt;
  memset(&pPropVar.decVal.scale, 0, 14);
  PropertyFromIDList = CItemIDFactory<COMMANDITEM,117842473>::GetPropertyFromIDList(a1, a2, &pPropVar);
  if ( PropertyFromIDList >= 0 )
  {
    PropertyFromIDList = PropVariantToVariant(&pPropVar, pVar);
    PropVariantClear(&pPropVar);
  }
  return PropertyFromIDList;
}
