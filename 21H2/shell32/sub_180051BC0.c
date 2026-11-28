/*
 * XREFs of sub_180051BC0 @ 0x180051BC0
 * Callers:
 *     sub_180051B48 @ 0x180051B48 (sub_180051B48.c)
 * Callees:
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180051BC0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  unsigned int v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  if ( (int)sub_1800C41E4(-2147483647LL, a3, a4, &v6) >= 0 && v6 <= 1 )
  {
    LOBYTE(v4) = v6 != 1;
    ++v4;
  }
  return v4;
}
