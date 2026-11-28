/*
 * XREFs of sub_180148690 @ 0x180148690
 * Callers:
 *     sub_18013E124 @ 0x18013E124 (sub_18013E124.c)
 *     sub_18013E200 @ 0x18013E200 (sub_18013E200.c)
 *     sub_18013E2A4 @ 0x18013E2A4 (sub_18013E2A4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18013D918 @ 0x18013D918 (sub_18013D918.c)
 */

__int16 __fastcall sub_180148690(__int64 *a1, char a2)
{
  char v2; // r9
  unsigned __int8 v4[8]; // [rsp+20h] [rbp-18h] BYREF

  v4[0] = a2;
  if ( a2 >= 0 )
    return (unsigned __int8)a2;
  sub_18013D918(*a1, v4);
  return v4[0] | ((v2 & 0x7F) << 8);
}
