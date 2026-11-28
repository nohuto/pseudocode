/*
 * XREFs of sub_18050A2B4 @ 0x18050A2B4
 * Callers:
 *     sub_1805082BC @ 0x1805082BC (sub_1805082BC.c)
 *     sub_1805083A8 @ 0x1805083A8 (sub_1805083A8.c)
 * Callees:
 *     sub_1800538D0 @ 0x1800538D0 (sub_1800538D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_18050A2B4(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1807045C8, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_1807045D0;
    qword_1807045D0 = (__int64)&off_1805AD6F0;
    qword_1807045E8 = (__int64)&unk_1807004F0;
    atexit(a2);
    sub_1800538D0(&qword_1807045D0, qword_1807045E8);
    InitOnceComplete(&stru_1807045C8, 0, &qword_1807045D0);
  }
  return v4;
}
