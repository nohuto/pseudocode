/*
 * XREFs of ?IsFileExtension@@YGHPBG@Z @ 0x101A64DF
 * Callers:
 *     ?ClearUserChoice@@YGXPAUHKEY__@@PBG_N@Z @ 0x101A5F36 (-ClearUserChoice@@YGXPAUHKEY__@@PBG_N@Z.c)
 *     ?SetUserAssoc@@YGJW4UASET@@PBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x103BE318 (-SetUserAssoc@@YGJW4UASET@@PBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall IsFileExtension(_WORD *this)
{
  return this && *this == 46;
}
