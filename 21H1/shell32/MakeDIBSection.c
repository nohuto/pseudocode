/*
 * XREFs of MakeDIBSection @ 0x69CBCC12
 * Callers:
 *     _SHConvertImageToUserTile@8 @ 0x69CBCF9E (_SHConvertImageToUserTile@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HBITMAP __fastcall MakeDIBSection(int *a1, int a2, int a3, LONG w, LONG h)
{
  HBITMAP v5; // ebx
  HDC CompatibleDC; // esi
  HBITMAP v7; // eax
  HGDIOBJ v8; // edi
  int v9; // esi
  int v10; // esi
  HDC hdc; // [esp+14h] [ebp-5Ch]
  BITMAPINFO pbmi; // [esp+18h] [ebp-58h] BYREF
  int v16; // [esp+44h] [ebp-2Ch]
  int v17; // [esp+48h] [ebp-28h]
  _DWORD v18[4]; // [esp+4Ch] [ebp-24h] BYREF
  _DWORD v19[4]; // [esp+5Ch] [ebp-14h] BYREF

  v5 = 0;
  CompatibleDC = CreateCompatibleDC(0);
  hdc = CompatibleDC;
  if ( CompatibleDC )
  {
    pbmi.bmiHeader.biWidth = w;
    pbmi.bmiHeader.biPlanes = 1;
    pbmi.bmiHeader.biBitCount = 24;
    pbmi.bmiHeader.biSize = 40;
    pbmi.bmiHeader.biHeight = h;
    pbmi.bmiHeader.biCompression = 0;
    if ( 4 * h * ((unsigned int)(24 * w + 31) >> 5) > 0x7C08 )
    {
      pbmi.bmiHeader.biBitCount = 16;
      pbmi.bmiHeader.biCompression = 3;
      pbmi.bmiColors[0] = (RGBQUAD)63488;
      v16 = 2016;
      v17 = 31;
    }
    v7 = CreateDIBSection(CompatibleDC, &pbmi, 0, 0, 0, 0);
    v5 = v7;
    if ( v7 )
    {
      v8 = SelectObject(CompatibleDC, v7);
      PatBlt(CompatibleDC, 0, 0, w, h, 0xFF0062u);
      v18[0] = 0;
      v18[1] = 0;
      v18[2] = w;
      v19[2] = a2 + w;
      v19[1] = a3;
      v19[3] = a3 + h;
      v19[0] = a2;
      v9 = *a1;
      v18[3] = h;
      v10 = (*(int (__thiscall **)(_DWORD, int *, HDC, _DWORD *, _DWORD *))(v9 + 16))(
              *(_DWORD *)(v9 + 16),
              a1,
              hdc,
              v18,
              v19);
      SelectObject(hdc, v8);
      if ( v10 < 0 )
      {
        DeleteObject(v5);
        v5 = 0;
      }
      CompatibleDC = hdc;
    }
    DeleteDC(CompatibleDC);
  }
  return v5;
}
