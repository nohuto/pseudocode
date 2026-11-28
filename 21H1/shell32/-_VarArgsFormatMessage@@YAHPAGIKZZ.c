/*
 * XREFs of ?_VarArgsFormatMessage@@YAHPAGIKZZ @ 0x69A63281
 * Callers:
 *     _SHSysErrorMessageBox@24 @ 0x69A675E2 (_SHSysErrorMessageBox@24.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

DWORD _VarArgsFormatMessage(LPWSTR lpBuffer, DWORD nSize, DWORD dwMessageId, ...)
{
  va_list Arguments; // [esp+0h] [ebp-8h] BYREF
  va_list va; // [esp+1Ch] [ebp+14h] BYREF

  va_start(va, dwMessageId);
  va_copy(Arguments, va);
  return FormatMessageW(0x1000u, 0, dwMessageId, 0, lpBuffer, nSize, &Arguments);
}
