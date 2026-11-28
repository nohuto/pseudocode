/*
 * XREFs of ?_CompareIDListProperty@CLayoutFolder@@AEAAJAEBU_tagpropertykey@@PEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18031AE4C
 * Callers:
 *     ?CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180318C60 (-CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180319920 (-GetPropertyFromIDList@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU.c)
 */

__int64 __fastcall CLayoutFolder::_CompareIDListProperty(
        CLayoutFolder *this,
        const struct _tagpropertykey *a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  int PropertyFromIDList; // ebx
  int v7; // eax
  VARIANT var2; // [rsp+20h] [rbp-58h] BYREF
  VARIANT var1; // [rsp+38h] [rbp-40h] BYREF

  memset(&var1, 0, sizeof(var1));
  PropertyFromIDList = CItemIDFactory<NSITEM,3203132928>::GetPropertyFromIDList((__int64)a3, (__int64)a2, &var1);
  if ( PropertyFromIDList >= 0 )
  {
    memset(&var2, 0, sizeof(var2));
    PropertyFromIDList = CItemIDFactory<NSITEM,3203132928>::GetPropertyFromIDList((__int64)a4, (__int64)a2, &var2);
    if ( PropertyFromIDList >= 0 )
    {
      v7 = VariantCompare(&var1, &var2);
      if ( v7 >= 0 )
        PropertyFromIDList = v7 > 0;
      else
        PropertyFromIDList = 0xFFFF;
      VariantClear(&var2);
    }
    VariantClear(&var1);
  }
  return (unsigned int)PropertyFromIDList;
}
