/*
 * XREFs of sub_1802071B0 @ 0x1802071B0
 * Callers:
 *     sub_180154820 @ 0x180154820 (sub_180154820.c)
 * Callees:
 *     sub_1800FAC0C @ 0x1800FAC0C (sub_1800FAC0C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180206BCC @ 0x180206BCC (sub_180206BCC.c)
 */

_QWORD *__fastcall sub_1802071B0(_QWORD *lpMem, char a2)
{
  sub_180206BCC((__int64)(lpMem + 4));
  sub_1800FAC0C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
