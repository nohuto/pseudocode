/*
 * XREFs of ?Convert32bppWICBitmapSourceToHBITMAP@@YGJPAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z @ 0x102B1F52
 * Callers:
 *     ?ConvertWICBitmapToHBITMAP@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z @ 0x102B2041 (-ConvertWICBitmapToHBITMAP@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z.c)
 *     ?LoadSplashScreenImageForRect@@YGJPBGABURect@Foundation@Windows@@PAPAUHBITMAP__@@@Z @ 0x103A84E1 (-LoadSplashScreenImageForRect@@YGJPBGABURect@Foundation@Windows@@PAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __fastcall Convert32bppWICBitmapSourceToHBITMAP(int *a1, HBITMAP *a2)
{
  int v3; // esi
  HBITMAP v4; // edi
  int v5; // esi
  void *ppvBits; // [esp+8h] [ebp-50h] BYREF
  int *v8; // [esp+Ch] [ebp-4Ch]
  int v9; // [esp+10h] [ebp-48h] BYREF
  LONG v10; // [esp+14h] [ebp-44h] BYREF
  BITMAPINFO pbmi; // [esp+18h] [ebp-40h] BYREF
  _DWORD v12[4]; // [esp+44h] [ebp-14h] BYREF

  v8 = a1;
  *a2 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int *, LONG *, int *))(*a1 + 12))(*(_DWORD *)(*a1 + 12), a1, &v10, &v9);
  if ( v3 >= 0 )
  {
    memset(&pbmi.bmiHeader.biWidth, 0, 0x28u);
    pbmi.bmiHeader.biWidth = v10;
    pbmi.bmiHeader.biSize = 40;
    pbmi.bmiHeader.biHeight = -v9;
    pbmi.bmiHeader.biCompression = 0;
    pbmi.bmiHeader.biPlanes = 1;
    pbmi.bmiHeader.biBitCount = 32;
    v4 = CreateDIBSection(0, &pbmi, 0, &ppvBits, 0, 0);
    if ( v4 )
    {
      v12[0] = 0;
      v12[1] = 0;
      v12[3] = v9;
      v5 = *v8;
      v12[2] = v10;
      v3 = (*(int (__thiscall **)(_DWORD, int *, _DWORD *, LONG, LONG, void *))(v5 + 28))(
             *(_DWORD *)(v5 + 28),
             v8,
             v12,
             4 * v10,
             4 * v9 * v10,
             ppvBits);
      if ( v3 < 0 )
        DeleteObject(v4);
      else
        *a2 = v4;
    }
    else
    {
      return -2147024882;
    }
  }
  return v3;
}
