/*
 * XREFs of ?GetSystemPreferredLocale@@YGKXZ @ 0x1030C14A
 * Callers:
 *     ?GetSystemNormalization@@YGKXZ @ 0x1030C0BB (-GetSystemNormalization@@YGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

unsigned int __stdcall GetSystemPreferredLocale()
{
  unsigned int result; // eax
  ULONG pulNumLanguages; // [esp+0h] [ebp-2B8h] BYREF
  ULONG pcchLanguagesBuffer; // [esp+4h] [ebp-2B4h] BYREF
  WCHAR pwszLanguagesBuffer[256]; // [esp+8h] [ebp-2B0h] BYREF
  WCHAR LocaleName[86]; // [esp+208h] [ebp-B0h] BYREF

  pcchLanguagesBuffer = 256;
  if ( !GetSystemPreferredUILanguages(8u, &pulNumLanguages, pwszLanguagesBuffer, &pcchLanguagesBuffer)
    || !pulNumLanguages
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
