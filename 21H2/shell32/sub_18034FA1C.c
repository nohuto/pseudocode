/*
 * XREFs of sub_18034FA1C @ 0x18034FA1C
 * Callers:
 *     sub_18034DE60 @ 0x18034DE60 (sub_18034DE60.c)
 *     sub_18034E6B4 @ 0x18034E6B4 (sub_18034E6B4.c)
 *     sub_18034E7A0 @ 0x18034E7A0 (sub_18034E7A0.c)
 *     sub_18034EEF0 @ 0x18034EEF0 (sub_18034EEF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 *     sub_18034DB24 @ 0x18034DB24 (sub_18034DB24.c)
 */

__int64 *__fastcall sub_18034FA1C(__int64 a1, void (*a2)(void))
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180704300, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    v4 = &stru_180704300;
    v6 = &qword_180704308;
    qword_180704308 = (__int64)&off_1805AD6D0;
    atexit(a2);
    v5 = 0;
    sub_18034DB24((__int64)&v4);
  }
  return v6;
}
