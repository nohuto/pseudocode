/*
 * XREFs of sub_1803C00F8 @ 0x1803C00F8
 * Callers:
 *     sub_1803C0160 @ 0x1803C0160 (sub_1803C0160.c)
 *     sub_1803C05F0 @ 0x1803C05F0 (sub_1803C05F0.c)
 * Callees:
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

bool sub_1803C00F8()
{
  char v0; // bl
  int v2; // [rsp+20h] [rbp-18h] BYREF

  v0 = 1;
  if ( sub_1800C41E4(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Services\\FsDepends\\Parameters\\AccessControl",
         L"ISOMountAllowNormalUser",
         &v2) >= 0 )
    return v2 != 1;
  return v0;
}
