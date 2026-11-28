/*
 * XREFs of sub_18003D778 @ 0x18003D778
 * Callers:
 *     sub_18003D560 @ 0x18003D560 (sub_18003D560.c)
 *     sub_18003D634 @ 0x18003D634 (sub_18003D634.c)
 *     sub_18003D6EC @ 0x18003D6EC (sub_18003D6EC.c)
 *     sub_18003D92C @ 0x18003D92C (sub_18003D92C.c)
 *     sub_18027C1D0 @ 0x18027C1D0 (sub_18027C1D0.c)
 *     sub_18027C51C @ 0x18027C51C (sub_18027C51C.c)
 *     sub_18027C53C @ 0x18027C53C (sub_18027C53C.c)
 *     sub_18027C5F4 @ 0x18027C5F4 (sub_18027C5F4.c)
 *     sub_18027C700 @ 0x18027C700 (sub_18027C700.c)
 *     sub_180494070 @ 0x180494070 (sub_180494070.c)
 *     sub_180494110 @ 0x180494110 (sub_180494110.c)
 *     sub_180498D30 @ 0x180498D30 (sub_180498D30.c)
 *     sub_18049941C @ 0x18049941C (sub_18049941C.c)
 *     sub_18049962C @ 0x18049962C (sub_18049962C.c)
 *     sub_18049972C @ 0x18049972C (sub_18049972C.c)
 *     sub_18049A798 @ 0x18049A798 (sub_18049A798.c)
 *     sub_18049A8B0 @ 0x18049A8B0 (sub_18049A8B0.c)
 *     sub_18049A968 @ 0x18049A968 (sub_18049A968.c)
 *     sub_18049AA80 @ 0x18049AA80 (sub_18049AA80.c)
 *     sub_18049ACB0 @ 0x18049ACB0 (sub_18049ACB0.c)
 *     sub_18049AECC @ 0x18049AECC (sub_18049AECC.c)
 * Callees:
 *     sub_1800538D0 @ 0x1800538D0 (sub_1800538D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_18003D778(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180703A80, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_180703A88;
    qword_180703A88 = (__int64)&off_1805AD6F0;
    qword_180703AA0 = (__int64)&unk_180700150;
    atexit(a2);
    sub_1800538D0(&qword_180703A88, qword_180703AA0);
    InitOnceComplete(&stru_180703A80, 0, &qword_180703A88);
  }
  return v4;
}
