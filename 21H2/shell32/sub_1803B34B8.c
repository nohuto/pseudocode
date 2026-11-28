/*
 * XREFs of sub_1803B34B8 @ 0x1803B34B8
 * Callers:
 *     sub_180445310 @ 0x180445310 (sub_180445310.c)
 *     sub_1804A5B30 @ 0x1804A5B30 (sub_1804A5B30.c)
 * Callees:
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_1803B34B8()
{
  LSTATUS v0; // eax
  unsigned int v1; // ecx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v0 = sub_1800C41E4(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup",
         L"Wake timeout",
         &v3);
  v1 = v3;
  if ( v0 < 0 )
    return 45;
  return v1;
}
