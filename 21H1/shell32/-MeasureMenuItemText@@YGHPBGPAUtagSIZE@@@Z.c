/*
 * XREFs of ?MeasureMenuItemText@@YGHPBGPAUtagSIZE@@@Z @ 0x69CB6650
 * Callers:
 *     _MeasureMenuItem@16 @ 0x69A78870 (_MeasureMenuItem@16.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall MeasureMenuItemText(const WCHAR *a1, tagSIZE *a2)
{
  int v3; // ebx
  HDC DC; // esi
  HFONT v5; // eax
  HGDIOBJ v6; // ebx
  int v7; // eax
  LONG cy; // ecx
  HFONT ho; // [esp+14h] [ebp-204h]
  int pvParam[55]; // [esp+18h] [ebp-200h] BYREF
  LONG v13; // [esp+F4h] [ebp-124h]
  LOGFONTW lf; // [esp+F8h] [ebp-120h] BYREF

  v3 = 0;
  a2->cx = 0;
  a2->cy = 0;
  DC = GetDC(0);
  if ( DC )
  {
    pvParam[0] = 504;
    if ( SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0) )
    {
      v5 = CreateFontIndirectW(&lf);
      ho = v5;
      if ( v5 )
      {
        v6 = SelectObject(DC, v5);
        v7 = lstrlenW(a1);
        GetTextExtentPointW(DC, a1, v7, a2);
        cy = v13;
        if ( v13 <= a2->cy )
          cy = a2->cy;
        a2->cy = cy;
        SelectObject(DC, v6);
        DeleteObject(ho);
        v3 = 1;
      }
    }
    ReleaseDC(0, DC);
  }
  return v3;
}
