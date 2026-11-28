/*
 * XREFs of sub_1801323E0 @ 0x1801323E0
 * Callers:
 *     sub_180132154 @ 0x180132154 (sub_180132154.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 *     sub_18012FAB8 @ 0x18012FAB8 (sub_18012FAB8.c)
 */

__int64 *__fastcall sub_1801323E0(__int64 a1, void (*a2)(void))
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180703B98, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    v4 = &stru_180703B98;
    v6 = &qword_180703BA0;
    qword_180703BA0 = (__int64)off_1805CCCB8;
    atexit(a2);
    v5 = 0;
    sub_18012FAB8((__int64)&v4);
  }
  return v6;
}
