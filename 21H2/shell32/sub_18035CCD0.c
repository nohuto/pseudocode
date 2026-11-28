/*
 * XREFs of sub_18035CCD0 @ 0x18035CCD0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18035CCD0(__int64 a1, int *a2)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v4; // [rsp+20h] [rbp-38h] BYREF

  SHGetSetSettings(&v4, 0x1000000u, 0);
  *a2 = (unsigned __int8)(~*((_BYTE *)&v4 + 28) & 0x10) >> 4;
  return 0LL;
}
