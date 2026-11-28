/*
 * XREFs of ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@ABEXPAUHDC__@@ABUtagRECT@@PAPAUHBITMAP__@@@Z @ 0x69C8E02C
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QAEXIPAUHWND__@@0PAUHMONITOR__@@1PAUHDC__@@PBUtagRECT@@33@Z @ 0x69932A19 (-PaintMonitor@CWallpaperRenderer@@QAEXIPAUHWND__@@0PAUHMONITOR__@@1PAUHDC__@@PBUtagRECT@@33@Z.c)
 *     ?PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QAEXXZ @ 0x69C8C811 (-PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QAEXXZ.c)
 * Callees:
 *     ?Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z @ 0x6992FCEB (-Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetOffsetAndTileMode@CWallpaperRenderer@@ABEXPBUtagRECT@@PBUtagBITMAP@@W4DESKTOP_WALLPAPER_POSITION@@_NPAH4@Z @ 0x69C8EA62 (-_GetOffsetAndTileMode@CWallpaperRenderer@@ABEXPBUtagRECT@@PBUtagBITMAP@@W4DESKTOP_WALLPAPER_POS.c)
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@ABE_NPAUHDC__@@PBUtagRECT@@PAW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__@@@Z @ 0x69C8EBCD (-_GetWallpaperBitmap@CWallpaperRenderer@@ABE_NPAUHDC__@@PBUtagRECT@@PAW4DESKTOP_WALLPAPER_POSITI.c)
 */

