/*
 * XREFs of ?_GetString@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAG@Z @ 0x69B6A6BE
 * Callers:
 *     ?_GetIconExtractor@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B6A512 (-_GetIconExtractor@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?s_GetDisplayName@COtherUsersFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z @ 0x69B6ADA0 (-s_GetDisplayName@COtherUsersFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z.c)
 *     ?s_GetParsingName@COtherUsersFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z @ 0x69B6ADC0 (-s_GetParsingName@COtherUsersFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetPropertyForItem@COtherUsersFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B6A663 (-_GetPropertyForItem@COtherUsersFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagP.c)
 */

HRESULT __thiscall COtherUsersFolder::_GetString(
        COtherUsersFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        unsigned __int16 **ppszOut)
{
  HRESULT PropertyForItem; // esi
  PROPVARIANT propvar; // [esp+8h] [ebp-14h] BYREF

  *ppszOut = 0;
  PropertyForItem = COtherUsersFolder::_GetPropertyForItem(this, a2, a3, &propvar);
  if ( PropertyForItem >= 0 )
  {
    PropertyForItem = PropVariantToStringAlloc(&propvar, ppszOut);
    PropVariantClear(&propvar);
  }
  return PropertyForItem;
}
