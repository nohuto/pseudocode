/*
 * XREFs of sub_18033A29C @ 0x18033A29C
 * Callers:
 *     sub_180333C2C @ 0x180333C2C (sub_180333C2C.c)
 *     sub_18033A338 @ 0x18033A338 (sub_18033A338.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18032DEE0 @ 0x18032DEE0 (sub_18032DEE0.c)
 */

__int64 __fastcall sub_18033A29C(__int64 a1, __int64 a2, double a3, unsigned int a4, int a5)
{
  __int64 result; // rax
  unsigned int v7; // ebx
  __int16 i; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h]

  result = 0LL;
  v7 = a4;
  v10 = 0LL;
  for ( i = 5; (int)v7 <= a5; result = CvSetData(a2, v7++, &i) )
  {
    if ( (int)result < 0 )
      break;
    sub_18032DEE0(a1, a3, (__int64)&i);
  }
  return result;
}
