/*
 * XREFs of sub_1804B1EEC @ 0x1804B1EEC
 * Callers:
 *     sub_18015E280 @ 0x18015E280 (sub_18015E280.c)
 *     sub_1804B47C0 @ 0x1804B47C0 (sub_1804B47C0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804B1B10 @ 0x1804B1B10 (sub_1804B1B10.c)
 */

_QWORD *__fastcall sub_1804B1EEC(_QWORD *lpMem, char a2)
{
  sub_1804B1B10(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
