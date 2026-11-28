/*
 * XREFs of ?_GetAttributes@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@KPAK@Z @ 0x69C63674
 * Callers:
 *     ?GetAttributesOf@CHomeGroupUserFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69C62210 (-GetAttributesOf@CHomeGroupUserFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetPropertyForItem@CHomeGroupUserFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69C636EE (-_GetPropertyForItem@CHomeGroupUserFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUt.c)
 *     ?_ValidateItem@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@@Z @ 0x69C638C6 (-_ValidateItem@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@@Z.c)
 */

HRESULT __thiscall CHomeGroupUserFolder::_GetAttributes(
        CHomeGroupUserFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        unsigned int *a4)
{
  HRESULT PropertyForItem; // esi
  CHomeGroupUserFolder *v5; // ecx
  PROPVARIANT propvarIn; // [esp+10h] [ebp-1Ch] BYREF
  ULONG pulRet; // [esp+20h] [ebp-Ch] BYREF

  PropertyForItem = CHomeGroupUserFolder::_GetPropertyForItem(this, a2, &PKEY_SFGAOFlags, &propvarIn);
  if ( PropertyForItem >= 0 )
  {
    PropertyForItem = PropVariantToUInt32(&propvarIn, &pulRet);
    if ( PropertyForItem >= 0 )
    {
      *a4 = a3 & pulRet;
      if ( (a3 & 0x1000000) != 0 )
        PropertyForItem = CHomeGroupUserFolder::_ValidateItem(v5, a2);
    }
    PropVariantClear(&propvarIn);
  }
  return PropertyForItem;
}
