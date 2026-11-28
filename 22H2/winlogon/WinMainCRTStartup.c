/*
 * XREFs of WinMainCRTStartup @ 0x1400387F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x140039174 (__security_init_cookie.c)
 */

__int64 WinMainCRTStartup()
{
  _security_init_cookie();
  return _mainCRTStartup();
}
