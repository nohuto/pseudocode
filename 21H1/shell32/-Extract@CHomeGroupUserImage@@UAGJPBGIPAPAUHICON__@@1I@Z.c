/*
 * XREFs of ?Extract@CHomeGroupUserImage@@UAGJPBGIPAPAUHICON__@@1I@Z @ 0x69B68B40
 * Callers:
 *     <none>
 * Callees:
 *     _SHDefExtractIconW@24 @ 0x69920FD0 (_SHDefExtractIconW@24.c)
 *     ?CreateIconFromBitmap@@YGJIPAUHBITMAP__@@PAPAUHICON__@@@Z @ 0x69952223 (-CreateIconFromBitmap@@YGJIPAUHBITMAP__@@PAPAUHICON__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DoExtract@CHomeGroupUserImage@@AAEJUtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69B6A1A9 (-_DoExtract@CHomeGroupUserImage@@AAEJUtagSIZE@@PAPAUHBITMAP__@@@Z.c)
 */

HRESULT __stdcall CHomeGroupUserImage::Extract(
        CHomeGroupUserImage *this,
        const unsigned __int16 *StackCookie_4,
        unsigned int a3,
        HICON *phiconLarge,
        HICON *phiconSmall,
        UINT nIconSize)
{
  CHomeGroupUserImage *v6; // ecx
  HRESULT IconFromBitmap; // esi
  struct tagSIZE v9; // [esp-Ch] [ebp-234h]
  struct tagSIZE v10; // [esp-Ch] [ebp-234h]
  size_t v11; // [esp-8h] [ebp-230h]
  WCHAR *v12; // [esp+0h] [ebp-228h]
  HICON *v13; // [esp+4h] [ebp-224h]
  HGDIOBJ v14; // [esp+Ch] [ebp-21Ch] BYREF
  UINT v15; // [esp+10h] [ebp-218h]
  HGDIOBJ ho; // [esp+14h] [ebp-214h] BYREF
  WCHAR Buffer[262]; // [esp+18h] [ebp-210h] BYREF

  v6 = this;
  IconFromBitmap = -2147467259;
  v14 = this;
  if ( phiconLarge )
  {
    *phiconLarge = 0;
    v9.cy = (unsigned __int16)nIconSize;
    v15 = (unsigned __int16)nIconSize;
    v9.cx = (LONG)&ho;
    IconFromBitmap = CHomeGroupUserImage::_DoExtract((HBITMAP *)this - 1, v9, (HBITMAP *)v9.cy);
    if ( IconFromBitmap >= 0 )
    {
      IconFromBitmap = CreateIconFromBitmap(ho, v15, phiconLarge, (HBITMAP)v12, v13);
      DeleteObject(ho);
    }
    v6 = (CHomeGroupUserImage *)v14;
  }
  if ( phiconSmall )
  {
    *phiconSmall = 0;
    if ( IconFromBitmap < 0 )
    {
LABEL_12:
      GetSystemDirectoryW(Buffer, 0x104u);
      HIDWORD(v11) = L"imageres.dll";
      LODWORD(v11) = 260;
      PathCchAppend(Buffer, v11, v12);
      return SHDefExtractIconW(Buffer, -1029, 0, phiconLarge, phiconSmall, nIconSize);
    }
    v10.cy = HIWORD(nIconSize);
    v15 = HIWORD(nIconSize);
    v10.cx = (LONG)&v14;
    IconFromBitmap = CHomeGroupUserImage::_DoExtract((HBITMAP *)v6 - 1, v10, (HBITMAP *)HIWORD(nIconSize));
    if ( IconFromBitmap < 0 )
    {
      if ( phiconLarge )
      {
        DeleteObject(*phiconLarge);
        *phiconLarge = 0;
      }
    }
    else
    {
      IconFromBitmap = CreateIconFromBitmap(v14, v15, phiconSmall, (HBITMAP)v12, v13);
      DeleteObject(v14);
    }
  }
  if ( IconFromBitmap < 0 )
    goto LABEL_12;
  return IconFromBitmap;
}
