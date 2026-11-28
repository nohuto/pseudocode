/*
 * XREFs of sub_18055A210 @ 0x18055A210
 * Callers:
 *     sub_18055AA10 @ 0x18055AA10 (sub_18055AA10.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18055A128 @ 0x18055A128 (sub_18055A128.c)
 */

_QWORD *__fastcall sub_18055A210(_QWORD *lpMem, char a2)
{
  sub_18055A128(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
