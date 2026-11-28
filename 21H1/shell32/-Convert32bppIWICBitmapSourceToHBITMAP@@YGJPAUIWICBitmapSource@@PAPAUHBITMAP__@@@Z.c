/*
 * XREFs of ?Convert32bppIWICBitmapSourceToHBITMAP@@YGJPAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z @ 0x69AA5A39
 * Callers:
 *     ?ConvertIWICBitmapSourceTo32bppHBITMAP@@YGJPAUIWICBitmapSource@@PAUIWICImagingFactory@@PAPAUHBITMAP__@@@Z @ 0x69AA5C07 (-ConvertIWICBitmapSourceTo32bppHBITMAP@@YGJPAUIWICBitmapSource@@PAUIWICImagingFactory@@PAPAUHBIT.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall Convert32bppIWICBitmapSourceToHBITMAP(int *a1, HBITMAP *a2)
{
  int v3; // esi
  HBITMAP v4; // edi
  int v5; // eax
  int (__thiscall *v6)(_DWORD, int *, unsigned int *, unsigned int, unsigned int, void *); // ecx
  void *ppvBits; // [esp+Ch] [ebp-4Ch] BYREF
  BITMAPINFO pbmi; // [esp+10h] [ebp-48h] BYREF
  unsigned int v11[4]; // [esp+3Ch] [ebp-1Ch] BYREF
  unsigned int v12; // [esp+4Ch] [ebp-Ch] BYREF
  unsigned int v13; // [esp+50h] [ebp-8h] BYREF

  *a2 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int *, unsigned int *, unsigned int *))(*a1 + 12))(
         *(_DWORD *)(*a1 + 12),
         a1,
         &v13,
         &v12);
  if ( v3 >= 0 )
  {
    memset(&pbmi.bmiHeader.biWidth, 0, 0x28u);
    pbmi.bmiHeader.biWidth = v13;
    pbmi.bmiHeader.biSize = 40;
    pbmi.bmiHeader.biHeight = -v12;
    pbmi.bmiHeader.biCompression = 0;
    pbmi.bmiHeader.biPlanes = 1;
    pbmi.bmiHeader.biBitCount = 32;
    ppvBits = 0;
    v4 = CreateDIBSection(0, &pbmi, 0, &ppvBits, 0, 0);
    if ( v4 )
    {
      v5 = *a1;
      v11[0] = 0;
      v11[1] = 0;
      v11[3] = v12;
      v6 = *(int (__thiscall **)(_DWORD, int *, unsigned int *, unsigned int, unsigned int, void *))(v5 + 28);
      v11[2] = v13;
      v3 = v6(v6, a1, v11, 4 * v13, 4 * v12 * v13, ppvBits);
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
