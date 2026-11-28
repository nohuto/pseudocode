/*
 * XREFs of ConvertDecimalToWord @ 0x1800F7220
 * Callers:
 *     ConvertDateStringToTokenizedWords @ 0x1800F71C8 (ConvertDateStringToTokenizedWords.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertDecimalToWord(_WORD *a1, int a2, unsigned __int16 *a3)
{
  int v3; // r9d
  unsigned __int16 v6; // dx
  unsigned __int16 v7; // cx

  v3 = 0;
  *a3 = 0;
  while ( (unsigned int)(unsigned __int16)*a1 - 48 <= 9 )
  {
    v6 = *a3;
    v7 = *a1 + 10 * *a3 - 48;
    *a3 = v7;
    if ( v7 < v6 )
      break;
    ++v3;
    ++a1;
    if ( v3 >= a2 )
      return 1LL;
  }
  return 0LL;
}
