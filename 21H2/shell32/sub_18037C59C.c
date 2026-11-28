/*
 * XREFs of sub_18037C59C @ 0x18037C59C
 * Callers:
 *     sub_180379C28 @ 0x180379C28 (sub_180379C28.c)
 *     sub_18037AB60 @ 0x18037AB60 (sub_18037AB60.c)
 *     sub_18037BDB4 @ 0x18037BDB4 (sub_18037BDB4.c)
 *     sub_18037BECC @ 0x18037BECC (sub_18037BECC.c)
 *     sub_18037C120 @ 0x18037C120 (sub_18037C120.c)
 * Callees:
 *     sub_1800538D0 @ 0x1800538D0 (sub_1800538D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_18037C59C(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180704330, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_180704338;
    qword_180704338 = (__int64)&off_1805AD6F0;
    qword_180704350 = (__int64)&unk_1807002D8;
    atexit(a2);
    sub_1800538D0(&qword_180704338, qword_180704350);
    InitOnceComplete(&stru_180704330, 0, &qword_180704338);
  }
  return v4;
}
