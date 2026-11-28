/*
 * XREFs of sub_1800AAD98 @ 0x1800AAD98
 * Callers:
 *     sub_1800A9F58 @ 0x1800A9F58 (sub_1800A9F58.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     sub_1800AAA68 @ 0x1800AAA68 (sub_1800AAA68.c)
 *     sub_1800AAE64 @ 0x1800AAE64 (sub_1800AAE64.c)
 *     sub_1800AAFD0 @ 0x1800AAFD0 (sub_1800AAFD0.c)
 *     sub_1800AB404 @ 0x1800AB404 (sub_1800AB404.c)
 *     sub_180200064 @ 0x180200064 (sub_180200064.c)
 *     sub_1802000BC @ 0x1802000BC (sub_1802000BC.c)
 *     sub_180202050 @ 0x180202050 (sub_180202050.c)
 *     sub_1802023A0 @ 0x1802023A0 (sub_1802023A0.c)
 *     sub_180203560 @ 0x180203560 (sub_180203560.c)
 * Callees:
 *     sub_1800538D0 @ 0x1800538D0 (sub_1800538D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_1800AAD98(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1807040D0, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_1807040D8;
    qword_1807040D8 = (__int64)&off_1805B3340;
    qword_1807040F0 = (__int64)&unk_180700070;
    atexit(a2);
    sub_1800538D0(&qword_1807040D8, qword_1807040F0);
    InitOnceComplete(&stru_1807040D0, 0, &qword_1807040D8);
  }
  return v4;
}
