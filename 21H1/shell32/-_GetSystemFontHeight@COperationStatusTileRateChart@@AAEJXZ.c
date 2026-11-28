/*
 * XREFs of ?_GetSystemFontHeight@COperationStatusTileRateChart@@AAEJXZ @ 0x69B2579C
 * Callers:
 *     ?_CanFitWaterlineCaption@COperationStatusTileRateChart@@AAE_NXZ @ 0x69B22C6C (-_CanFitWaterlineCaption@COperationStatusTileRateChart@@AAE_NXZ.c)
 *     ?_GetRateRescalingFactor@COperationStatusTileRateChart@@AAENXZ @ 0x69B2563D (-_GetRateRescalingFactor@COperationStatusTileRateChart@@AAENXZ.c)
 * Callees:
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AAEJPAUHDC__@@@Z @ 0x69B25728 (-_GetSystemFontHeight@COperationStatusTileRateChart@@AAEJPAUHDC__@@@Z.c)
 */

int __thiscall COperationStatusTileRateChart::_GetSystemFontHeight(COperationStatusTileRateChart *this)
{
  int SystemFontHeight; // ebx
  HDC WindowDC; // eax
  HDC v4; // esi
  HGDIOBJ h; // [esp+Ch] [ebp-4h]

  SystemFontHeight = 0;
  WindowDC = GetWindowDC(*((HWND *)this + 354));
  v4 = WindowDC;
  if ( WindowDC )
  {
    h = SelectObject(WindowDC, *((HGDIOBJ *)this + 5));
    if ( h )
    {
      SystemFontHeight = COperationStatusTileRateChart::_GetSystemFontHeight((DirectUI::Element **)this, v4);
      SelectObject(v4, h);
    }
    ReleaseDC(*((HWND *)this + 354), v4);
  }
  return SystemFontHeight;
}
