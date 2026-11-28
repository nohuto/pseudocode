/*
 * XREFs of _AddOneNewTrueTypeFontToFontListA@24 @ 0x69A142BD
 * Callers:
 *     _AddTrueTypeFontsToFontListA@16 @ 0x69A147FA (_AddTrueTypeFontsToFontListA@16.c)
 *     _GetTrueTypeFontTrueDimensions@12 @ 0x69A15404 (_GetTrueTypeFontTrueDimensions@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _StringCchPrintfW @ 0x69A10DE0 (_StringCchPrintfW.c)
 *     _AddToFontListCache@28 @ 0x69A144CD (_AddToFontListCache@28.c)
 */

int __thiscall AddOneNewTrueTypeFontToFontListA(HWND this, const wchar_t *a2, int a3, LPCSTR pszFaceName, int a5)
{
  HDC DC; // esi
  DWORD v6; // eax
  DWORD v7; // ecx
  HFONT FontA; // eax
  HFONT v9; // ebx
  LONG v10; // ecx
  size_t v12; // [esp-14h] [ebp-E0h]
  HGDIOBJ h; // [esp+8h] [ebp-C4h]
  int v15; // [esp+14h] [ebp-B8h]
  tagSIZE psizl; // [esp+20h] [ebp-ACh] BYREF
  wchar_t pszDest[80]; // [esp+28h] [ebp-A4h] BYREF

  v15 = -1;
  DC = GetDC(0);
  if ( !DC )
    return v15;
  if ( a5 == 932 )
  {
    v6 = 254;
  }
  else
  {
    v6 = a5 == 949 ? 129 : 255;
    if ( a5 == 437 && g_uCodePage == 949 )
    {
      v7 = 64;
      goto LABEL_5;
    }
  }
  v7 = 0;
LABEL_5:
  FontA = CreateFontA(a3, (int)a2, 0, 0, 0, 0, 0, 0, v6, 4u, v7, 0, 1u, pszFaceName);
  v9 = FontA;
  if ( FontA )
  {
    h = SelectObject(DC, FontA);
    if ( h )
    {
      if ( GetTextExtentPoint32W(DC, L"0", 1, &psizl) )
        v10 = (psizl.cy << 16) | LOBYTE(psizl.cx);
      else
        v10 = 0;
      if ( v10 && (a5 != 932 && a5 != 949 || (v10 & 0x10000) == 0) )
      {
        HIDWORD(v12) = L"%d %d";
        LODWORD(v12) = 80;
        StringCchPrintfW(pszDest, v12, a2, a3);
        v15 = AddToFontListCache(this, a3, (int)a2, psizl.cy, (STRSAFE_LPCWSTR)psizl.cx, a5);
      }
      SelectObject(DC, h);
    }
    DeleteObject(v9);
  }
  ReleaseDC(0, DC);
  return v15;
}
