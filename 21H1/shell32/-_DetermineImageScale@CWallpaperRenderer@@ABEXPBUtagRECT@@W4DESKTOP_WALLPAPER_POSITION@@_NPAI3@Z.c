/*
 * XREFs of ?_DetermineImageScale@CWallpaperRenderer@@ABEXPBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPAI3@Z @ 0x69C8E605
 * Callers:
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QBEJPAUHDC__@@HH@Z @ 0x69C8C91D (-PaintWallpaperThumbnail@CWallpaperRenderer@@QBEJPAUHDC__@@HH@Z.c)
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@ABE_NPAUHDC__@@PBUtagRECT@@PAW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__@@@Z @ 0x69C8EBCD (-_GetWallpaperBitmap@CWallpaperRenderer@@ABE_NPAUHDC__@@PBUtagRECT@@PAW4DESKTOP_WALLPAPER_POSITI.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __ftol2 @ 0x699A8400 (__ftol2.c)
 *     ?GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QAEXHHPAUtagRECT@@@Z @ 0x69C8C1BA (-GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QAEXHHPAUtagRECT@@@Z.c)
 */

int __thiscall CWallpaperRenderer::_DetermineImageScale(_DWORD *this, _DWORD *a2, int a3, char a4, int *a5, int *a6)
{
  unsigned __int64 v6; // rax
  int SystemMetrics; // esi
  int v9; // ecx
  int v10; // ecx
  double v11; // st7
  double v12; // st6
  double v13; // st5
  LONG v15; // [esp+Ch] [ebp-28h]
  float v16; // [esp+Ch] [ebp-28h]
  LONG v17; // [esp+10h] [ebp-24h]
  float v18; // [esp+10h] [ebp-24h]
  float v19; // [esp+14h] [ebp-20h]
  float v20; // [esp+14h] [ebp-20h]
  float v21; // [esp+14h] [ebp-20h]
  float v22; // [esp+18h] [ebp-1Ch]
  float v23; // [esp+18h] [ebp-1Ch]
  float v24; // [esp+18h] [ebp-1Ch]
  struct tagRECT v25; // [esp+1Ch] [ebp-18h] BYREF

  HIDWORD(v6) = a6;
  SystemMetrics = a2[2] - *a2;
  v9 = a2[3] - a2[1];
  v17 = SystemMetrics;
  v15 = v9;
  if ( a3 == 5 )
  {
    if ( this[3] == 3 )
    {
      v10 = this[2];
      if ( v10 )
      {
        CMultimonWallpaperState::CMultimonSpanLayout::GetLargestNonclippedRectangle(
          (CMultimonWallpaperState::CMultimonSpanLayout *)(v10 + 4),
          *a5,
          *a6,
          &v25);
        v17 = v25.right - v25.left;
        v15 = v25.bottom - v25.top;
        goto LABEL_7;
      }
    }
    SystemMetrics = GetSystemMetrics(78);
    v17 = SystemMetrics;
    v6 = __PAIR64__((unsigned int)a6, GetSystemMetrics(79));
    v9 = v6;
    v15 = v6;
  }
  if ( a3 == 2 )
  {
    LODWORD(v6) = a5;
    *a5 = SystemMetrics;
    *(_DWORD *)HIDWORD(v6) = v9;
    return v6;
  }
LABEL_7:
  LODWORD(v6) = a3 - 3;
  if ( (unsigned int)(a3 - 3) <= 2 )
  {
    v22 = (float)(unsigned int)*a5;
    v11 = v22;
    v23 = (float)v17;
    v24 = v23 / v11;
    v16 = (float)v15;
    v19 = (float)(unsigned int)*a6;
    v20 = v16 / v19;
    if ( a4 || this[3] != 3 )
    {
      v12 = v24;
      v13 = v20;
      if ( v20 < (double)v24 )
        goto LABEL_14;
    }
    else
    {
      v12 = v24;
      v13 = v20;
      if ( v20 > (double)v24 )
        goto LABEL_14;
    }
    v12 = v13;
LABEL_14:
    v18 = v12;
    *a5 = (unsigned __int64)(v11 * v18 + 0.5);
    v21 = (float)(unsigned int)*a6;
    v6 = (unsigned __int64)(v18 * v21 + 0.5);
    *a6 = v6;
  }
  return v6;
}
