/*
 * XREFs of sub_18009FDCC @ 0x18009FDCC
 * Callers:
 *     sub_180001FD0 @ 0x180001FD0 (sub_180001FD0.c)
 * Callees:
 *     sub_18009FE84 @ 0x18009FE84 (sub_18009FE84.c)
 */

BOOL sub_18009FDCC()
{
  BOOL result; // eax

  word_180702900 = 0;
  qword_1807028C8 = (__int64)"WilStaging_02";
  byte_1807028C0 = 0;
  *(_OWORD *)&xmmword_1807028D0 = 0LL;
  *(_OWORD *)&stru_1807028E0.Ptr = 0LL;
  *(_OWORD *)&xmmword_1807028F0 = 0LL;
  sub_18009FE84(&stru_180702908);
  qword_180702960 = 0LL;
  xmmword_180702950 = 0LL;
  result = InitializeCriticalSectionEx(&stru_180702968, 0, 0);
  qword_1807029D0 = 0LL;
  byte_1807028C0 = 1;
  xmmword_180702990 = 0LL;
  xmmword_1807029A0 = 0LL;
  xmmword_1807029B0 = 0LL;
  xmmword_1807029C0 = 0LL;
  return result;
}
