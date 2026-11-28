/*
 * XREFs of sub_180281F10 @ 0x180281F10
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180281F10(__int64 a1)
{
  char v1; // dl
  struct $D321FDA48A4D82B6F6ABB6499405B63E v3; // [rsp+20h] [rbp-38h] BYREF

  v1 = *(_BYTE *)(a1 + 12);
  *(_BYTE *)(a1 + 12) = v1 == 0;
  *(_DWORD *)&v3 = *(_DWORD *)&v3 & 0xFFFFFFFB | (v1 != 0 ? 4 : 0);
  SHGetSetSettings(&v3, 0x8000u, 1);
  return 0LL;
}
