/*
 * XREFs of sub_180132314 @ 0x180132314
 * Callers:
 *     sub_180131744 @ 0x180131744 (sub_180131744.c)
 * Callees:
 *     sub_1800538D0 @ 0x1800538D0 (sub_1800538D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_180132314(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180703BB8, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_180703BC0;
    qword_180703BC0 = (__int64)&off_1805AD6F0;
    qword_180703BD8 = (__int64)&unk_1806FF240;
    atexit(a2);
    sub_1800538D0(&qword_180703BC0, qword_180703BD8);
    InitOnceComplete(&stru_180703BB8, 0, &qword_180703BC0);
  }
  return v4;
}
