/*
 * XREFs of sub_18007DF24 @ 0x18007DF24
 * Callers:
 *     sub_18007BF44 @ 0x18007BF44 (sub_18007BF44.c)
 *     sub_18007DE58 @ 0x18007DE58 (sub_18007DE58.c)
 *     sub_18007DF00 @ 0x18007DF00 (sub_18007DF00.c)
 *     sub_18010AB08 @ 0x18010AB08 (sub_18010AB08.c)
 *     sub_180205580 @ 0x180205580 (sub_180205580.c)
 *     sub_1802055E8 @ 0x1802055E8 (sub_1802055E8.c)
 *     sub_180207314 @ 0x180207314 (sub_180207314.c)
 *     sub_180207B74 @ 0x180207B74 (sub_180207B74.c)
 *     sub_180207C4C @ 0x180207C4C (sub_180207C4C.c)
 *     sub_180223590 @ 0x180223590 (sub_180223590.c)
 *     sub_1803AEB20 @ 0x1803AEB20 (sub_1803AEB20.c)
 *     sub_18043BDE0 @ 0x18043BDE0 (sub_18043BDE0.c)
 *     sub_18043F414 @ 0x18043F414 (sub_18043F414.c)
 *     sub_1804565D4 @ 0x1804565D4 (sub_1804565D4.c)
 *     sub_180456738 @ 0x180456738 (sub_180456738.c)
 *     sub_180481340 @ 0x180481340 (sub_180481340.c)
 * Callees:
 *     sub_18007E130 @ 0x18007E130 (sub_18007E130.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_18007DF24(__int64 a1, void (*a2)(void))
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1807046E8, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    v4 = &stru_1807046E8;
    v6 = &qword_1807046F0;
    qword_1807046F0 = (__int64)&off_1805BD990;
    atexit(a2);
    v5 = 0;
    sub_18007E130(&v4);
  }
  return v6;
}
