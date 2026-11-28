/*
 * XREFs of LayerHasFqbn @ 0x1C012A0D0
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C0129824 (IndicateAleSuccessAudit.c)
 *     IndicateAnalysisDropAudit @ 0x1C0129CA8 (IndicateAnalysisDropAudit.c)
 *     IndicateVetoAudit @ 0x1C0129F48 (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

char __fastcall LayerHasFqbn(unsigned __int16 a1)
{
  char result; // al

  result = 0;
  if ( a1 >= 0x24u && (a1 <= 0x37u || a1 > 0x3Du && a1 <= 0x45u) )
    return 1;
  return result;
}
