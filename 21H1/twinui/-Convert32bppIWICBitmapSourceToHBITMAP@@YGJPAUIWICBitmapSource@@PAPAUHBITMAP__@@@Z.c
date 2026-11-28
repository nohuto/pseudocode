/*
 * XREFs of ?Convert32bppIWICBitmapSourceToHBITMAP@@YGJPAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z @ 0x103C3E81
 * Callers:
 *     ?ConvertIWICBitmapSourceTo32bppHBITMAP@@YGJPAUIWICBitmapSource@@PAUIWICImagingFactory@@PAPAUHBITMAP__@@@Z @ 0x103C405C (-ConvertIWICBitmapSourceTo32bppHBITMAP@@YGJPAUIWICBitmapSource@@PAUIWICImagingFactory@@PAPAUHBIT.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __fastcall Convert32bppIWICBitmapSourceToHBITMAP(int *a1, HBITMAP *a2)
{
  int v3; // esi
  HBITMAP v4; // edi
  int v5; // esi
  void *ppvBits; // [esp+Ch] [ebp-4Ch] BYREF
  int v9; // [esp+10h] [ebp-48h] BYREF
  LONG v10; // [esp+14h] [ebp-44h] BYREF
  BITMAPINFO pbmi; // [esp+18h] [ebp-40h] BYREF
  _DWORD v12[4]; // [esp+44h] [ebp-14h] BYREF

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
    ppvBits = 0;
    v4 = CreateDIBSection(0, &pbmi, 0, &ppvBits, 0, 0);
    if ( v4 )
    {
      v12[0] = 0;
      v12[1] = 0;
      v12[3] = v9;
      v5 = *a1;
      v12[2] = v10;
      v3 = (*(int (__thiscall **)(_DWORD, int *, _DWORD *, LONG, LONG, void *))(v5 + 28))(
             *(_DWORD *)(v5 + 28),
             a1,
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
