/*
 * XREFs of LayerHasBitmapArray @ 0x1C012A0F4
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C0129824 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

char __fastcall LayerHasBitmapArray(__int16 a1)
{
  char result; // al

  result = 0;
  if ( a1 == 44 || a1 == 46 || a1 == 48 || a1 == 50 )
    return 1;
  return result;
}
