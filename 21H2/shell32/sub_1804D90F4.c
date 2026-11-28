/*
 * XREFs of sub_1804D90F4 @ 0x1804D90F4
 * Callers:
 *     sub_1800A8A10 @ 0x1800A8A10 (sub_1800A8A10.c)
 * Callees:
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

bool sub_1804D90F4()
{
  LSTATUS v0; // eax
  int v1; // ecx
  int v3; // [rsp+20h] [rbp-18h] BYREF

  v0 = sub_1800C41E4(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
         L"TSExcludeDesktopVersion",
         &v3);
  v1 = v3;
  if ( v0 < 0 )
    v1 = 0;
  return v1 != 0;
}
