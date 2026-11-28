/*
 * XREFs of ?s_GetTranscodedImagePath@CTranscodedImage@@SGPAGXZ @ 0x69909C08
 * Callers:
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IAEXXZ @ 0x69906D2B (-_HandleSlideshowEnableDisable@CDesktopBrowser@@IAEXXZ.c)
 *     ?InitializeImages@CWallpaperRenderer@@QAEX_N@Z @ 0x69909B1D (-InitializeImages@CWallpaperRenderer@@QAEX_N@Z.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AAEJHHW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__@@@Z @ 0x6992FD9A (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AAEJHHW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__.c)
 *     ?Enable@CDesktopWallpaper@@UAGJH@Z @ 0x69C883F0 (-Enable@CDesktopWallpaper@@UAGJH@Z.c)
 *     ?GetSlideshow@CDesktopWallpaper@@UAGJPAPAUIShellItemArray@@@Z @ 0x69C88890 (-GetSlideshow@CDesktopWallpaper@@UAGJPAPAUIShellItemArray@@@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8B795 (-DisplayImage@CWallpaperRenderer@@QAEJJ@Z.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SGJXZ @ 0x69C8F8C8 (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SGJXZ.c)
 * Callees:
 *     ?_GetTranscodedImagePath@CTranscodedImage@@KGJHPAGI@Z @ 0x6992EA12 (-_GetTranscodedImagePath@CTranscodedImage@@KGJHPAGI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_GetTranscodedImagePath@CTranscodedImage@@SGPAGXZ @ 0x69909C08
 * Reason: Hex-Rays returned no pseudocode for 0x69909C08
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069909C08: cmp     ?s_szTranscodedImagePath@?1??s_GetTranscodedImagePath@CTranscodedImage@@SGPAGXZ@4PAGA, 0; ushort * `CTranscodedImage::s_GetTranscodedImagePath(void)'::`2'::s_szTranscodedImagePath
 * 0000000069909C10: push    esi; unsigned __int16 *
 * 0000000069909C11: mov     esi, offset ?s_szTranscodedImagePath@?1??s_GetTranscodedImagePath@CTranscodedImage@@SGPAGXZ@4PAGA; ushort * `CTranscodedImage::s_GetTranscodedImagePath(void)'::`2'::s_szTranscodedImagePath
 * 0000000069909C16: jz      short loc_69909C1C
 * 0000000069909C18: mov     eax, esi
 * 0000000069909C1A: pop     esi
 * 0000000069909C1B: retn
 * 0000000069909C1C: push    ecx; int
 * 0000000069909C1D: mov     edx, esi
 * 0000000069909C1F: or      ecx, 0FFFFFFFFh
 * 0000000069909C22: call    ?_GetTranscodedImagePath@CTranscodedImage@@KGJHPAGI@Z; CTranscodedImage::_GetTranscodedImagePath(int,ushort *,uint)
 * 0000000069909C27: jmp     short loc_69909C18
 */
