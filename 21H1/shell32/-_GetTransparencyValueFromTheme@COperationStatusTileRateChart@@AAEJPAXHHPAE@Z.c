/*
 * XREFs of ?_GetTransparencyValueFromTheme@COperationStatusTileRateChart@@AAEJPAXHHPAE@Z @ 0x69B25842
 * Callers:
 *     ?_InitializeProgressSeries@COperationStatusTileRateChart@@AAEJXZ @ 0x69B26B02 (-_InitializeProgressSeries@COperationStatusTileRateChart@@AAEJXZ.c)
 *     ?_InitializeRateSeries@COperationStatusTileRateChart@@AAEJXZ @ 0x69B26C9C (-_InitializeRateSeries@COperationStatusTileRateChart@@AAEJXZ.c)
 *     ?_SetSeriesColors@COperationStatusTileRateChart@@AAEXHK@Z @ 0x69B2A752 (-_SetSeriesColors@COperationStatusTileRateChart@@AAEXHK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall COperationStatusTileRateChart::_GetTransparencyValueFromTheme(
        HTHEME hTheme,
        HTHEME hThemea,
        int iPartId,
        int iStateId,
        unsigned __int8 *a5)
{
  HRESULT result; // eax
  COLORREF pColor; // [esp+4h] [ebp-8h] BYREF

  *a5 = 0;
  result = GetThemeColor(hThemea, iPartId, iStateId, 2402, &pColor);
  if ( result >= 0 )
    *a5 = -1 - pColor;
  return result;
}
