/*
 * XREFs of _IsWindowInProcess@4 @ 0x69A65C20
 * Callers:
 *     ?SFC_TrayCommand@@YGXPBG@Z @ 0x69B60790 (-SFC_TrayCommand@@YGXPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall IsWindowInProcess(HWND this)
{
  DWORD dwProcessId; // [esp+0h] [ebp-8h] BYREF

  GetWindowThreadProcessId(this, &dwProcessId);
  return dwProcessId == GetCurrentProcessId();
}
