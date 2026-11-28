/*
 * XREFs of sub_1804245C8 @ 0x1804245C8
 * Callers:
 *     sub_1804244BC @ 0x1804244BC (sub_1804244BC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 *     sub_180422770 @ 0x180422770 (sub_180422770.c)
 */

__int64 *__fastcall sub_1804245C8(__int64 a1, void (*a2)(void))
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1807043C8, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    v4 = &stru_1807043C8;
    v6 = &qword_1807043D0;
    qword_1807043D0 = (__int64)&off_1805AD6D0;
    atexit(a2);
    v5 = 0;
    sub_180422770((__int64)&v4);
  }
  return v6;
}
