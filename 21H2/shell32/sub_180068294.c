/*
 * XREFs of sub_180068294 @ 0x180068294
 * Callers:
 *     sub_1800681A0 @ 0x1800681A0 (sub_1800681A0.c)
 *     sub_18022EE64 @ 0x18022EE64 (sub_18022EE64.c)
 *     sub_180478DE0 @ 0x180478DE0 (sub_180478DE0.c)
 *     sub_1804CB418 @ 0x1804CB418 (sub_1804CB418.c)
 *     sub_18054F360 @ 0x18054F360 (sub_18054F360.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_180068294()
{
  unsigned int v0; // ebx
  int v2; // [rsp+40h] [rbp-18h] BYREF
  DWORD v3; // [rsp+44h] [rbp-14h] BYREF

  v0 = 0;
  v3 = 4;
  v2 = 0;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"ServerAdminUI",
          0x18u,
          0LL,
          &v2,
          &v3) )
    return v2 != 0;
  return v0;
}
