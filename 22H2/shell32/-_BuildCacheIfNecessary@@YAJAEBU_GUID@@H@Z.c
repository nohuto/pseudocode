/*
 * XREFs of ?_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z @ 0x1802CBBC0
 * Callers:
 *     SHReadImplementingClassesOfCategory @ 0x1802CC4D4 (SHReadImplementingClassesOfCategory.c)
 *     SHReadRequiringClassesOfCategory @ 0x1802CC518 (SHReadRequiringClassesOfCategory.c)
 * Callees:
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x1802CC110 (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 *     SHDoesComCatCacheExist @ 0x1802CC344 (SHDoesComCatCacheExist.c)
 */

__int64 __fastcall _BuildCacheIfNecessary(const struct _GUID *a1, int a2)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( (unsigned int)SHDoesComCatCacheExist() )
  {
    LOBYTE(v4) = a2 != 0;
    return (unsigned int)_WriteClassesOfCategory(a1, v4);
  }
  return v4;
}
