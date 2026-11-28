/*
 * XREFs of ?_SetModeCaption@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z @ 0x69B2A566
 * Callers:
 *     ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z @ 0x69B24CB6 (-_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z.c)
 *     ?_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z @ 0x69B24FA6 (-_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z.c)
 * Callees:
 *     ?_FormatMessageFromId@@YAJHPAGKZZ @ 0x69A61840 (-_FormatMessageFromId@@YAJHPAGKZZ.c)
 */

unsigned int __thiscall COperationStatusTileRateChartAccessibilityHelper::_SetModeCaption(int this, int a2)
{
  int v2; // esi
  signed int LastError; // eax
  bool v4; // sf

  v2 = -2147467259;
  if ( a2 == 1 )
    return _FormatMessageFromId(0x819Au, (LPWSTR)(this + 48), 0x104u, *(_DWORD *)(this + 32));
  if ( a2 == 2 )
  {
    if ( LoadStringW(g_hinst, 0x819Bu, (LPWSTR)(this + 48), 260) )
      return 0;
    LastError = GetLastError();
    v4 = LastError < 0;
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
      v4 = LastError < 0;
    }
    if ( v4 )
      return LastError;
  }
  return v2;
}
