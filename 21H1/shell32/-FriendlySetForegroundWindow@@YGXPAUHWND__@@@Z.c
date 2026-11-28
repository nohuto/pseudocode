/*
 * XREFs of ?FriendlySetForegroundWindow@@YGXPAUHWND__@@@Z @ 0x699560B9
 * Callers:
 *     _SHDesktopMessageLoop@4 @ 0x69955DC0 (_SHDesktopMessageLoop@4.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall FriendlySetForegroundWindow(HWND this)
{
  HWND ForegroundWindow; // esi
  DWORD dwProcessId; // [esp+8h] [ebp-8h] BYREF

  ForegroundWindow = GetForegroundWindow();
  if ( !ForegroundWindow
    || (GetWindowThreadProcessId(ForegroundWindow, &dwProcessId),
        (GetCurrentProcessId() != dwProcessId ? (unsigned int)ForegroundWindow : 0) == 0) )
  {
    SetForegroundWindow(this);
  }
}
