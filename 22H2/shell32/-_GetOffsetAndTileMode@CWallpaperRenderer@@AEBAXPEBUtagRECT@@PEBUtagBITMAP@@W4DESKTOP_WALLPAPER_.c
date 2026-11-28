/*
 * XREFs of ?_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAH4@Z @ 0x180503D8C
 * Callers:
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x1805013DC (-PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z.c)
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x180502FC4 (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

void __fastcall CWallpaperRenderer::_GetOffsetAndTileMode(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        int a4,
        char a5,
        int *a6,
        int *a7)
{
  int SystemMetrics; // esi
  int v10; // r10d
  const RECT *v12; // rdx
  int v13; // ecx
  LONG top; // eax
  tagRECT v15; // [rsp+20h] [rbp-38h] BYREF

  SystemMetrics = a2[2] - *a2;
  v10 = a2[3] - a2[1];
  v15 = 0LL;
  if ( a4 == 5 )
  {
    if ( *(_DWORD *)(a1 + 24) == 3 )
    {
      v12 = *(const RECT **)(a1 + 16);
      if ( v12 )
      {
        CopyRect(&v15, v12 + 1);
        SystemMetrics = v15.right - v15.left;
        v10 = v15.bottom - v15.top;
LABEL_10:
        *a6 = (SystemMetrics - *(_DWORD *)(a3 + 4)) / 2;
        if ( a5 || (v13 = 2, *(_DWORD *)(a1 + 24) != 3) )
          v13 = 3;
        *a7 = (v10 - *(_DWORD *)(a3 + 8)) / v13;
        goto LABEL_14;
      }
    }
    SystemMetrics = GetSystemMetrics(78);
    v10 = GetSystemMetrics(79);
  }
  if ( a4 <= 0 )
  {
LABEL_14:
    *a6 = (SystemMetrics - *(_DWORD *)(a3 + 4)) / 2;
    *a7 = (v10 - *(_DWORD *)(a3 + 8)) / 2;
    goto LABEL_15;
  }
  if ( a4 > 2 )
  {
    if ( a4 == 4 )
    {
      *a6 = (SystemMetrics - *(_DWORD *)(a3 + 4)) / 2;
      *a7 = (v10 - *(_DWORD *)(a3 + 8)) / 3;
      return;
    }
    if ( a4 != 5 )
      goto LABEL_14;
    goto LABEL_10;
  }
  *a7 = 0;
  *a6 = 0;
LABEL_15:
  if ( a4 == 5 )
  {
    if ( *(_DWORD *)(a1 + 24) == 3 && *(_QWORD *)(a1 + 16) )
    {
      *a6 += v15.left;
      top = v15.top;
    }
    else
    {
      *a6 += GetSystemMetrics(76);
      top = GetSystemMetrics(77);
    }
    *a7 += top;
  }
}
