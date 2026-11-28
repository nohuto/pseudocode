/*
 * XREFs of sub_180014EF0 @ 0x180014EF0
 * Callers:
 *     sub_1800144F0 @ 0x1800144F0 (sub_1800144F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18059FB7C @ 0x18059FB7C (sub_18059FB7C.c)
 */

__int64 __fastcall sub_180014EF0(signed int a1, int a2)
{
  __int64 result; // rax
  signed int v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+28h] [rbp-20h] BYREF

  if ( a1 )
  {
    v4 = a2;
    if ( a1 != 259 )
    {
      if ( a1 > 0 )
        a1 = (unsigned __int16)a1 | 0x80070000;
      v3 = a1;
      return sub_18059FB7C(&v4, &v3);
    }
  }
  return result;
}
