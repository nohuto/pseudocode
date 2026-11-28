/*
 * XREFs of sub_180547ED8 @ 0x180547ED8
 * Callers:
 *     sub_180548688 @ 0x180548688 (sub_180548688.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_180547ED8()
{
  unsigned __int16 v0; // bx
  WCHAR LCData[32]; // [rsp+20h] [rbp-58h] BYREF

  v0 = 3076;
  if ( GetLocaleInfoW(0x404u, 8u, LCData, 32) && wcsncmp(LCData, &word_180674648, 3uLL) )
    return 1028;
  return v0;
}
