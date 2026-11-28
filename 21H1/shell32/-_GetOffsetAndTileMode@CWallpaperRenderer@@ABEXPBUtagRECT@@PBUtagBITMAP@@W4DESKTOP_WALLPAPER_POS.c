/*
 * XREFs of ?_GetOffsetAndTileMode@CWallpaperRenderer@@ABEXPBUtagRECT@@PBUtagBITMAP@@W4DESKTOP_WALLPAPER_POSITION@@_NPAH4@Z @ 0x69C8EA62
 * Callers:
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QBEJPAUHDC__@@HH@Z @ 0x69C8C91D (-PaintWallpaperThumbnail@CWallpaperRenderer@@QBEJPAUHDC__@@HH@Z.c)
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@ABEXPAUHDC__@@ABUtagRECT@@PAPAUHBITMAP__@@@Z @ 0x69C8E02C (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@ABEXPAUHDC__@@ABUtagRECT@@PAPAUHBITMAP__@@@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CWallpaperRenderer::_GetOffsetAndTileMode(
        _DWORD *this,
        _DWORD *a2,
        int a3,
        int a4,
        char a5,
        int *a6,
        LONG *a7)
{
  int v7; // edx
  int v8; // ecx
  int result; // eax
  int v10; // ecx
  int v11; // eax
  LONG v12; // edi
  LONG v13; // [esp+10h] [ebp-20h]
  int SystemMetrics; // [esp+18h] [ebp-18h]
  tagRECT rcDst; // [esp+1Ch] [ebp-14h] BYREF

  v7 = a2[2] - *a2;
  v8 = a2[3] - a2[1];
  result = 0;
  memset(&rcDst, 0, sizeof(rcDst));
  v13 = v8;
  v10 = 2;
  SystemMetrics = v7;
  if ( a4 == 5 )
  {
    if ( this[3] == 3 )
    {
      v11 = this[2];
      if ( v11 )
      {
        CopyRect(&rcDst, (const RECT *)(v11 + 12));
        v7 = rcDst.right - rcDst.left;
        v12 = rcDst.bottom - rcDst.top;
        SystemMetrics = rcDst.right - rcDst.left;
        v10 = 2;
LABEL_11:
        *a6 = (v7 - *(_DWORD *)(a3 + 4)) / 2;
        if ( a5 || this[3] != 3 )
          v10 = 3;
        *a7 = (v12 - *(_DWORD *)(a3 + 8)) / v10;
        goto LABEL_15;
      }
    }
    SystemMetrics = GetSystemMetrics(78);
    result = GetSystemMetrics(79);
    v7 = SystemMetrics;
    v12 = result;
    v10 = 2;
  }
  else
  {
    v12 = v13;
  }
  if ( a4 <= 0 )
  {
LABEL_15:
    *a6 = (SystemMetrics - *(_DWORD *)(a3 + 4)) / 2;
    result = (v12 - *(_DWORD *)(a3 + 8)) / 2;
    *a7 = result;
    goto LABEL_16;
  }
  if ( a4 > 2 )
  {
    if ( a4 == 4 )
    {
      *a6 = (v7 - *(_DWORD *)(a3 + 4)) / 2;
      result = (v12 - *(_DWORD *)(a3 + 8)) / 3;
      *a7 = result;
      return result;
    }
    if ( a4 != 5 )
      goto LABEL_15;
    goto LABEL_11;
  }
  *a7 = 0;
  *a6 = 0;
LABEL_16:
  if ( a4 == 5 )
  {
    if ( this[3] == 3 && this[2] )
    {
      *a6 += rcDst.left;
      result = rcDst.top;
    }
    else
    {
      *a6 += GetSystemMetrics(76);
      result = GetSystemMetrics(77);
    }
    *a7 += result;
  }
  return result;
}
