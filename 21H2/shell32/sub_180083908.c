/*
 * XREFs of sub_180083908 @ 0x180083908
 * Callers:
 *     sub_180082E58 @ 0x180082E58 (sub_180082E58.c)
 *     sub_180082ED0 @ 0x180082ED0 (sub_180082ED0.c)
 *     sub_180083370 @ 0x180083370 (sub_180083370.c)
 *     sub_180254720 @ 0x180254720 (sub_180254720.c)
 *     sub_1802AE060 @ 0x1802AE060 (sub_1802AE060.c)
 * Callees:
 *     sub_180081040 @ 0x180081040 (sub_180081040.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_180083908(__int64 a1, void (*a2)(void))
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180704BF8, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    v4 = &stru_180704BF8;
    v6 = &qword_180704C00;
    qword_180704C00 = (__int64)&off_1805BDCB0;
    atexit(a2);
    v5 = 0;
    sub_180081040((__int64)&v4);
  }
  return v6;
}
