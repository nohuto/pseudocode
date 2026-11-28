/*
 * XREFs of sub_1802248BC @ 0x1802248BC
 * Callers:
 *     sub_180209C74 @ 0x180209C74 (sub_180209C74.c)
 *     sub_18020E994 @ 0x18020E994 (sub_18020E994.c)
 *     sub_180316544 @ 0x180316544 (sub_180316544.c)
 *     sub_180317260 @ 0x180317260 (sub_180317260.c)
 *     sub_18031850C @ 0x18031850C (sub_18031850C.c)
 *     sub_18031854C @ 0x18031854C (sub_18031854C.c)
 * Callees:
 *     sub_18007E130 @ 0x18007E130 (sub_18007E130.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_1802248BC(__int64 a1, void (*a2)(void))
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180702E08, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    v4 = &stru_180702E08;
    v6 = &qword_180702E10;
    qword_180702E10 = (__int64)&off_1805C9648;
    atexit(a2);
    v5 = 0;
    sub_18007E130((__int64)&v4);
  }
  return v6;
}
