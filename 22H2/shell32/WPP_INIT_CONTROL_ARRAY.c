/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x1800B4004
 * Callers:
 *     DllMain @ 0x18012435C (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_180702098 = 1LL;
  qword_180702090 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_1807020A8;
  qword_1807020A8 = (__int64)&qword_1807020D0;
  qword_1807020D0 = (__int64)&qword_1807020F8;
  qword_1807020F8 = (__int64)&qword_180702120;
  result = &qword_180702148;
  qword_180702120 = (__int64)&qword_180702148;
  qword_1807020B8 = 0LL;
  qword_1807020C0 = 1LL;
  qword_1807020E0 = 0LL;
  qword_1807020E8 = 1LL;
  qword_180702108 = 0LL;
  qword_180702110 = 1LL;
  qword_180702130 = 0LL;
  qword_180702138 = 1LL;
  qword_180702158 = 0LL;
  qword_180702148 = 0LL;
  qword_180702160 = 1LL;
  return result;
}
