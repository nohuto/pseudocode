/*
 * XREFs of ?_CalcFont@CMenuBandMetrics@@QAEPAUHFONT__@@PAUHWND__@@PBGKGPAH22HH@Z @ 0x698D0074
 * Callers:
 *     ?_SetChevronFont@CMenuBandMetrics@@QAEXPAUHWND__@@@Z @ 0x698CFFC2 (-_SetChevronFont@CMenuBandMetrics@@QAEXPAUHWND__@@@Z.c)
 *     ?_SetArrowFont@CMenuBandMetrics@@QAEXPAUHWND__@@@Z @ 0x698D0033 (-_SetArrowFont@CMenuBandMetrics@@QAEXPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HFONT __thiscall CMenuBandMetrics::_CalcFont(
        HGDIOBJ *this,
        HWND hWnd,
        const unsigned __int16 *a3,
        DWORD a4,
        unsigned __int16 a5,
        int *a6,
        int *a7,
        int *a8,
        int a9,
        int a10)
{
  HFONT v10; // esi
  int v11; // edi
  HDC DC; // ebx
  __int16 SystemMetrics; // ax
  HFONT FontW; // eax
  bool v15; // zf
  LONG tmMaxCharWidth; // eax
  LONG tmAveCharWidth; // [esp+28h] [ebp-64h]
  HGDIOBJ ha; // [esp+2Ch] [ebp-60h]
  int v21; // [esp+30h] [ebp-5Ch]
  tagTEXTMETRICW tm; // [esp+34h] [ebp-58h] BYREF
  tagRECT rc; // [esp+70h] [ebp-1Ch] BYREF
  WCHAR chText; // [esp+80h] [ebp-Ch] BYREF

  v10 = 0;
  chText = 56;
  memset(&rc, 0, sizeof(rc));
  v21 = 0;
  tmAveCharWidth = 0;
  v11 = 0;
  DC = GetDC(hWnd);
  if ( DC )
  {
    ha = SelectObject(DC, this[8]);
    GetTextMetricsW(DC, &tm);
    SystemMetrics = GetSystemMetrics(6);
    tmAveCharWidth = tm.tmAveCharWidth;
    v11 = ((LOWORD(tm.tmHeight) + LOWORD(tm.tmExternalLeading) + SystemMetrics) & 0xFFFE) - 1;
    FontW = CreateFontW(v11, 0, a9, 0, 400, 0, 0, 0, a4, 0, 0, 0, 0, a3);
    v10 = FontW;
    if ( !FontW
      || (SelectObject(DC, FontW), v15 = DrawTextW(DC, &chText, 1, &rc, 0x424u) == 0, tmMaxCharWidth = rc.right, v15) )
    {
      tmMaxCharWidth = tm.tmMaxCharWidth;
    }
    v21 = tmMaxCharWidth;
    SelectObject(DC, ha);
    ReleaseDC(hWnd, DC);
  }
  *a6 = v21;
  *a7 = v11;
  *a8 = tmAveCharWidth;
  return v10;
}
