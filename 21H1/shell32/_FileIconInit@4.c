/*
 * XREFs of _FileIconInit@4 @ 0x69990210
 * Callers:
 *     _SHAddIconsToCache@4 @ 0x698EE346 (_SHAddIconsToCache@4.c)
 *     ?CreateInstance@CFSIconOverlayManager@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69901A35 (-CreateInstance@CFSIconOverlayManager@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IAEXIIJ@Z @ 0x699155DA (-_OnSystemParametersChanged@CDesktopBrowser@@IAEXIIJ@Z.c)
 *     _Shell_GetImageLists@8 @ 0x6996C060 (_Shell_GetImageLists@8.c)
 * Callees:
 *     ?FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x69912738 (-FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 */

DWORD __stdcall FileIconInit(int a1)
{
  int savedregs; // [esp+0h] [ebp+0h] BYREF

  return FileIconInitInternal(a1 != 0, (unsigned int)&savedregs);
}
