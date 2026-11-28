/*
 * XREFs of ?_IsSHILInited@@YGHXZ @ 0x699208D7
 * Callers:
 *     _SHAddIconsToCache@4 @ 0x698EE346 (_SHAddIconsToCache@4.c)
 *     ?CreateInstance@CFSIconOverlayManager@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69901A35 (-CreateInstance@CFSIconOverlayManager@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x69912738 (-FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     _Shell_SysColorChange@0 @ 0x699303B1 (_Shell_SysColorChange@0.c)
 *     _SHGetImageList@12 @ 0x69952310 (_SHGetImageList@12.c)
 *     _Shell_GetImageLists@8 @ 0x6996C060 (_Shell_GetImageLists@8.c)
 *     ?_InitDragHelper@@YGHXZ @ 0x69A91058 (-_InitDragHelper@@YGHXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall _IsSHILInited()
{
  int v0; // edi
  _DWORD *v2; // esi

  v0 = 0;
  if ( *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
    return 1;
  v2 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
  if ( GetCurrentThreadId() == *v2 )
    return 1;
  return v0;
}
