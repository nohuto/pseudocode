/*
 * XREFs of GetLowerCase @ 0x1800F8498
 * Callers:
 *     MinSortChangeCase @ 0x1800F8500 (MinSortChangeCase.c)
 * Callees:
 *     <none>
 */

unsigned __int16 __fastcall GetLowerCase(unsigned __int16 a1)
{
  if ( a1 < 0x41u )
    return a1;
  if ( a1 <= 0x5Au )
    return a1 + 32;
  if ( a1 >= 0xC0u && *((_QWORD *)&xmmword_1802B82E0 + 1) )
    return a1
         + *(_WORD *)(*((_QWORD *)&xmmword_1802B82E0 + 1)
                    + 2LL
                    * ((a1 & 0xF)
                     + (unsigned int)*(unsigned __int16 *)(*((_QWORD *)&xmmword_1802B82E0 + 1)
                                                         + 2LL
                                                         * (((unsigned __int8)a1 >> 4)
                                                          + (unsigned int)*(unsigned __int16 *)(*((_QWORD *)&xmmword_1802B82E0
                                                                                                + 1)
                                                                                              + 2
                                                                                              * ((unsigned __int64)a1 >> 8))))));
  else
    return a1;
}
