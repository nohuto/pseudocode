/*
 * XREFs of _RegisterShellHook@8 @ 0x6996B550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall RegisterShellHook(HWND hwnd, int a2)
{
  if ( a2 )
  {
    if ( a2 == 3 )
    {
      if ( g_hwndTaskMan )
      {
        SetTaskmanWindow(0);
        g_hwndTaskMan = 0;
      }
      if ( SetTaskmanWindow(hwnd) )
        g_hwndTaskMan = hwnd;
      RegisterShellHookWindow(hwnd);
    }
  }
  else
  {
    g_hwndTaskMan = (HWND)GetTaskmanWindow();
    if ( hwnd == g_hwndTaskMan )
      SetTaskmanWindow(0);
    DeregisterShellHookWindow(hwnd);
  }
  return 1;
}
