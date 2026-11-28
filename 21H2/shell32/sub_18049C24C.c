/*
 * XREFs of sub_18049C24C @ 0x18049C24C
 * Callers:
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 *     sub_180494110 @ 0x180494110 (sub_180494110.c)
 */

__int64 *__fastcall sub_18049C24C(__int64 a1, void (*a2)(void))
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180704418, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    v4 = &stru_180704418;
    v6 = &qword_180704420;
    qword_180704420 = (__int64)&off_1805AD6D0;
    atexit(a2);
    v5 = 0;
    sub_180494110((__int64)&v4);
  }
  return v6;
}
