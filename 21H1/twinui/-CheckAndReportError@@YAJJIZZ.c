/*
 * XREFs of ?CheckAndReportError@@YAJJIZZ @ 0x103B0892
 * Callers:
 *     ?SharedConvertHResultToWinRTFileAPIError@@YGJJIIPAX@Z @ 0x103B3143 (-SharedConvertHResultToWinRTFileAPIError@@YGJJIIPAX@Z.c)
 * Callees:
 *     ?OriginateErrorWithFormattedResourceStringArgsList@@YGXJPAUHINSTANCE__@@IPAPAD@Z @ 0x103B2119 (-OriginateErrorWithFormattedResourceStringArgsList@@YGXJPAUHINSTANCE__@@IPAPAD@Z.c)
 */

int CheckAndReportError(int a1, UINT uID, ...)
{
  struct HINSTANCE__ Arguments; // [esp+0h] [ebp-4h] BYREF
  char **savedregs; // [esp+4h] [ebp+0h]
  va_list va; // [esp+14h] [ebp+10h] BYREF

  va_start(va, uID);
  va_copy((va_list)Arguments.unused, va);
  if ( a1 < 0 )
    OriginateErrorWithFormattedResourceStringArgsList(uID, &Arguments, Arguments.unused, savedregs);
  return a1;
}
