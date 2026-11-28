/*
 * XREFs of GetUpperCase @ 0x180013BC4
 * Callers:
 *     FindStringOrdinal @ 0x180013830 (FindStringOrdinal.c)
 *     CompareStringOrdinalNullTerminated @ 0x180034000 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x180034A90 (CompareStringOrdinalCounted.c)
 *     MinSortChangeCase @ 0x1800F89C0 (MinSortChangeCase.c)
 * Callees:
 *     <none>
 */

unsigned __int16 __fastcall GetUpperCase(unsigned __int16 a1)
{
  if ( a1 < 0x61u )
    return a1;
  if ( a1 <= 0x7Au )
    return a1 - 32;
  if ( a1 < 0xC0u || !(_QWORD)xmmword_1802B9300 )
    return a1;
  return a1
       + *(_WORD *)(xmmword_1802B9300
                  + 2LL
                  * ((a1 & 0xF)
                   + (unsigned int)*(unsigned __int16 *)(xmmword_1802B9300
                                                       + 2LL
                                                       * (((unsigned __int8)a1 >> 4)
                                                        + (unsigned int)*(unsigned __int16 *)(xmmword_1802B9300
                                                                                            + 2
                                                                                            * ((unsigned __int64)a1 >> 8))))));
}
