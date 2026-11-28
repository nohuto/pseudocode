/*
 * XREFs of sub_180321D40 @ 0x180321D40
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180322130 @ 0x180322130 (sub_180322130.c)
 */

__int64 __fastcall sub_180321D40(__int64 a1)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v3; // [rsp+20h] [rbp-38h] BYREF

  memset(&v3, 0, sizeof(v3));
  sub_180322130(a1 - 16, &v3);
  SHGetSetSettings(&v3, *(_DWORD *)(a1 + 64), 1);
  return 0LL;
}
