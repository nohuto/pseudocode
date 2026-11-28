/*
 * XREFs of ?_GetJumboIconSizeCB@@YGXPAUtagSIZE@@@Z @ 0x69912B60
 * Callers:
 *     ?FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x69912738 (-FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?GetIconSize@@YGXW4ICONSIZE@@PAUtagSIZE@@@Z @ 0x69912B94 (-GetIconSize@@YGXW4ICONSIZE@@PAUtagSIZE@@@Z.c)
 */

void __stdcall _GetJumboIconSizeCB(struct tagSIZE *a1)
{
  GetIconSize(3, a1);
}
