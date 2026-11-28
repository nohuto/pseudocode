/*
 * XREFs of ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x180501820
 * Callers:
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804F6EE0 (-_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 * Callees:
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x180098354 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?WriteWallpaperStyleToReg@@YAJK@Z @ 0x1804E363C (-WriteWallpaperStyleToReg@@YAJK@Z.c)
 *     ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ @ 0x1804FF84C (-CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ.c)
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x180500880 (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x180500B44 (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x180500DC0 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z @ 0x180500E70 (-GetSize@CTranscodedImage@@UEAAJPEAI0@Z.c)
 */

char __fastcall CWallpaperRenderer::SetWallpaperPosition(__int64 a1, int a2, char a3, _BYTE *a4)
{
  int v5; // eax
  char v9; // di
  CMultimonWallpaperState *v10; // rcx
  bool v11; // si
  struct CTranscodedImage *LastUpdatedImage; // rax
  CTranscodedImage *v13; // rbp
  __int64 v14; // r8
  __int64 v15; // rcx
  unsigned int v17[2]; // [rsp+30h] [rbp-258h] BYREF
  unsigned int v18; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v19[264]; // [rsp+40h] [rbp-248h] BYREF

  *a4 = 0;
  v5 = *(_DWORD *)(a1 + 24);
  if ( v5 == a2 )
    return 0;
  v9 = 1;
  if ( (((v5 - 1) & 0xFFFFFFFB) == 0 || *(_BYTE *)(a1 + 56))
    && ((a2 - 1) & 0xFFFFFFFB) != 0
    && (unsigned int)CWallpaperRenderer::CountActiveMonitors((CWallpaperRenderer *)a1) > 1 )
  {
    *(_BYTE *)(a1 + 57) = 1;
    *a4 = 1;
  }
  *(_BYTE *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 24) = a2;
  WriteWallpaperStyleToReg(a2);
  v10 = *(CMultimonWallpaperState **)(a1 + 16);
  if ( v10 )
  {
    v11 = ((*(_DWORD *)(a1 + 24) - 1) & 0xFFFFFFFB) == 0;
    LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(v10, 0);
    v13 = LastUpdatedImage;
    if ( LastUpdatedImage && (int)CTranscodedImage::GetPath((const WCHAR *)LastUpdatedImage, (char *)v19, 0x104u) >= 0 )
    {
      if ( !v11 )
      {
        if ( (int)CTranscodedImage::GetSize(v13, v17, &v18) < 0 )
          return v9;
        v15 = *(_QWORD *)(a1 + 16);
        v17[1] = v18;
        if ( (unsigned int)CMultimonWallpaperState::GetImageOrientation(v15, (int *)v17, 1) != 3 )
          return v9;
        *(_BYTE *)(a1 + 56) = 1;
        v11 = 1;
      }
      if ( !a3 )
      {
        LOBYTE(v14) = 1;
        (*(void (__fastcall **)(_QWORD, unsigned __int16 *, __int64, _QWORD, char))(**(_QWORD **)(a1 + 8) + 8LL))(
          *(_QWORD *)(a1 + 8),
          v19,
          v14,
          0LL,
          1);
      }
    }
    if ( v11 )
      CMultimonWallpaperState::ResetImages(*(HDPA **)(a1 + 16));
  }
  return v9;
}
