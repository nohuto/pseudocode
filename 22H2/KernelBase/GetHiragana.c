/*
 * XREFs of GetHiragana @ 0x1800F1BF0
 * Callers:
 *     MapKanaWidth @ 0x18007D4FC (MapKanaWidth.c)
 *     MapHalfKana @ 0x18007D574 (MapHalfKana.c)
 *     MapFullKana @ 0x18007D660 (MapFullKana.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetHiragana(int a1)
{
  if ( (unsigned __int16)(a1 - 12449) > 0x5Du || (unsigned __int16)(a1 - 12535) <= 5u )
    return (unsigned __int16)a1;
  else
    return (unsigned int)(a1 - 96);
}
