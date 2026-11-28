/*
 * XREFs of ?AbortStartup@@YGHXZ @ 0x69C655BE
 * Callers:
 *     ?_CreateSavedWindows@CDesktopBrowser@@KGXXZ @ 0x6996C12D (-_CreateSavedWindows@CDesktopBrowser@@KGXXZ.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall AbortStartup()
{
  BOOL result; // eax

  if ( dword_69D47C50 )
    return 1;
  result = GetSystemMetrics(67) || GetAsyncKeyState(17) < 0 || GetAsyncKeyState(16) < 0;
  dword_69D47C50 = result;
  return result;
}
