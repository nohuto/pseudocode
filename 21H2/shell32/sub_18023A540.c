/*
 * XREFs of sub_18023A540 @ 0x18023A540
 * Callers:
 *     sub_18023FF1C @ 0x18023FF1C (sub_18023FF1C.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18023A540(HINSTANCE a1, __int64 a2, char *a3, __int64 a4, unsigned int a5)
{
  WCHAR Buffer[256]; // [rsp+20h] [rbp-218h] BYREF

  if ( !LoadStringW(a1, 0x1084u, Buffer, 256) )
    return 0LL;
  sub_180093F10(a3, 520LL, (const char *)Buffer, a5);
  return 1LL;
}
