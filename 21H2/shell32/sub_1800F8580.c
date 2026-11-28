/*
 * XREFs of sub_1800F8580 @ 0x1800F8580
 * Callers:
 *     sub_1800F58C0 @ 0x1800F58C0 (sub_1800F58C0.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

BOOL __fastcall sub_1800F8580(LPWSTR pszPath)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v3; // [rsp+20h] [rbp-38h] BYREF

  SHGetSetSettings(&v3, 0x800u, 0);
  return (*(_WORD *)&v3 & 0x100) == 0 && PathMakePrettyW(pszPath);
}
