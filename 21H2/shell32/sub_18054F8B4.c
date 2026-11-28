/*
 * XREFs of sub_18054F8B4 @ 0x18054F8B4
 * Callers:
 *     sub_18054F570 @ 0x18054F570 (sub_18054F570.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

BOOL sub_18054F8B4()
{
  BOOL result; // eax
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  char v2; // [rsp+13Ah] [rbp-1Eh]

  VersionInformation.dwOSVersionInfoSize = 284;
  result = GetVersionExW(&VersionInformation);
  if ( result )
  {
    if ( VersionInformation.dwPlatformId != 2 )
      return 0;
    result = 1;
    if ( v2 != 1 )
      return 0;
  }
  return result;
}
