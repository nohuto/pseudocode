/*
 * XREFs of sub_180036D8C @ 0x180036D8C
 * Callers:
 *     sub_180036D68 @ 0x180036D68 (sub_180036D68.c)
 *     sub_180142F90 @ 0x180142F90 (sub_180142F90.c)
 *     sub_1804F7010 @ 0x1804F7010 (sub_1804F7010.c)
 * Callees:
 *     sub_180036E34 @ 0x180036E34 (sub_180036E34.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_180036D8C(__int64 a1, void (*a2)(void))
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180704570, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    v4 = &stru_180704570;
    v6 = &qword_180704578;
    qword_180704578 = (__int64)&off_1805AD6D0;
    atexit(a2);
    v5 = 0;
    sub_180036E34(&v4);
  }
  return v6;
}
