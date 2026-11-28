/*
 * XREFs of sub_18034FAC4 @ 0x18034FAC4
 * Callers:
 *     sub_18034DB24 @ 0x18034DB24 (sub_18034DB24.c)
 *     sub_18034E0B0 @ 0x18034E0B0 (sub_18034E0B0.c)
 *     sub_18034E128 @ 0x18034E128 (sub_18034E128.c)
 *     sub_18034E988 @ 0x18034E988 (sub_18034E988.c)
 *     sub_18034EADC @ 0x18034EADC (sub_18034EADC.c)
 * Callees:
 *     sub_1800538D0 @ 0x1800538D0 (sub_1800538D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_18034FAC4(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1807042D8, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_1807042E0;
    qword_1807042E0 = (__int64)&off_1805AD6F0;
    qword_1807042F8 = (__int64)&unk_1807002A0;
    atexit(a2);
    sub_1800538D0(&qword_1807042E0, qword_1807042F8);
    InitOnceComplete(&stru_1807042D8, 0, &qword_1807042E0);
  }
  return v4;
}
