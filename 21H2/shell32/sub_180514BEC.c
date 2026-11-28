/*
 * XREFs of sub_180514BEC @ 0x180514BEC
 * Callers:
 *     sub_18051342C @ 0x18051342C (sub_18051342C.c)
 *     sub_180513A90 @ 0x180513A90 (sub_180513A90.c)
 *     sub_1805142A8 @ 0x1805142A8 (sub_1805142A8.c)
 *     sub_180514360 @ 0x180514360 (sub_180514360.c)
 *     sub_180514470 @ 0x180514470 (sub_180514470.c)
 *     sub_180514EC4 @ 0x180514EC4 (sub_180514EC4.c)
 *     sub_18051AD1C @ 0x18051AD1C (sub_18051AD1C.c)
 *     sub_18051ADE0 @ 0x18051ADE0 (sub_18051ADE0.c)
 * Callees:
 *     sub_1800538D0 @ 0x1800538D0 (sub_1800538D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_180514BEC(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180703FC8, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_180703FD0;
    qword_180703FD0 = (__int64)&off_1805AD6F0;
    qword_180703FE8 = (__int64)&unk_180700528;
    atexit(a2);
    sub_1800538D0(&qword_180703FD0, qword_180703FE8);
    InitOnceComplete(&stru_180703FC8, 0, &qword_180703FD0);
  }
  return v4;
}
