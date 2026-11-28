/*
 * XREFs of ?_BuildCacheIfNecessary@@YGJABU_GUID@@H@Z @ 0x69AD55B6
 * Callers:
 *     _SHReadImplementingClassesOfCategory@8 @ 0x69AD5CC5 (_SHReadImplementingClassesOfCategory@8.c)
 *     _SHReadRequiringClassesOfCategory@8 @ 0x69AD5CEA (_SHReadRequiringClassesOfCategory@8.c)
 * Callees:
 *     ?_WriteClassesOfCategory@@YGJABU_GUID@@H@Z @ 0x69AD59C3 (-_WriteClassesOfCategory@@YGJABU_GUID@@H@Z.c)
 *     _SHDoesComCatCacheExist@8 @ 0x69AD5B9C (_SHDoesComCatCacheExist@8.c)
 */

int __thiscall _BuildCacheIfNecessary(struct _GUID *this)
{
  int v1; // esi
  const struct _GUID *v3; // [esp+0h] [ebp-Ch]
  int v4; // [esp+4h] [ebp-8h]

  v1 = 0;
  if ( SHDoesComCatCacheExist(this) )
    return _WriteClassesOfCategory(v3, v4);
  return v1;
}
