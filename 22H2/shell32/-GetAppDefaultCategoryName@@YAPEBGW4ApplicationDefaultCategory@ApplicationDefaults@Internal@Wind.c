/*
 * XREFs of ?GetAppDefaultCategoryName@@YAPEBGW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x1802EB8AC
 * Callers:
 *     ?DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@E@Z @ 0x1802EB6D0 (-DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@.c)
 *     ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x1802EB9B4 (-IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall GetAppDefaultCategoryName(int a1)
{
  const WCHAR *v1; // rdx

  v1 = &pszStart;
  if ( !a1 )
    return L"Music";
  if ( a1 == 1 )
    return L"Video";
  return v1;
}
