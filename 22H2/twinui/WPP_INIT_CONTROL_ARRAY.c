/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x18008CEE4
 * Callers:
 *     DllMain @ 0x1800C1B38 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_1805B9918 = 1LL;
  qword_1805B9910 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_1805B9928;
  qword_1805B9928 = (__int64)&qword_1805B9950;
  qword_1805B9950 = (__int64)&qword_1805B9978;
  qword_1805B9978 = (__int64)&qword_1805B99A0;
  result = &qword_1805B99C8;
  qword_1805B99A0 = (__int64)&qword_1805B99C8;
  qword_1805B9938 = 0LL;
  qword_1805B9940 = 1LL;
  qword_1805B9960 = 0LL;
  qword_1805B9968 = 1LL;
  qword_1805B9988 = 0LL;
  qword_1805B9990 = 1LL;
  qword_1805B99B0 = 0LL;
  qword_1805B99B8 = 1LL;
  qword_1805B99D8 = 0LL;
  qword_1805B99C8 = 0LL;
  qword_1805B99E0 = 1LL;
  return result;
}