void __thiscall CWallpaperRenderer::_CreateBitmapOfDesktopWallpaper(
        CWallpaperRenderer *this,
        HDC a2,
        const struct tagRECT *a3,
        HBITMAP *a4)
{
  int v6; // ebx
  bool v7; // zf
  int v8; // eax
  HDC CompatibleDC; // eax
  LONG v10; // esi
  HBITMAP CompatibleBitmap; // eax
  HDC v12; // esi
  LONG v13; // esi
  int SystemMetrics; // eax
  int v15; // ecx
  int v16; // esi
  HDC v17; // ebx
  LONG v18; // eax
  int v19; // edx
  int v20; // eax
  int v21; // edx
  int v22; // esi
  int v23; // edi
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // edi
  int v30; // eax
  HDC v31; // esi
  LONG v32; // edi
  void **v33; // [esp+0h] [ebp-74h]
  HBITMAP *v34; // [esp+4h] [ebp-70h]
  int v35; // [esp+Ch] [ebp-68h]
  int v36; // [esp+10h] [ebp-64h]
  LONG v37; // [esp+14h] [ebp-60h] BYREF
  HGDIOBJ v38; // [esp+18h] [ebp-5Ch]
  struct tagSIZE *v39; // [esp+1Ch] [ebp-58h]
  int w; // [esp+20h] [ebp-54h]
  int x; // [esp+24h] [ebp-50h] BYREF
  HDC hdc; // [esp+28h] [ebp-4Ch]
  HDC hDC; // [esp+2Ch] [ebp-48h]
  int y; // [esp+30h] [ebp-44h] BYREF
  int x1; // [esp+34h] [ebp-40h] BYREF
  bool v46; // [esp+3Bh] [ebp-39h]
  HGDIOBJ v47; // [esp+3Ch] [ebp-38h] BYREF
  HGDIOBJ h; // [esp+40h] [ebp-34h] BYREF
  _BYTE pv[4]; // [esp+44h] [ebp-30h] BYREF
  int v50; // [esp+48h] [ebp-2Ch]
  int cy; // [esp+4Ch] [ebp-28h]
  RECT rc; // [esp+5Ch] [ebp-18h] BYREF

  *a4 = 0;
  v39 = (struct tagSIZE *)a4;
  v6 = a3->bottom - a3->top;
  v7 = *((_BYTE *)this + 32) == 0;
  w = a3->right - a3->left;
  v35 = v6;
  if ( v7 )
    v8 = *((_DWORD *)this + 3);
  else
    v8 = 5;
  x1 = v8;
  v46 = 0;
  if ( !CWallpaperRenderer::_GetWallpaperBitmap(this, a2, a3, (enum DESKTOP_WALLPAPER_POSITION *)&x1, (HBITMAP *)&h) )
    goto LABEL_68;
  CompatibleDC = CreateCompatibleDC(0);
  hdc = CompatibleDC;
  if ( CompatibleDC )
  {
    v38 = SelectObject(CompatibleDC, h);
    if ( v38 )
    {
      if ( GetObjectW(h, 24, pv) == 24 )
      {
        CWallpaperRenderer::_GetOffsetAndTileMode(this, a3, pv, x1, 0, &x, &y);
        hDC = CreateCompatibleDC(0);
        if ( hDC )
        {
          v10 = w;
          CompatibleBitmap = CreateCompatibleBitmap(hdc, w, v6);
          v39->cx = (LONG)CompatibleBitmap;
          if ( CompatibleBitmap )
          {
            v47 = SelectObject(hDC, CompatibleBitmap);
            if ( v47 )
            {
              rc.left = 0;
              rc.top = 0;
              rc.right = v10;
              v12 = hDC;
              rc.bottom = v6;
              FillRect(hDC, &rc, (HBRUSH)2);
              if ( x1 == 1 )
              {
                v13 = a3->left - GetSystemMetrics(76);
                x1 = a3->top;
                SystemMetrics = GetSystemMetrics(77);
                y = a3->left - v13 % v50;
                v15 = cy;
                v16 = x1 - (x1 - SystemMetrics) % cy;
                if ( v16 < a3->bottom )
                {
                  v17 = hdc;
                  v18 = y;
                  do
                  {
                    v19 = v18;
                    x1 = v18;
                    if ( v18 < a3->right )
                    {
                      v20 = v50;
                      do
                      {
                        v7 = !BitBlt(hDC, v19 - a3->left, v16 - a3->top, v20, v15, v17, 0, 0, 0xCC0020u);
                        v20 = v50;
                        v15 = cy;
                        v46 = !v7;
                        v19 = v50 + x1;
                        x1 = v19;
                      }
                      while ( v19 < a3->right );
                      v18 = y;
                    }
                    v16 += v15;
                  }
                  while ( v16 < a3->bottom );
                  v6 = v35;
                }
              }
              else if ( x1 == 5 )
              {
                v46 = BitBlt(v12, x - a3->left, y - a3->top, v50, cy, hdc, 0, 0, 0xCC0020u);
              }
              else
              {
                v21 = y;
                if ( y >= 0 )
                  y = 0;
                else
                  y = -y;
                v22 = x;
                if ( x >= 0 )
                  x1 = 0;
                else
                  x1 = -x;
                if ( v21 <= 0 )
                  v23 = 0;
                else
                  v23 = v21;
                if ( v21 >= 0 )
                  v24 = 0;
                else
                  v24 = v21;
                if ( v6 - v23 >= cy + v24 )
                {
                  if ( v21 >= 0 )
                    v26 = 0;
                  else
                    v26 = v21;
                  v36 = cy + v26;
                }
                else
                {
                  if ( v21 <= 0 )
                    v25 = 0;
                  else
                    v25 = v21;
                  v36 = v6 - v25;
                }
                if ( x <= 0 )
                  x = 0;
                if ( v22 >= 0 )
                  v27 = 0;
                else
                  v27 = v22;
                if ( w - x >= v50 + v27 )
                {
                  if ( v22 >= 0 )
                    v30 = 0;
                  else
                    v30 = v22;
                  v29 = v30 + v50;
                }
                else
                {
                  if ( v22 <= 0 )
                    v28 = 0;
                  else
                    v28 = v22;
                  v29 = w - v28;
                }
                if ( v21 <= 0 )
                  v21 = 0;
                if ( v22 <= 0 )
                  v22 = 0;
                if ( BitBlt(hDC, v22, v21, v29, v36, hdc, x1, y, 0xCC0020u) )
                  v46 = 1;
              }
              SelectObject(hDC, v47);
            }
          }
          DeleteObject(hDC);
        }
      }
      SelectObject(hdc, v38);
    }
    DeleteDC(hdc);
  }
  DeleteObject(h);
  if ( !v46 )
  {
LABEL_68:
    v31 = CreateCompatibleDC(0);
    if ( v31 )
    {
      v32 = w;
      v37 = w;
      v38 = (HGDIOBJ)-v6;
      if ( Create32BitHBITMAP(&v37, v31, &v47, v39, v33, v34) >= 0 )
      {
        v38 = SelectObject(v31, (HGDIOBJ)v39->cx);
        if ( v38 )
        {
          rc.left = 0;
          rc.top = 0;
          rc.right = v32;
          rc.bottom = v6;
          if ( GetSystemMetrics(67) )
            PatBlt(v31, 0, 0, v32, v6, 0x42u);
          else
            FillRect(v31, &rc, (HBRUSH)2);
          SelectObject(v31, v38);
        }
      }
      DeleteObject(v31);
    }
  }
}
