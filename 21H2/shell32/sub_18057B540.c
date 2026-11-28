/*
 * XREFs of sub_18057B540 @ 0x18057B540
 * Callers:
 *     sub_1803B7D8C @ 0x1803B7D8C (sub_1803B7D8C.c)
 *     sub_1803B81A0 @ 0x1803B81A0 (sub_1803B81A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18057B9D0 @ 0x18057B9D0 (sub_18057B9D0.c)
 *     sub_18057C814 @ 0x18057C814 (sub_18057C814.c)
 */

__int64 __fastcall sub_18057B540(GUID *a1, _QWORD *a2)
{
  __int64 result; // rax
  _BYTE v4[528]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0LL;
  result = sub_18057C814(a1);
  if ( (int)result >= 0 )
    return sub_18057B9D0(v4, a2);
  return result;
}
