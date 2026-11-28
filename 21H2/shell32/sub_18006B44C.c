/*
 * XREFs of sub_18006B44C @ 0x18006B44C
 * Callers:
 *     sub_180075C10 @ 0x180075C10 (sub_180075C10.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

BOOL sub_18006B44C()
{
  BOOL result; // eax
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  __int16 v2; // [rsp+138h] [rbp-20h]

  VersionInformation.dwOSVersionInfoSize = 284;
  result = GetVersionExW(&VersionInformation);
  if ( result )
    return (v2 & 0x10) != 0 && (v2 & 0x100) == 0;
  return result;
}
