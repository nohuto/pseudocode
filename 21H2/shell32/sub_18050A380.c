/*
 * XREFs of sub_18050A380 @ 0x18050A380
 * Callers:
 *     sub_180508128 @ 0x180508128 (sub_180508128.c)
 *     sub_180509620 @ 0x180509620 (sub_180509620.c)
 * Callees:
 *     sub_1800538D0 @ 0x1800538D0 (sub_1800538D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_18050A380(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1807045F0, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_1807045F8;
    qword_1807045F8 = (__int64)&off_1805AD6F0;
    qword_180704610 = (__int64)&unk_1807004B8;
    atexit(a2);
    sub_1800538D0(&qword_1807045F8, qword_180704610);
    InitOnceComplete(&stru_1807045F0, 0, &qword_1807045F8);
  }
  return v4;
}
