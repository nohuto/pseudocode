/*
 * XREFs of _SHReadImplementingClassesOfCategory@8 @ 0x69AD5CC5
 * Callers:
 *     ?Next@CSHEnumClassesOfCategories@@UAGJKPAU_GUID@@PAK@Z @ 0x69AD5460 (-Next@CSHEnumClassesOfCategories@@UAGJKPAU_GUID@@PAK@Z.c)
 * Callees:
 *     ?_BuildCacheIfNecessary@@YGJABU_GUID@@H@Z @ 0x69AD55B6 (-_BuildCacheIfNecessary@@YGJABU_GUID@@H@Z.c)
 *     ?_ReadClassesOfCategory@@YGJABU_GUID@@PAPAU_DSA@@PBG@Z @ 0x69AD57DC (-_ReadClassesOfCategory@@YGJABU_GUID@@PAPAU_DSA@@PBG@Z.c)
 */

int __fastcall SHReadImplementingClassesOfCategory(struct _GUID *a1, unsigned __int8 *a2)
{
  int result; // eax
  struct _DSA **v5; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v6; // [esp+4h] [ebp-4h]

  result = _BuildCacheIfNecessary(a1);
  if ( result >= 0 )
    return _ReadClassesOfCategory(a2, a1, (va_list)a2, L"Implementing", v5, v6);
  return result;
}
