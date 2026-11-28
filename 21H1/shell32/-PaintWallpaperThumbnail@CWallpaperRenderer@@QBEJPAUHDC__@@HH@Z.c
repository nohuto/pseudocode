/*
 * XREFs of ?PaintWallpaperThumbnail@CWallpaperRenderer@@QBEJPAUHDC__@@HH@Z @ 0x69C8C91D
 * Callers:
 *     ?PaintWallpaperThumbnail@CDesktopWallpaper@@UAGJHHH@Z @ 0x69C89000 (-PaintWallpaperThumbnail@CDesktopWallpaper@@UAGJHHH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SGJPAGI@Z @ 0x69909D2A (-s_GetWallpaperHelper@CWallpaperRenderer@@SGJPAGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetImageForPrimaryMonitor@CMultimonWallpaperState@@QAEPAVCTranscodedImage@@XZ @ 0x69C8C08C (-GetImageForPrimaryMonitor@CMultimonWallpaperState@@QAEPAVCTranscodedImage@@XZ.c)
 *     ?_DetermineImageScale@CWallpaperRenderer@@ABEXPBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPAI3@Z @ 0x69C8E605 (-_DetermineImageScale@CWallpaperRenderer@@ABEXPBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPAI3@Z.c)
 *     ?_GetOffsetAndTileMode@CWallpaperRenderer@@ABEXPBUtagRECT@@PBUtagBITMAP@@W4DESKTOP_WALLPAPER_POSITION@@_NPAH4@Z @ 0x69C8EA62 (-_GetOffsetAndTileMode@CWallpaperRenderer@@ABEXPBUtagRECT@@PBUtagBITMAP@@W4DESKTOP_WALLPAPER_POS.c)
 */

unsigned int __thiscall CWallpaperRenderer::PaintWallpaperThumbnail(
        CWallpaperRenderer *this,
        HDC hDC,
        LONG a3,
        LONG cy)
{
  HDPA *v5; // ecx
  struct CTranscodedImage *ImageForPrimaryMonitor; // eax
  struct CTranscodedImage *v7; // edi
  HDC CompatibleDC; // eax
  HDC v9; // edi
  int v10; // esi
  int v11; // edx
  int v12; // ebx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // ebx
  int v17; // eax
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  unsigned int StackCookie; // [esp+20h] [ebp-25Ch]
  int StackCookie_4; // [esp+24h] [ebp-258h] BYREF
  int y1; // [esp+28h] [ebp-254h]
  HDC hdc; // [esp+2Ch] [ebp-250h]
  int x; // [esp+30h] [ebp-24Ch] BYREF
  HGDIOBJ v27; // [esp+34h] [ebp-248h]
  HGDIOBJ h; // [esp+38h] [ebp-244h] BYREF
  unsigned int v29; // [esp+3Ch] [ebp-240h] BYREF
  unsigned int v30; // [esp+40h] [ebp-23Ch] BYREF
  RECT rc; // [esp+44h] [ebp-238h] BYREF
  _BYTE pv[4]; // [esp+54h] [ebp-228h] BYREF
  int v33; // [esp+58h] [ebp-224h]
  int v34; // [esp+5Ch] [ebp-220h]
  _WORD v35[262]; // [esp+6Ch] [ebp-210h] BYREF
  int cya; // [esp+28Ch] [ebp+10h]

  rc.left = 0;
  rc.top = 0;
  rc.right = a3;
  rc.bottom = cy;
  hdc = hDC;
  FillRect(hDC, &rc, (HBRUSH)2);
  StackCookie = -2147483638;
  if ( (CWallpaperRenderer::s_GetWallpaperHelper(v35) & 0x80000000) == 0 )
    StackCookie = v35[0] != 0 ? 0x8000000A : 0;
  v5 = (HDPA *)*((_DWORD *)this + 2);
  if ( (v5
     && (ImageForPrimaryMonitor = CMultimonWallpaperState::GetImageForPrimaryMonitor(v5)) != 0
     && (v7 = *((_WORD *)ImageForPrimaryMonitor + 10) != 0 ? ImageForPrimaryMonitor : 0) != 0
     || (v7 = (struct CTranscodedImage *)*((_DWORD *)this + 1)) != 0)
    && (*(int (__thiscall **)(struct CTranscodedImage *, unsigned int *, unsigned int *))(*(_DWORD *)v7 + 8))(
         v7,
         &v30,
         &v29) >= 0 )
  {
    CWallpaperRenderer::_DetermineImageScale(this, &rc, 4, 1, &v30, &v29);
    if ( (*(int (__thiscall **)(struct CTranscodedImage *, HDC, unsigned int, unsigned int, int, HGDIOBJ *, _DWORD))(*(_DWORD *)v7 + 12))(
           v7,
           hdc,
           v30,
           v29,
           3,
           &h,
           0) >= 0 )
    {
      CompatibleDC = CreateCompatibleDC(0);
      v9 = CompatibleDC;
      if ( CompatibleDC )
      {
        v27 = SelectObject(CompatibleDC, h);
        if ( v27 )
        {
          if ( GetObjectW(h, 24, pv) == 24 )
          {
            CWallpaperRenderer::_GetOffsetAndTileMode(this, &rc, pv, 4, 1, &x, &StackCookie_4);
            v10 = StackCookie_4;
            if ( StackCookie_4 >= 0 )
              y1 = 0;
            else
              y1 = -StackCookie_4;
            v11 = x;
            if ( x >= 0 )
              StackCookie_4 = 0;
            else
              StackCookie_4 = -x;
            if ( v10 <= 0 )
              v12 = 0;
            else
              v12 = v10;
            if ( v10 >= 0 )
              v13 = 0;
            else
              v13 = v10;
            if ( cy - v12 >= v34 + v13 )
            {
              if ( v10 >= 0 )
                v15 = 0;
              else
                v15 = v10;
              cya = v34 + v15;
            }
            else
            {
              if ( v10 <= 0 )
                v14 = 0;
              else
                v14 = v10;
              cya = cy - v14;
            }
            if ( x <= 0 )
              v16 = 0;
            else
              v16 = x;
            if ( x >= 0 )
              v17 = 0;
            else
              v17 = x;
            if ( a3 - v16 >= v33 + v17 )
            {
              if ( x >= 0 )
                v20 = 0;
              else
                v20 = x;
              v19 = v33 + v20;
            }
            else
            {
              if ( x <= 0 )
                v18 = 0;
              else
                v18 = x;
              v19 = a3 - v18;
            }
            if ( v10 <= 0 )
              v10 = 0;
            if ( x <= 0 )
              v11 = 0;
            StackCookie &= -!BitBlt(hdc, v11, v10, v19, cya, v9, StackCookie_4, y1, 0xCC0020u);
          }
          SelectObject(v9, v27);
        }
        DeleteDC(v9);
      }
      DeleteObject(h);
    }
  }
  return StackCookie;
}
