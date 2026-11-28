/*
 * XREFs of sub_1801EAC24 @ 0x1801EAC24
 * Callers:
 *     sub_18004A140 @ 0x18004A140 (sub_18004A140.c)
 * Callees:
 *     sub_1800538D0 @ 0x1800538D0 (sub_1800538D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 */

__int64 *__fastcall sub_1801EAC24(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_180702D40, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_180702D48;
    qword_180702D48 = (__int64)&off_1805B3340;
    CallbackContext = &unk_1806FFFC8;
    atexit(a2);
    sub_1800538D0(&qword_180702D48, (__int64)CallbackContext);
    InitOnceComplete(&stru_180702D40, 0, &qword_180702D48);
  }
  return v4;
}
