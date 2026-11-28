/*
 * XREFs of ?_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AAEJPAXHHKPAK@Z @ 0x69B252B3
 * Callers:
 *     ?_InitializeProgressSeries@COperationStatusTileRateChart@@AAEJXZ @ 0x69B26B02 (-_InitializeProgressSeries@COperationStatusTileRateChart@@AAEJXZ.c)
 *     ?_InitializeRateSeries@COperationStatusTileRateChart@@AAEJXZ @ 0x69B26C9C (-_InitializeRateSeries@COperationStatusTileRateChart@@AAEJXZ.c)
 *     ?_SetFrameColor@COperationStatusTileRateChart@@AAEXHK@Z @ 0x69B2A22B (-_SetFrameColor@COperationStatusTileRateChart@@AAEXHK@Z.c)
 *     ?_SetGridlineColor@COperationStatusTileRateChart@@AAEXHK@Z @ 0x69B2A2A1 (-_SetGridlineColor@COperationStatusTileRateChart@@AAEXHK@Z.c)
 *     ?_SetSeriesColors@COperationStatusTileRateChart@@AAEXHK@Z @ 0x69B2A752 (-_SetSeriesColors@COperationStatusTileRateChart@@AAEXHK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetAlphaCompositeColor@COperationStatusTileRateChart@@AAEKKKE@Z @ 0x69B251D2 (-_GetAlphaCompositeColor@COperationStatusTileRateChart@@AAEKKKE@Z.c)
 */

HRESULT __thiscall COperationStatusTileRateChart::_GetAlphaCompositeColorFromTheme(
        COperationStatusTileRateChart *this,
        HTHEME hTheme,
        int iPartId,
        int iStateId,
        unsigned int a5,
        unsigned int *a6)
{
  HRESULT ThemeColor; // esi
  COperationStatusTileRateChart *v7; // ecx
  COLORREF pColor; // [esp+Ch] [ebp-Ch] BYREF
  COLORREF v10; // [esp+10h] [ebp-8h] BYREF

  *a6 = 0;
  ThemeColor = GetThemeColor(hTheme, iPartId, iStateId, 3802, &pColor);
  if ( ThemeColor >= 0 )
  {
    ThemeColor = GetThemeColor(hTheme, iPartId, iStateId, 2402, &v10);
    if ( ThemeColor >= 0 )
      *a6 = COperationStatusTileRateChart::_GetAlphaCompositeColor(v7, pColor, a5, v10);
  }
  return ThemeColor;
}
