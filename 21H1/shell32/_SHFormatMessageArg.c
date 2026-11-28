/*
 * XREFs of _SHFormatMessageArg @ 0x69CC174E
 * Callers:
 *     ?_GetLowerSpeedString@CCDBurn@@AAEPAGHPBG@Z @ 0x69A3066E (-_GetLowerSpeedString@CCDBurn@@AAEPAGHPBG@Z.c)
 *     ?_GetAggregateFilterName@@YGJPAPAGI0@Z @ 0x69A53C20 (-_GetAggregateFilterName@@YGJPAPAGI0@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int SHFormatMessageArg(
        DWORD dwFlags,
        LPCVOID lpSource,
        DWORD dwMessageId,
        DWORD dwLanguageId,
        LPWSTR lpBuffer,
        DWORD nSize,
        ...)
{
  int result; // eax
  va_list Arguments; // [esp+0h] [ebp-8h] BYREF
  va_list va; // [esp+28h] [ebp+20h] BYREF

  va_start(va, nSize);
  va_copy(Arguments, va);
  if ( FormatMessageW(dwFlags, lpSource, dwMessageId, dwLanguageId, lpBuffer, nSize, &Arguments) )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
