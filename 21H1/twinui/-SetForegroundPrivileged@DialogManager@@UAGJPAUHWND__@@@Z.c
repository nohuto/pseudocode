/*
 * XREFs of ?SetForegroundPrivileged@DialogManager@@UAGJPAUHWND__@@@Z @ 0x10230080
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall DialogManager::SetForegroundPrivileged(DialogManager *this, HWND hwnd)
{
  HWND ForegroundWindow; // eax
  HWND Ancestor; // esi
  int result; // eax

  ForegroundWindow = GetForegroundWindow();
  Ancestor = GetAncestor(ForegroundWindow, 3u);
  if ( Ancestor != GetAncestor(hwnd, 3u) )
    return 0;
  result = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 10) + 12))(
             *(_DWORD *)(**((_DWORD **)this + 10) + 12),
             *((_DWORD *)this + 10));
  if ( result < 0 )
    return result;
  if ( SetForegroundWindow(hwnd) )
    return 0;
  else
    return -2147024891;
}
