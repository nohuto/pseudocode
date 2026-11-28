/*
 * XREFs of GetAsciiDigit @ 0x1800EF9A0
 * Callers:
 *     FoldDigits @ 0x1800EF200 (FoldDigits.c)
 * Callees:
 *     <none>
 */

unsigned __int16 __fastcall GetAsciiDigit(__int64 a1, unsigned __int16 a2)
{
  __int16 v2; // ax

  v2 = *(_WORD *)(a1
                + 2LL
                * ((a2 & 0xF)
                 + (unsigned int)*(unsigned __int16 *)(a1
                                                     + 2LL
                                                     * (((unsigned __int8)a2 >> 4)
                                                      + (unsigned int)*(unsigned __int16 *)(a1
                                                                                          + 2
                                                                                          * ((unsigned __int64)a2 >> 8))))));
  if ( v2 )
    return (unsigned __int8)(a2 + v2);
  else
    return a2;
}
