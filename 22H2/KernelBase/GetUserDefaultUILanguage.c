/*
 * XREFs of GetUserDefaultUILanguage @ 0x180062550
 * Callers:
 *     GetThreadUILanguage @ 0x180013C00 (GetThreadUILanguage.c)
 *     GetLocaleInfoHelper @ 0x180017B60 (GetLocaleInfoHelper.c)
 *     ConvertTimeZoneMuiStrings @ 0x1800614A0 (ConvertTimeZoneMuiStrings.c)
 *     EnumResourceLanguagesInternal @ 0x18008D0BC (EnumResourceLanguagesInternal.c)
 *     GetFallbackDisplayName @ 0x1800EB6B0 (GetFallbackDisplayName.c)
 * Callees:
 *     AltGetSystemDefaultUILanguage @ 0x1800F4A5C (AltGetSystemDefaultUILanguage.c)
 */

LANGID __stdcall GetUserDefaultUILanguage()
{
  LANGID result; // ax
  LANGID v1; // [rsp+30h] [rbp+8h] BYREF

  if ( !(unsigned int)RtlpQueryDefaultUILanguage(&v1, 0LL) )
    return v1;
  result = AltGetSystemDefaultUILanguage();
  if ( !result )
    return 1033;
  return result;
}
