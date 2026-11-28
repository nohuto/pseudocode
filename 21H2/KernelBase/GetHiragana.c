/*
 * XREFs of GetHiragana @ 0x1800F20B0
 * Callers:
 *     MapKanaWidth @ 0x18007D50C (MapKanaWidth.c)
 *     MapHalfKana @ 0x18007D584 (MapHalfKana.c)
 *     MapFullKana @ 0x18007D670 (MapFullKana.c)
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
