/*
 * XREFs of sub_180137EC0 @ 0x180137EC0
 * Callers:
 *     sub_180135EE0 @ 0x180135EE0 (sub_180135EE0.c)
 *     sub_180135F70 @ 0x180135F70 (sub_180135F70.c)
 * Callees:
 *     sub_1800538D0 @ 0x1800538D0 (sub_1800538D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_180137EC0(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180704438, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_180704440;
    qword_180704440 = (__int64)&off_1805AD6F0;
    qword_180704458 = (__int64)&unk_1806FF2B0;
    atexit(a2);
    sub_1800538D0(&qword_180704440, qword_180704458);
    InitOnceComplete(&stru_180704438, 0, &qword_180704440);
  }
  return v4;
}
