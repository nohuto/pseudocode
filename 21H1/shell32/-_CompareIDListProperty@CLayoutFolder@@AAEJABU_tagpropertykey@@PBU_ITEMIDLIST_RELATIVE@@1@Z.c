/*
 * XREFs of ?_CompareIDListProperty@CLayoutFolder@@AAEJABU_tagpropertykey@@PBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x69B153B2
 * Callers:
 *     ?CompareIDs@CLayoutFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B137B0 (-CompareIDs@CLayoutFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 * Callees:
 *     _SHCompareResultFromInt@4 @ 0x6996B52D (_SHCompareResultFromInt@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B141D4 (-GetPropertyFromIDList@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SGJPBU_ITEMIDLIST_RELA_ea_69B141D4.c)
 */

HRESULT __thiscall CLayoutFolder::_CompareIDListProperty(
        CLayoutFolder *this,
        const struct _tagpropertykey *a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  HRESULT PropertyFromIDList; // esi
  int v5; // eax
  VARIANT var1; // [esp+10h] [ebp-2Ch] BYREF
  VARIANT var2; // [esp+20h] [ebp-1Ch] BYREF

  memset(&var1, 0, sizeof(var1));
  PropertyFromIDList = CItemIDFactory<NSITEM,3203132928>::GetPropertyFromIDList((int)a3, a2, &var1);
  if ( PropertyFromIDList >= 0 )
  {
    memset(&var2, 0, sizeof(var2));
    PropertyFromIDList = CItemIDFactory<NSITEM,3203132928>::GetPropertyFromIDList((int)a4, a2, &var2);
    if ( PropertyFromIDList >= 0 )
    {
      v5 = VariantCompare(&var1, &var2);
      PropertyFromIDList = SHCompareResultFromInt(v5);
      VariantClear(&var2);
    }
    VariantClear(&var1);
  }
  return PropertyFromIDList;
}
