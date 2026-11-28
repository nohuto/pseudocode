/*
 * XREFs of sub_18035CF50 @ 0x18035CF50
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18035CF50(__int64 a1, int a2)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v3; // [rsp+20h] [rbp-38h] BYREF

  *((_DWORD *)&v3 + 7) = *((_DWORD *)&v3 + 7) & 0xFFFFFFEF | (a2 != 0 ? 0 : 0x10);
  SHGetSetSettings(&v3, 0x1000000u, 1);
  return 0LL;
}
