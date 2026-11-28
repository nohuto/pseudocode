/*
 * XREFs of sub_1804BBF44 @ 0x1804BBF44
 * Callers:
 *     sub_1804BAD90 @ 0x1804BAD90 (sub_1804BAD90.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804BBF44(__int64 a1)
{
  unsigned int v3; // [rsp+30h] [rbp-18h] BYREF
  DWORD v4; // [rsp+34h] [rbp-14h] BYREF

  v3 = 0;
  v4 = 4;
  if ( !RegQueryValueExW(*(HKEY *)(a1 + 72), L"NeedToPurge", 0LL, 0LL, (LPBYTE)&v3, &v4) && v3 == 1 )
    RegDeleteValueW(*(HKEY *)(a1 + 72), L"NeedToPurge");
  return v3;
}
