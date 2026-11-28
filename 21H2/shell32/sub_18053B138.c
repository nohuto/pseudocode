/*
 * XREFs of sub_18053B138 @ 0x18053B138
 * Callers:
 *     sub_18015FA60 @ 0x18015FA60 (sub_18015FA60.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_18053B09C @ 0x18053B09C (sub_18053B09C.c)
 */

_QWORD *__fastcall sub_18053B138(_QWORD *lpMem, char a2)
{
  sub_18053B09C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
