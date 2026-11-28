/*
 * XREFs of sub_180082B8C @ 0x180082B8C
 * Callers:
 *     sub_180081040 @ 0x180081040 (sub_180081040.c)
 *     sub_180082AD4 @ 0x180082AD4 (sub_180082AD4.c)
 *     sub_1801EB194 @ 0x1801EB194 (sub_1801EB194.c)
 *     sub_1801EE3F0 @ 0x1801EE3F0 (sub_1801EE3F0.c)
 *     sub_1801EF79C @ 0x1801EF79C (sub_1801EF79C.c)
 *     sub_1801EF8B4 @ 0x1801EF8B4 (sub_1801EF8B4.c)
 *     sub_1801EF9C0 @ 0x1801EF9C0 (sub_1801EF9C0.c)
 *     sub_180240C44 @ 0x180240C44 (sub_180240C44.c)
 *     sub_180243810 @ 0x180243810 (sub_180243810.c)
 *     sub_180244588 @ 0x180244588 (sub_180244588.c)
 *     sub_180244634 @ 0x180244634 (sub_180244634.c)
 *     sub_180244740 @ 0x180244740 (sub_180244740.c)
 *     sub_180246B0C @ 0x180246B0C (sub_180246B0C.c)
 *     sub_180254720 @ 0x180254720 (sub_180254720.c)
 *     sub_18025601C @ 0x18025601C (sub_18025601C.c)
 *     sub_180257294 @ 0x180257294 (sub_180257294.c)
 *     sub_1802573B8 @ 0x1802573B8 (sub_1802573B8.c)
 *     sub_180257460 @ 0x180257460 (sub_180257460.c)
 *     sub_180257508 @ 0x180257508 (sub_180257508.c)
 *     sub_180257700 @ 0x180257700 (sub_180257700.c)
 *     sub_180259C6C @ 0x180259C6C (sub_180259C6C.c)
 *     sub_180259D18 @ 0x180259D18 (sub_180259D18.c)
 *     sub_180259DD0 @ 0x180259DD0 (sub_180259DD0.c)
 *     sub_18025A070 @ 0x18025A070 (sub_18025A070.c)
 *     sub_18025A2E0 @ 0x18025A2E0 (sub_18025A2E0.c)
 *     sub_18025A500 @ 0x18025A500 (sub_18025A500.c)
 *     sub_180341694 @ 0x180341694 (sub_180341694.c)
 *     sub_180449FD4 @ 0x180449FD4 (sub_180449FD4.c)
 *     sub_18044A080 @ 0x18044A080 (sub_18044A080.c)
 * Callees:
 *     sub_1800538D0 @ 0x1800538D0 (sub_1800538D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_180082B8C(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1807046C0, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_1807046C8;
    qword_1807046C8 = (__int64)&off_1805B3340;
    qword_1807046E0 = (__int64)&unk_180700038;
    atexit(a2);
    sub_1800538D0(&qword_1807046C8, qword_1807046E0);
    InitOnceComplete(&stru_1807046C0, 0, &qword_1807046C8);
  }
  return v4;
}
