/*
 * XREFs of sub_180112478 @ 0x180112478
 * Callers:
 *     sub_180111D5C @ 0x180111D5C (sub_180111D5C.c)
 *     sub_18011226C @ 0x18011226C (sub_18011226C.c)
 *     sub_1801122F0 @ 0x1801122F0 (sub_1801122F0.c)
 *     sub_18011235C @ 0x18011235C (sub_18011235C.c)
 *     sub_1801123D0 @ 0x1801123D0 (sub_1801123D0.c)
 *     sub_180112410 @ 0x180112410 (sub_180112410.c)
 *     sub_180210650 @ 0x180210650 (sub_180210650.c)
 *     sub_180215400 @ 0x180215400 (sub_180215400.c)
 *     sub_180215A70 @ 0x180215A70 (sub_180215A70.c)
 * Callees:
 *     sub_1800538D0 @ 0x1800538D0 (sub_1800538D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_180112478(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180704710, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_180704718;
    qword_180704718 = (__int64)&off_1805AD6F0;
    qword_180704730 = (__int64)&unk_1807000E0;
    atexit(a2);
    sub_1800538D0(&qword_180704718, qword_180704730);
    InitOnceComplete(&stru_180704710, 0, &qword_180704718);
  }
  return v4;
}
