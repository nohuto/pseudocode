/*
 * XREFs of ?GetAppDefaultCategoryName@@YGPBGW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x69AB7CF9
 * Callers:
 *     ?IsFeaturedApplicationDisabled@@YG_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x69AB8894 (-IsFeaturedApplicationDisabled@@YG_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 *     ?DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UAGJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@E@Z @ 0x69AEE560 (-DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UAGJW4ApplicationDefaultCategory@A.c)
 * Callees:
 *     <none>
 */

const WCHAR *__thiscall GetAppDefaultCategoryName(void *this)
{
  const WCHAR *result; // eax

  result = &pszSubIdList;
  if ( !this )
    return L"Music";
  if ( this == (void *)1 )
    return L"Video";
  return result;
}
