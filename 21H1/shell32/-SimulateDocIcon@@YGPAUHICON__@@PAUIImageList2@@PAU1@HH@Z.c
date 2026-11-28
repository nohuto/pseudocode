/*
 * XREFs of ?SimulateDocIcon@@YGPAUHICON__@@PAUIImageList2@@PAU1@HH@Z @ 0x69AA0EC8
 * Callers:
 *     _SHDefExtractIconW@24 @ 0x69920FD0 (_SHDefExtractIconW@24.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Shell_GetStockImageIndex@@YGHW4SHSTOCKICONID@@@Z @ 0x6991E221 (-Shell_GetStockImageIndex@@YGHW4SHSTOCKICONID@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ChangeAlpha@@YGXPAUtagRGBQUAD@@IIIII@Z @ 0x69AA0B75 (-ChangeAlpha@@YGXPAUtagRGBQUAD@@IIIII@Z.c)
 *     ?HasAlpha@DIBSectionUtil@@SGHIIPBUtagRGBQUAD@@@Z @ 0x69AA0D30 (-HasAlpha@DIBSectionUtil@@SGHIIPBUtagRGBQUAD@@@Z.c)
 *     _ImageList_Draw@24 @ 0x69CEE41F (_ImageList_Draw@24.c)
 *     _ImageList_DrawEx@40 @ 0x69CEE46E (_ImageList_DrawEx@40.c)
 */

