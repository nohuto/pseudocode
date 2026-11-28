/*
 * XREFs of ?CompareIDs@CAppSuggestedLocationsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69BA5B90
 * Callers:
 *     <none>
 * Callees:
 *     _SHCompareResultFromInt@4 @ 0x6996B52D (_SHCompareResultFromInt@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x69AF2611 (-CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69BA5E6E (-GetPropertyFromIDList@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_ta.c)
 */

int __stdcall CAppSuggestedLocationsFolder::CompareIDs(
        CAppSuggestedLocationsFolder *this,
        int a2,
        struct IShellFolder2 *a3,
        struct IShellFolder2 *a4)
{
  int v4; // esi
  struct IShellFolder2 *v5; // edi
  const struct _ITEMIDLIST_RELATIVE *v7; // [esp+0h] [ebp-40h]
  const struct _ITEMIDLIST_RELATIVE *v8; // [esp+4h] [ebp-3Ch]
  PROPVARIANT propvar2; // [esp+18h] [ebp-28h] BYREF
  PROPVARIANT propvar1; // [esp+28h] [ebp-18h] BYREF

  memset(&propvar1, 0, sizeof(propvar1));
  v4 = 0;
  if ( CItemIDFactory<NSITEM,602722783>::GetPropertyFromIDList(&propvar1) < 0 )
  {
    v5 = a4;
  }
  else
  {
    memset(&propvar2, 0, sizeof(propvar2));
    v5 = a4;
    if ( CItemIDFactory<NSITEM,602722783>::GetPropertyFromIDList(&propvar2) >= 0 )
    {
      v4 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
      PropVariantClear(&propvar2);
    }
    PropVariantClear(&propvar1);
    if ( v4 )
      return SHCompareResultFromInt(v4);
  }
  return CompareIDsImpl(a2, this != (CAppSuggestedLocationsFolder *)20 ? this : 0, a3, v5, v7, v8);
}
