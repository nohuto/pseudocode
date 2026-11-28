/*
 * XREFs of sub_18007B490 @ 0x18007B490
 * Callers:
 *     SHELL32_201 @ 0x18007B6E0 (SHELL32_201.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

DWORD __fastcall sub_18007B490(HWND hWnd)
{
  HWND ForegroundWindow; // rax
  HWND v3; // rbx
  DWORD result; // eax
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  ForegroundWindow = GetForegroundWindow();
  v3 = ForegroundWindow;
  if ( !ForegroundWindow )
    return SetForegroundWindow(hWnd);
  GetWindowThreadProcessId(ForegroundWindow, &dwProcessId);
  result = GetCurrentProcessId();
  if ( dwProcessId == result )
    v3 = 0LL;
  if ( !v3 )
    return SetForegroundWindow(hWnd);
  return result;
}
