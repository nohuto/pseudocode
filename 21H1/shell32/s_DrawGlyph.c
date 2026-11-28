/*
 * XREFs of s_DrawGlyph @ 0x69D04475
 * Callers:
 *     s_OnDrawItem @ 0x69D04C15 (s_OnDrawItem.c)
 * Callees:
 *     ?IsHighContrast@@YGHXZ @ 0x699307A9 (-IsHighContrast@@YGHXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?ScaleByPPI@DPIToPPIHelpers@@YGHHPAUHWND__@@W4ScaleModifier@1@@Z @ 0x69D05F03 (-ScaleByPPI@DPIToPPIHelpers@@YGHHPAUHWND__@@W4ScaleModifier@1@@Z.c)
 *     ?ScaleBySpecificDPI@DPIToPPIHelpers@@YGHHHW4ScaleModifier@1@@Z @ 0x69D05F69 (-ScaleBySpecificDPI@DPIToPPIHelpers@@YGHHHW4ScaleModifier@1@@Z.c)
 */

int __fastcall s_DrawGlyph(
        COLORREF hWnd,
        void *a2,
        void *a3,
        HDC hdc,
        int a5,
        __int16 a6,
        int iStateId,
        int a8,
        tagRECT rc)
{
  int v9; // edi
  int v10; // esi
  int v11; // eax
  int *v12; // ecx
  LONG v13; // eax
  HFONT v14; // esi
  int v15; // eax
  signed int LastError; // eax
  bool v17; // sf
  size_t v19; // [esp-4h] [ebp-A0h]
  unsigned int v20; // [esp+0h] [ebp-9Ch]
  const unsigned __int16 *v21; // [esp+4h] [ebp-98h]
  int mode; // [esp+Ch] [ebp-90h]
  COLORREF pColor; // [esp+10h] [ebp-8Ch] BYREF
  int v24; // [esp+14h] [ebp-88h] BYREF
  int v25; // [esp+18h] [ebp-84h] BYREF
  int v26; // [esp+1Ch] [ebp-80h] BYREF
  int v27; // [esp+20h] [ebp-7Ch] BYREF
  UINT format; // [esp+24h] [ebp-78h]
  COLORREF v29; // [esp+28h] [ebp-74h] BYREF
  HTHEME hTheme; // [esp+2Ch] [ebp-70h]
  LPCWSTR lpchText; // [esp+30h] [ebp-6Ch]
  HGDIOBJ h; // [esp+34h] [ebp-68h]
  char v33; // [esp+3Bh] [ebp-61h]
  LOGFONTW lf; // [esp+3Ch] [ebp-60h] BYREF

  h = a2;
  v9 = -2147023728;
  v29 = hWnd;
  hTheme = a3;
  v27 = 59669;
  v26 = 57575;
  v24 = 59244;
  v25 = 59243;
  v10 = -13;
  v33 = 0;
  format = 37;
  if ( a5 == 11 )
  {
    v11 = 0;
    if ( (a6 & 0x200) != 0 )
    {
      v11 = 1;
      v12 = &v27;
    }
    else
    {
      v12 = &v26;
    }
    lpchText = (LPCWSTR)v12;
    v10 = v11 != 0 ? -16 : -13;
  }
  else
  {
    if ( a5 != 16 )
      return v9;
    if ( (GetWindowLongW((HWND)hWnd, -20) & 0x400000) != 0 )
    {
      format = 131109;
      lpchText = (LPCWSTR)&v25;
    }
    else
    {
      lpchText = (LPCWSTR)&v24;
      format = 37;
    }
    v33 = 1;
  }
  LODWORD(v19) = 92;
  memset(&lf, 0, v19);
  if ( a8 == 1 )
    v13 = DPIToPPIHelpers::ScaleByPPI(v10, v29, 0);
  else
    v13 = DPIToPPIHelpers::ScaleBySpecificDPI(v10, h, 0);
  if ( v33 && (v13 & 1) == 0 )
    --v13;
  lf.lfHeight = v13;
  lf.lfWeight = 400;
  lf.lfCharSet = 1;
  lf.lfQuality = 5;
  v9 = StringCchCopyW(32, (char *)lf.lfFaceName, L"Segoe MDL2 Assets", v20, v21);
  if ( v9 >= 0 )
  {
    v14 = CreateFontIndirectW(&lf);
    if ( v14 )
    {
      v9 = 0;
      h = (HGDIOBJ)(IsHighContrast() && (iStateId == 2 || iStateId == 4));
      mode = SetBkMode(hdc, 1);
      GetThemeColor(hTheme, 9, 0, 3802, &pColor);
      v15 = BYTE2(pColor) + 5 * BYTE1(pColor) + 2 * (unsigned int)(unsigned __int8)pColor > 0x400 ? 0 : 0xFFFFFF;
      v29 = v15;
      if ( h )
      {
        GetThemeColor(hTheme, 14, iStateId, 3803, &v29);
        v15 = v29;
      }
      hTheme = (HTHEME)SetTextColor(hdc, v15);
      h = SelectObject(hdc, v14);
      if ( !DrawTextW(hdc, lpchText, 1, &rc, format) )
      {
        LastError = GetLastError();
        v9 = LastError;
        v17 = LastError < 0;
        if ( LastError > 0 )
        {
          v9 = (unsigned __int16)LastError | 0x80070000;
          v17 = 1;
        }
        if ( !v17 )
          v9 = -2147467259;
      }
      SetTextColor(hdc, (COLORREF)hTheme);
      SetBkMode(hdc, mode);
      SelectObject(hdc, h);
      DeleteObject(v14);
    }
    else
    {
      return -2147467259;
    }
  }
  return v9;
}
