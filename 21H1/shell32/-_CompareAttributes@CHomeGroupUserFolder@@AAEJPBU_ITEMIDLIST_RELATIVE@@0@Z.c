/*
 * XREFs of ?_CompareAttributes@CHomeGroupUserFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69C62EE6
 * Callers:
 *     ?CompareIDs@CHomeGroupUserFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69C61CF0 (-CompareIDs@CHomeGroupUserFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 * Callees:
 *     _SHCompareResultFromInt@4 @ 0x6996B52D (_SHCompareResultFromInt@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetPropertyForItem@CHomeGroupUserFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69C636EE (-_GetPropertyForItem@CHomeGroupUserFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUt.c)
 */

int __thiscall CHomeGroupUserFolder::_CompareAttributes(
        CHomeGroupUserFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _ITEMIDLIST_RELATIVE *a3)
{
  int PropertyForItem; // esi
  int v5; // eax
  PROPVARIANT propvar1; // [esp+10h] [ebp-30h] BYREF
  PROPVARIANT propvar2; // [esp+20h] [ebp-20h] BYREF
  int v9; // [esp+3Ch] [ebp-4h]

  propvar1.vt = 0;
  v9 = 0;
  PropertyForItem = CHomeGroupUserFolder::_GetPropertyForItem(this, a2, &PKEY_SFGAOFlags, &propvar1);
  if ( PropertyForItem >= 0 )
  {
    propvar2.vt = 0;
    LOBYTE(v9) = 1;
    PropertyForItem = CHomeGroupUserFolder::_GetPropertyForItem(this, a3, &PKEY_SFGAOFlags, &propvar2);
    if ( PropertyForItem >= 0 )
    {
      v5 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
      PropertyForItem = SHCompareResultFromInt(v5);
    }
    PropVariantClear(&propvar2);
  }
  PropVariantClear(&propvar1);
  return PropertyForItem;
}
