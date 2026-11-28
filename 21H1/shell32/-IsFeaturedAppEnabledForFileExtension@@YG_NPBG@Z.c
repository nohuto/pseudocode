/*
 * XREFs of ?IsFeaturedAppEnabledForFileExtension@@YG_NPBG@Z @ 0x69BD799A
 * Callers:
 *     ?ApplyDefaultAssociationsXml@@YGJPAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69BD6C73 (-ApplyDefaultAssociationsXml@@YGJPAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?IsFeaturedApplicationDisabled@@YG_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x69AB8894 (-IsFeaturedApplicationDisabled@@YG_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 *     ?GetCategoryForFileExtension@@YGJPBGPAW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x69BD7873 (-GetCategoryForFileExtension@@YGJPBGPAW4ApplicationDefaultCategory@ApplicationDefaults@Internal@.c)
 */

bool __usercall IsFeaturedAppEnabledForFileExtension@<al>(void *a1@<ecx>, va_list a2@<edi>)
{
  void *v3; // [esp+0h] [ebp-4h] BYREF

  v3 = a1;
  return GetCategoryForFileExtension((const WCHAR *)a1, (int *)&v3) < 0 || !IsFeaturedApplicationDisabled(v3, a2);
}
