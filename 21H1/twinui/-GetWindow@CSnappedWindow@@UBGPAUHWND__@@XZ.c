/*
 * XREFs of ?GetWindow@CSnappedWindow@@UBGPAUHWND__@@XZ @ 0x1038CB70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z @ 0x100BA006 (-GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z.c)
 */

int __stdcall CSnappedWindow::GetWindow(CSnappedWindow *this)
{
  return ApplicationViewHelpers::GetWindowForView(*((_DWORD ***)this + 5));
}
