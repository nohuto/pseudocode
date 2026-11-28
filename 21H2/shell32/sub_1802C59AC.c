/*
 * XREFs of sub_1802C59AC @ 0x1802C59AC
 * Callers:
 *     sub_1802BE398 @ 0x1802BE398 (sub_1802BE398.c)
 * Callees:
 *     sub_1800538D0 @ 0x1800538D0 (sub_1800538D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_1802C59AC(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180704250, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_180704258;
    qword_180704258 = (__int64)&off_1805AD6F0;
    qword_180704270 = (__int64)&unk_180700230;
    atexit(a2);
    sub_1800538D0(&qword_180704258, qword_180704270);
    InitOnceComplete(&stru_180704250, 0, &qword_180704258);
  }
  return v4;
}
