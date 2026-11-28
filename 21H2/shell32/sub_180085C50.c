/*
 * XREFs of sub_180085C50 @ 0x180085C50
 * Callers:
 *     sub_180011078 @ 0x180011078 (sub_180011078.c)
 *     sub_180050764 @ 0x180050764 (sub_180050764.c)
 *     sub_180084B48 @ 0x180084B48 (sub_180084B48.c)
 *     sub_180085C2C @ 0x180085C2C (sub_180085C2C.c)
 *     sub_18009A630 @ 0x18009A630 (sub_18009A630.c)
 *     sub_1800B4118 @ 0x1800B4118 (sub_1800B4118.c)
 *     sub_1805A66BC @ 0x1805A66BC (sub_1805A66BC.c)
 *     sub_1805A79F4 @ 0x1805A79F4 (sub_1805A79F4.c)
 *     sub_1805A80EC @ 0x1805A80EC (sub_1805A80EC.c)
 * Callees:
 *     sub_1800783A0 @ 0x1800783A0 (sub_1800783A0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_180085C50(__int64 a1, void (*a2)(void))
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180704030, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    v4 = &stru_180704030;
    v6 = &qword_180704038;
    qword_180704038 = (__int64)&off_1805AD6D0;
    atexit(a2);
    v5 = 0;
    sub_1800783A0((__int64)&v4);
  }
  return v6;
}
