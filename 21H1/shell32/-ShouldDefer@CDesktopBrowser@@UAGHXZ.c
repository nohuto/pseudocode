/*
 * XREFs of ?ShouldDefer@CDesktopBrowser@@UAGHXZ @ 0x69C65980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CDesktopBrowser::ShouldDefer(CDesktopBrowser *this)
{
  return *((_DWORD *)this + 22) != 0;
}
