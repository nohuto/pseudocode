/*
 * XREFs of sub_1804244FC @ 0x1804244FC
 * Callers:
 *     sub_1804226F8 @ 0x1804226F8 (sub_1804226F8.c)
 *     sub_180422770 @ 0x180422770 (sub_180422770.c)
 *     sub_1804227E0 @ 0x1804227E0 (sub_1804227E0.c)
 *     sub_180422E40 @ 0x180422E40 (sub_180422E40.c)
 *     sub_18042369C @ 0x18042369C (sub_18042369C.c)
 *     sub_180423748 @ 0x180423748 (sub_180423748.c)
 *     sub_1804237F4 @ 0x1804237F4 (sub_1804237F4.c)
 *     sub_1804238A0 @ 0x1804238A0 (sub_1804238A0.c)
 *     sub_18042394C @ 0x18042394C (sub_18042394C.c)
 *     sub_180423C40 @ 0x180423C40 (sub_180423C40.c)
 *     sub_180423E60 @ 0x180423E60 (sub_180423E60.c)
 *     sub_180424080 @ 0x180424080 (sub_180424080.c)
 *     sub_1804242A0 @ 0x1804242A0 (sub_1804242A0.c)
 *     sub_1804246C8 @ 0x1804246C8 (sub_1804246C8.c)
 * Callees:
 *     sub_1800538D0 @ 0x1800538D0 (sub_1800538D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_1804244FC(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1807043A0, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_1807043A8;
    qword_1807043A8 = (__int64)&off_1805AD6F0;
    qword_1807043C0 = (__int64)&unk_180700348;
    atexit(a2);
    sub_1800538D0(&qword_1807043A8, qword_1807043C0);
    InitOnceComplete(&stru_1807043A0, 0, &qword_1807043A8);
  }
  return v4;
}
