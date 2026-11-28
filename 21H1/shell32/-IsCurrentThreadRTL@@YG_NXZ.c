/*
 * XREFs of ?IsCurrentThreadRTL@@YG_NXZ @ 0x69B1E02F
 * Callers:
 *     ??0COperationStatusService@@AAE@XZ @ 0x69B1AF6C (--0COperationStatusService@@AAE@XZ.c)
 *     ??0COperationStatusTileRateChart@@AAE@KPAVCChartView@@W4OPERATION_TYPE@@@Z @ 0x69B1B3C5 (--0COperationStatusTileRateChart@@AAE@KPAVCChartView@@W4OPERATION_TYPE@@@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YGHK@Z @ 0x69964465 (-IsBiDiLocale@@YGHK@Z.c)
 */

char __stdcall IsCurrentThreadRTL()
{
  char v0; // bl
  LANGID ThreadUILanguage; // ax

  v0 = 0;
  ThreadUILanguage = GetThreadUILanguage();
  if ( ThreadUILanguage )
    return IsBiDiLocale((void *)ThreadUILanguage) != 0;
  return v0;
}
