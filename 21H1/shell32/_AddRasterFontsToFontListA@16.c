/*
 * XREFs of _AddRasterFontsToFontListA@16 @ 0x69A14469
 * Callers:
 *     _CreateFontList@12 @ 0x69A14BA1 (_CreateFontList@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HDC __thiscall AddRasterFontsToFontListA(HWND hWnd, LPCSTR lpLogfont, int a3)
{
  HDC result; // eax
  HDC v5; // edi
  LPARAM v6; // [esp-4h] [ebp-20h]
  _DWORD lParam[3]; // [esp+Ch] [ebp-10h] BYREF

  result = GetDC(hWnd);
  v5 = result;
  if ( result )
  {
    LODWORD(v6) = lParam;
    lParam[0] = hWnd;
    lParam[1] = 1;
    lParam[2] = a3;
    EnumFontFamiliesA(result, lpLogfont, RasterFontEnum, v6);
    ReleaseDC(hWnd, v5);
    return (HDC)1;
  }
  return result;
}
