/*
 * XREFs of sub_18033F1D4 @ 0x18033F1D4
 * Callers:
 *     sub_180341130 @ 0x180341130 (sub_180341130.c)
 * Callees:
 *     sub_18001B53C @ 0x18001B53C (sub_18001B53C.c)
 */

_QWORD *__fastcall sub_18033F1D4(__int64 a1)
{
  _QWORD *v1; // rcx

  sub_18001B53C(a1, &xmmword_180637228);
  v1[2] = off_1805DF840;
  *v1 = off_1805DF860;
  v1[3] = off_1805DF7F0;
  v1[4] = off_1805DF610;
  v1[5] = off_1805DF5D8;
  v1[6] = off_1805DF5B8;
  return v1;
}
