/*
 * XREFs of sub_180036EA4 @ 0x180036EA4
 * Callers:
 *     sub_180036E34 @ 0x180036E34 (sub_180036E34.c)
 *     sub_1804F57B4 @ 0x1804F57B4 (sub_1804F57B4.c)
 *     sub_1804F584C @ 0x1804F584C (sub_1804F584C.c)
 *     sub_1804F7740 @ 0x1804F7740 (sub_1804F7740.c)
 *     sub_1804F77A0 @ 0x1804F77A0 (sub_1804F77A0.c)
 * Callees:
 *     sub_1800538D0 @ 0x1800538D0 (sub_1800538D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_180036EA4(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180704548, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_180704550;
    qword_180704550 = (__int64)&off_1805AD6F0;
    qword_180704568 = (__int64)&unk_180700480;
    atexit(a2);
    sub_1800538D0(&qword_180704550, qword_180704568);
    InitOnceComplete(&stru_180704548, 0, &qword_180704550);
  }
  return v4;
}
