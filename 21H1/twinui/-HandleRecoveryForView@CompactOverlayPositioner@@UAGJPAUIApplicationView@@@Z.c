/*
 * XREFs of ?HandleRecoveryForView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@@Z @ 0x101EC220
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z @ 0x100BA006 (-GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z.c)
 *     ?EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAUHWND__@@@Z @ 0x101EB5E4 (-EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAUHWND__@@.c)
 */

int __stdcall CompactOverlayPositioner::HandleRecoveryForView(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2)
{
  HWND WindowForView; // eax

  WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView((_DWORD **)a2);
  CompactOverlayPositioner::EnsureCompactOverlayWindowStored(
    (CompactOverlayPositioner *)((char *)this - 48),
    a2,
    WindowForView);
  return 0;
}
