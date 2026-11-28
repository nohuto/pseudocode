/*
 * XREFs of sub_180234480 @ 0x180234480
 * Callers:
 *     sub_180234374 @ 0x180234374 (sub_180234374.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

LCID sub_180234480()
{
  LCID result; // eax
  ULONG pcchLanguagesBuffer; // [rsp+20h] [rbp-2D8h] BYREF
  ULONG pulNumLanguages[3]; // [rsp+24h] [rbp-2D4h] BYREF
  WCHAR LocaleName[88]; // [rsp+30h] [rbp-2C8h] BYREF
  WCHAR pwszLanguagesBuffer[256]; // [rsp+E0h] [rbp-218h] BYREF

  pcchLanguagesBuffer = 256;
  if ( !GetSystemPreferredUILanguages(8u, pulNumLanguages, pwszLanguagesBuffer, &pcchLanguagesBuffer)
    || !pulNumLanguages[0]
    || ResolveLocaleName(pwszLanguagesBuffer, LocaleName, 85) <= 0 )
  {
    return GetSystemDefaultLCID();
  }
  result = LocaleNameToLCID(LocaleName, 0);
  if ( result == 4096 )
    return 127;
  if ( !result )
    return GetSystemDefaultLCID();
  return result;
}
