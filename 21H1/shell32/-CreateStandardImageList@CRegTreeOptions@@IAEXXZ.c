/*
 * XREFs of ?CreateStandardImageList@CRegTreeOptions@@IAEXXZ @ 0x69B9A8C8
 * Callers:
 *     ?InitTree@CRegTreeOptions@@UAGJPAUHWND__@@PAUHKEY__@@PBD2@Z @ 0x69B9B6F0 (-InitTree@CRegTreeOptions@@UAGJPAUHWND__@@PAUHKEY__@@PBD2@Z.c)
 *     ?OnDPIChanged@CRegTreeOptions@@IAEXXZ @ 0x69B9BCBE (-OnDPIChanged@CRegTreeOptions@@IAEXXZ.c)
 * Callees:
 *     _ImageList_Create@20 @ 0x699552F4 (_ImageList_Create@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CreateMappedBitmap@20 @ 0x69CEE110 (_CreateMappedBitmap@20.c)
 *     _ImageList_Add@12 @ 0x69CEE391 (_ImageList_Add@12.c)
 *     _ImageList_AddMasked@12 @ 0x69CEE3D8 (_ImageList_AddMasked@12.c)
 */

void __thiscall CRegTreeOptions::CreateStandardImageList(CRegTreeOptions *this)
{
  LONG WindowLongW; // eax
  HDC CompatibleDC; // ebx
  UINT v4; // esi
  HTHEME v5; // edi
  HBITMAP v6; // eax
  HGDIOBJ v7; // esi
  HBITMAP MappedBitmap; // esi
  HDC v9; // eax
  unsigned int v10; // eax
  HWND v11; // [esp-8h] [ebp-98h]
  int v12; // [esp+0h] [ebp-90h]
  HDC hdc; // [esp+10h] [ebp-80h]
  HDC hdca; // [esp+10h] [ebp-80h]
  HBITMAP hbmImage; // [esp+14h] [ebp-7Ch]
  unsigned int v17; // [esp+20h] [ebp-70h]
  HGDIOBJ h; // [esp+24h] [ebp-6Ch]
  HGDIOBJ v19; // [esp+28h] [ebp-68h]
  SIZE psz; // [esp+30h] [ebp-60h] BYREF
  RECT pRect; // [esp+38h] [ebp-58h] BYREF
  BITMAPINFO pbmi; // [esp+48h] [ebp-48h] BYREF
  DTBGOPTS pOptions; // [esp+74h] [ebp-1Ch] BYREF

  WindowLongW = GetWindowLongW(*((HWND *)this + 4), -20);
  CompatibleDC = 0;
  v11 = (HWND)*((_DWORD *)this + 4);
  psz.cx = 16;
  v4 = (WindowLongW & 0x400000) != 0 ? 40993 : 33;
  psz.cy = 16;
  v5 = OpenThemeData(v11, L"Button");
  if ( v5 )
  {
    CompatibleDC = CreateCompatibleDC(0);
    if ( CompatibleDC )
      GetThemePartSize(v5, CompatibleDC, 3, 1, 0, TS_DRAW, &psz);
  }
  *((_DWORD *)this + 7) = ImageList_Create(psz.cx, psz.cy, v4, 5, 4);
  if ( !v5 )
  {
    MappedBitmap = CreateMappedBitmap(g_hinst, 210LL, 0, 0, v12);
    if ( !MappedBitmap )
      return;
    ImageList_AddMasked(*((HIMAGELIST *)this + 7), MappedBitmap, 0xFF000000);
    goto LABEL_19;
  }
  if ( CompatibleDC )
  {
    memset(&pbmi.bmiHeader.biWidth, 0, 0x28u);
    *(SIZE *)&pbmi.bmiHeader.biWidth = psz;
    pbmi.bmiHeader.biSize = 40;
    pbmi.bmiHeader.biPlanes = 1;
    pbmi.bmiHeader.biBitCount = 32;
    pbmi.bmiHeader.biCompression = 0;
    v6 = CreateDIBSection(CompatibleDC, &pbmi, 0, 0, 0, 0);
    hbmImage = v6;
    if ( v6 )
    {
      *(SIZE *)&pRect.right = psz;
      pRect.left = 0;
      pRect.top = 0;
      hdc = 0;
      while ( 1 )
      {
        v7 = SelectObject(CompatibleDC, v6);
        SHFillRectClr(CompatibleDC, &pRect, 0);
        DrawThemeBackground(
          v5,
          CompatibleDC,
          *(int *)((char *)dword_6988A584 + (_DWORD)hdc),
          *(int *)((char *)dword_6988A5BC + (_DWORD)hdc),
          &pRect,
          0);
        SelectObject(CompatibleDC, v7);
        ImageList_Add(*((HIMAGELIST *)this + 7), hbmImage, 0);
        if ( (unsigned int)++hdc >= 0x10 )
          break;
        v6 = hbmImage;
      }
      MappedBitmap = CreateMappedBitmap(g_hinst, 211LL, 0, 0, v12);
      if ( MappedBitmap )
      {
        v9 = CreateCompatibleDC(CompatibleDC);
        hdca = v9;
        if ( v9 )
        {
          v19 = SelectObject(v9, MappedBitmap);
          h = SelectObject(CompatibleDC, hbmImage);
          pOptions.dwSize = 24;
          pOptions.dwFlags = 2;
          memset(&pOptions.rcClip, 0, sizeof(pOptions.rcClip));
          SetStretchBltMode(CompatibleDC, 4);
          v10 = 0;
          v17 = 0;
          do
          {
            DrawThemeBackgroundEx(
              v5,
              hdca,
              *(int *)((char *)dword_6988A584 + v10),
              *(int *)((char *)dword_6988A5BC + v10),
              &pRect,
              &pOptions);
            SHFillRectClr(CompatibleDC, &pRect, 0);
            StretchBlt(CompatibleDC, 0, 0, psz.cx, psz.cy, hdca, 0, 0, 16, 16, 0xCC0020u);
            ImageList_AddMasked(*((HIMAGELIST *)this + 7), hbmImage, 0xFF000000);
            v10 = v17 + 4;
            v17 = v10;
          }
          while ( v10 < 0x10 );
          SelectObject(CompatibleDC, h);
          SelectObject(hdca, v19);
          DeleteDC(hdca);
        }
        else
        {
          ImageList_AddMasked(*((HIMAGELIST *)this + 7), MappedBitmap, 0xFF000000);
        }
      }
      DeleteObject(hbmImage);
LABEL_19:
      if ( MappedBitmap )
        DeleteObject(MappedBitmap);
    }
  }
  if ( v5 )
  {
    if ( CompatibleDC )
      DeleteDC(CompatibleDC);
    CloseThemeData(v5);
  }
}
