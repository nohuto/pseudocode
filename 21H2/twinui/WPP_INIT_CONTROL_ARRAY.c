/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x18008D294
 * Callers:
 *     DllMain @ 0x1800C1E18 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_1805BC918 = 1LL;
  qword_1805BC910 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_1805BC928;
  qword_1805BC928 = (__int64)&qword_1805BC950;
  qword_1805BC950 = (__int64)&qword_1805BC978;
  qword_1805BC978 = (__int64)&qword_1805BC9A0;
  result = &qword_1805BC9C8;
  qword_1805BC9A0 = (__int64)&qword_1805BC9C8;
  qword_1805BC938 = 0LL;
  qword_1805BC940 = 1LL;
  qword_1805BC960 = 0LL;
  qword_1805BC968 = 1LL;
  qword_1805BC988 = 0LL;
  qword_1805BC990 = 1LL;
  qword_1805BC9B0 = 0LL;
  qword_1805BC9B8 = 1LL;
  qword_1805BC9D8 = 0LL;
  qword_1805BC9C8 = 0LL;
  qword_1805BC9E0 = 1LL;
  return result;
}
