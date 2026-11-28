/*
 * XREFs of sub_180078634 @ 0x180078634
 * Callers:
 *     sub_1800110AC @ 0x1800110AC (sub_1800110AC.c)
 *     sub_18001A4EC @ 0x18001A4EC (sub_18001A4EC.c)
 *     sub_180077E70 @ 0x180077E70 (sub_180077E70.c)
 *     sub_180078218 @ 0x180078218 (sub_180078218.c)
 *     sub_180078290 @ 0x180078290 (sub_180078290.c)
 *     sub_180078364 @ 0x180078364 (sub_180078364.c)
 *     sub_1800783A0 @ 0x1800783A0 (sub_1800783A0.c)
 *     sub_180078410 @ 0x180078410 (sub_180078410.c)
 *     sub_180078478 @ 0x180078478 (sub_180078478.c)
 *     sub_1800784F0 @ 0x1800784F0 (sub_1800784F0.c)
 *     sub_180078558 @ 0x180078558 (sub_180078558.c)
 *     sub_180078578 @ 0x180078578 (sub_180078578.c)
 *     ?_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z @ 0x1800C38C0 (-_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z.c)
 *     sub_1800C5EE0 @ 0x1800C5EE0 (sub_1800C5EE0.c)
 *     sub_18020D42C @ 0x18020D42C (sub_18020D42C.c)
 *     sub_18020D4A4 @ 0x18020D4A4 (sub_18020D4A4.c)
 *     sub_18020D51C @ 0x18020D51C (sub_18020D51C.c)
 *     sub_18020D594 @ 0x18020D594 (sub_18020D594.c)
 *     sub_18044CE78 @ 0x18044CE78 (sub_18044CE78.c)
 *     sub_18044F750 @ 0x18044F750 (sub_18044F750.c)
 *     sub_1804511EC @ 0x1804511EC (sub_1804511EC.c)
 *     sub_1804512A0 @ 0x1804512A0 (sub_1804512A0.c)
 *     sub_1804514C0 @ 0x1804514C0 (sub_1804514C0.c)
 *     sub_1805A5A00 @ 0x1805A5A00 (sub_1805A5A00.c)
 *     sub_1805A5AD4 @ 0x1805A5AD4 (sub_1805A5AD4.c)
 *     sub_1805A5BD0 @ 0x1805A5BD0 (sub_1805A5BD0.c)
 *     sub_1805A5E0C @ 0x1805A5E0C (sub_1805A5E0C.c)
 *     sub_1805A5ED8 @ 0x1805A5ED8 (sub_1805A5ED8.c)
 *     sub_1805A614C @ 0x1805A614C (sub_1805A614C.c)
 *     sub_1805A6864 @ 0x1805A6864 (sub_1805A6864.c)
 *     sub_1805A692C @ 0x1805A692C (sub_1805A692C.c)
 *     sub_1805A6A14 @ 0x1805A6A14 (sub_1805A6A14.c)
 *     sub_1805A7598 @ 0x1805A7598 (sub_1805A7598.c)
 *     sub_1805A7610 @ 0x1805A7610 (sub_1805A7610.c)
 *     sub_1805A7C88 @ 0x1805A7C88 (sub_1805A7C88.c)
 *     sub_1805A7D9C @ 0x1805A7D9C (sub_1805A7D9C.c)
 *     sub_1805A879C @ 0x1805A879C (sub_1805A879C.c)
 * Callees:
 *     sub_1800538D0 @ 0x1800538D0 (sub_1800538D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_180078634(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180702DD8, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_180702DE0;
    qword_180702DE0 = (__int64)&off_1805AD6F0;
    qword_180702DF8 = (__int64)&unk_1807000A8;
    atexit(a2);
    sub_1800538D0(&qword_180702DE0, qword_180702DF8);
    InitOnceComplete(&stru_180702DD8, 0, &qword_180702DE0);
  }
  return v4;
}