HICON __userpurge SimulateDocIcon@<eax>(HICON a1@<edx>, struct _IMAGELIST *a2@<ecx>, LONG a3, LONG a4, int a5, int a6)
{
  LONG v6; // edi
  HDC DC; // eax
  HDC v8; // ebx
  int v9; // esi
  HBITMAP CompatibleBitmap; // eax
  HBITMAP Bitmap; // esi
  HDC CompatibleDC; // eax
  HDC v13; // ebx
  int StockImageIndex; // esi
  HDC v15; // esi
  HBITMAP v16; // eax
  HGDIOBJ v17; // ebx
  unsigned int v19; // [esp+0h] [ebp-C0h]
  unsigned int v20; // [esp+0h] [ebp-C0h]
  const struct tagRGBQUAD *v21; // [esp+4h] [ebp-BCh]
  unsigned int v22; // [esp+4h] [ebp-BCh]
  HBITMAP v23; // [esp+Ch] [ebp-B4h]
  HGDIOBJ v24; // [esp+10h] [ebp-B0h]
  HBITMAP ho; // [esp+14h] [ebp-ACh]
  HDC hdc; // [esp+1Ch] [ebp-A4h]
  HDC v27; // [esp+20h] [ebp-A0h]
  HICON hIcon; // [esp+24h] [ebp-9Ch]
  HBITMAP h; // [esp+28h] [ebp-98h]
  int cyWidth; // [esp+2Ch] [ebp-94h]
  int cyWidtha; // [esp+2Ch] [ebp-94h]
  ICONINFO piconinfo; // [esp+3Ch] [ebp-84h] BYREF
  void *ppvBits; // [esp+50h] [ebp-70h] BYREF
  BITMAPINFO v35; // [esp+54h] [ebp-6Ch] BYREF
  BITMAPINFO pbmi; // [esp+80h] [ebp-40h] BYREF
  _DWORD v37[4]; // [esp+ACh] [ebp-14h] BYREF

  hIcon = a1;
  v6 = a3;
  if ( !a1
    || (*(int (__thiscall **)(_DWORD, struct _IMAGELIST *, LONG, LONG))(*(_DWORD *)a2 + 128))(
         *(_DWORD *)(*(_DWORD *)a2 + 128),
         a2,
         a3,
         a4) < 0 )
  {
    return 0;
  }
  DC = GetDC(0);
  v8 = DC;
  hdc = DC;
  if ( DC )
  {
    ppvBits = 0;
    if ( GetDeviceCaps(DC, 12) < 24 )
    {
      cyWidth = 0;
      v9 = a4;
      CompatibleBitmap = CreateCompatibleBitmap(v8, a3, a4);
    }
    else
    {
      v9 = a4;
      cyWidth = 1;
      memset(&pbmi.bmiHeader.biWidth, 0, 0x28u);
      v6 = a3;
      pbmi.bmiHeader.biBitCount = 32;
      pbmi.bmiHeader.biSize = 40;
      pbmi.bmiHeader.biWidth = a3;
      pbmi.bmiHeader.biHeight = a4;
      pbmi.bmiHeader.biPlanes = 1;
      pbmi.bmiHeader.biCompression = 0;
      CompatibleBitmap = CreateDIBSection(v8, &pbmi, 0, &ppvBits, 0, 0);
    }
    h = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      Bitmap = CreateBitmap(v6, v9, 1u, 1u, 0);
      v23 = Bitmap;
      if ( Bitmap )
      {
        CompatibleDC = CreateCompatibleDC(v8);
        v13 = CompatibleDC;
        v27 = CompatibleDC;
        if ( CompatibleDC )
        {
          v24 = SelectObject(CompatibleDC, Bitmap);
          StockImageIndex = Shell_GetStockImageIndex();
          ImageList_Draw(a2, StockImageIndex, v13, 0, 0, 0x10u);
          SelectObject(v13, h);
          ImageList_DrawEx(a2, StockImageIndex, v13, 0, 0, 0, 0, 0, 0xFF000000, 0);
          if ( SHGetCurColorRes() <= 8u )
          {
            v15 = CreateCompatibleDC(v13);
            if ( v15 )
            {
              memset(&v35.bmiHeader.biWidth, 0, 0x28u);
              v35.bmiHeader.biSize = 40;
              v35.bmiHeader.biWidth = a3 / 2 + 2;
              cyWidtha = a4 / 2;
              v35.bmiHeader.biHeight = a4 / 2 + 2;
              v35.bmiHeader.biPlanes = 1;
              v35.bmiHeader.biBitCount = 24;
              v35.bmiHeader.biCompression = 0;
              v16 = CreateDIBSection(hdc, &v35, 0, 0, 0, 0);
              ho = v16;
              if ( v16 )
              {
                v17 = SelectObject(v15, v16);
                v37[0] = 0;
                v37[1] = 0;
                v37[2] = a3 / 2 + 3;
                v37[3] = cyWidtha + 3;
                SHFillRectClr(v15, v37, 0xFFFFFF);
                DrawIconEx(v15, 1, 1, hIcon, a3 / 2, cyWidtha, 0, 0, 3u);
                BitBlt(v27, a3 / 4 - 1, a4 / 4 - 1, a3 / 2 + 3, cyWidtha + 3, v15, 0, 0, 0xCC0020u);
                SelectObject(v15, v17);
                DeleteObject(ho);
                v13 = v27;
              }
              DeleteDC(v15);
            }
          }
          else
          {
            DrawIconEx(v13, v6 / 4, a4 / 4, hIcon, v6 / 2, a4 / 2, 0, 0, 3u);
            if ( cyWidth )
            {
              if ( DIBSectionUtil::HasAlpha(a4, v6, (unsigned int)ppvBits, v19, v21) )
                ChangeAlpha(v6 / 4, (int)ppvBits, (struct tagRGBQUAD *)(a4 / 4), v6 / 2, a4 / 2, v6, v20, v22);
            }
          }
          SelectObject(v13, v24);
          DeleteDC(v13);
          Bitmap = v23;
        }
        piconinfo.xHotspot = 0;
        piconinfo.yHotspot = 0;
        piconinfo.fIcon = 1;
        piconinfo.hbmColor = h;
        piconinfo.hbmMask = Bitmap;
        hIcon = CreateIconIndirect(&piconinfo);
        DeleteObject(Bitmap);
        v8 = hdc;
      }
      DeleteObject(h);
    }
    ReleaseDC(0, v8);
  }
  return hIcon;
}
