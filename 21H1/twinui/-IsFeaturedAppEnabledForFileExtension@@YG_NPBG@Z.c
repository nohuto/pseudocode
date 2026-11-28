/*
 * XREFs of ?IsFeaturedAppEnabledForFileExtension@@YG_NPBG@Z @ 0x10286030
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AAEIXZ @ 0x10289759 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AAEIXZ.c)
 * Callees:
 *     ?GetCategoryForFileExtension@@YGJPBGPAW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x10284F10 (-GetCategoryForFileExtension@@YGJPBGPAW4ApplicationDefaultCategory@ApplicationDefaults@Internal@.c)
 *     ?IsFeaturedApplicationDisabled@@YG_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x10286057 (-IsFeaturedApplicationDisabled@@YG_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 */

bool __thiscall IsFeaturedAppEnabledForFileExtension(const WCHAR *this)
{
  int v2; // [esp+4h] [ebp-4h] BYREF

  return GetCategoryForFileExtension(this, &v2) < 0 || !(unsigned __int8)IsFeaturedApplicationDisabled(v2);
}
