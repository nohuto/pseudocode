/*
 * XREFs of ?_GetString@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAG@Z @ 0x69C6373F
 * Callers:
 *     ?GetUIObjectOf@CHomeGroupUserFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69C629A0 (-GetUIObjectOf@CHomeGroupUserFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?s_GetDisplayName@CHomeGroupUserFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z @ 0x69C63B50 (-s_GetDisplayName@CHomeGroupUserFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z.c)
 *     ?s_GetParsingName@CHomeGroupUserFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z @ 0x69C63B70 (-s_GetParsingName@CHomeGroupUserFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetPropertyForItem@CHomeGroupUserFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69C636EE (-_GetPropertyForItem@CHomeGroupUserFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUt.c)
 */

HRESULT __thiscall CHomeGroupUserFolder::_GetString(
        CHomeGroupUserFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        unsigned __int16 **ppszOut)
{
  HRESULT PropertyForItem; // esi
  PROPVARIANT propvar; // [esp+8h] [ebp-14h] BYREF

  *ppszOut = 0;
  PropertyForItem = CHomeGroupUserFolder::_GetPropertyForItem(this, a2, a3, &propvar);
  if ( PropertyForItem >= 0 )
  {
    PropertyForItem = PropVariantToStringAlloc(&propvar, ppszOut);
    PropVariantClear(&propvar);
  }
  return PropertyForItem;
}
