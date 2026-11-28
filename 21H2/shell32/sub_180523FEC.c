/*
 * XREFs of sub_180523FEC @ 0x180523FEC
 * Callers:
 *     sub_18015F790 @ 0x18015F790 (sub_18015F790.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180523F9C @ 0x180523F9C (sub_180523F9C.c)
 */

_QWORD *__fastcall sub_180523FEC(_QWORD *lpMem, char a2)
{
  sub_180523F9C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
