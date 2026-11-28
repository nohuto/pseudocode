/*
 * XREFs of sub_18005F084 @ 0x18005F084
 * Callers:
 *     sub_18005F040 @ 0x18005F040 (sub_18005F040.c)
 * Callees:
 *     sub_1800538D0 @ 0x1800538D0 (sub_1800538D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_18005F084(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180703A58, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_180703A60;
    qword_180703A60 = (__int64)&off_1805AD6F0;
    qword_180703A78 = (__int64)&unk_180700118;
    atexit(a2);
    sub_1800538D0(&qword_180703A60, qword_180703A78);
    InitOnceComplete(&stru_180703A58, 0, &qword_180703A60);
  }
  return v4;
}
