/*
 * XREFs of ?_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AAEJXZ @ 0x69B25922
 * Callers:
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AAENN@Z @ 0x69B2CC02 (-_UpdateWaterlineState@COperationStatusTileRateChart@@AAENN@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AAEJPAUHDC__@@@Z @ 0x69B25728 (-_GetSystemFontHeight@COperationStatusTileRateChart@@AAEJPAUHDC__@@@Z.c)
 */

int __thiscall COperationStatusTileRateChart::_GetWaterlineCaptionHeight(COperationStatusTileRateChart *this)
{
  int SystemFontHeight; // ebx
  HDC WindowDC; // eax
  HDC v4; // edi
  HGDIOBJ h; // [esp+Ch] [ebp-10h]
  tagSIZE psizl; // [esp+10h] [ebp-Ch] BYREF

  SystemFontHeight = 0;
  WindowDC = GetWindowDC(*((HWND *)this + 354));
  v4 = WindowDC;
  if ( WindowDC )
  {
    h = SelectObject(WindowDC, *((HGDIOBJ *)this + 5));
    if ( h )
    {
      if ( *((double *)this + 13) <= 0.0
        || !*((_WORD *)this + 720)
        || !GetTextExtentPoint32W(v4, (LPCWSTR)this + 720, *((_DWORD *)this + 490), &psizl)
        || (SystemFontHeight = psizl.cy) == 0 )
      {
        SystemFontHeight = COperationStatusTileRateChart::_GetSystemFontHeight((DirectUI::Element **)this, v4);
      }
      SelectObject(v4, h);
    }
    ReleaseDC(*((HWND *)this + 354), v4);
  }
  return SystemFontHeight;
}
