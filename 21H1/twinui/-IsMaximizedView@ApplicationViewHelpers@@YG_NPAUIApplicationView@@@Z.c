/*
 * XREFs of ?IsMaximizedView@ApplicationViewHelpers@@YG_NPAUIApplicationView@@@Z @ 0x101BC17C
 * Callers:
 *     ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UAGJPAUIImmersiveMonitor@@PAUIObjectArray@@PAPAU3@@Z @ 0x10385DA0 (-GetOnscreenViewsForMonitor@CShellSnapComponent@@UAGJPAUIImmersiveMonitor@@PAUIObjectArray@@PAPA.c)
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z @ 0x100BA006 (-GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z.c)
 */

char __thiscall ApplicationViewHelpers::IsMaximizedView(_DWORD **ecx0)
{
  char v1; // bl
  HWND WindowForView; // eax

  v1 = 0;
  WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(ecx0);
  if ( WindowForView )
    return IsZoomed(WindowForView);
  return v1;
}
