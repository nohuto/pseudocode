/*
 * XREFs of ?OnStopBinding@CBSCLocalCopyHelper@@UAGJJPBG@Z @ 0x69C3C760
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 */

int __stdcall CBSCLocalCopyHelper::OnStopBinding(CBSCLocalCopyHelper *this, int a2, const unsigned __int16 *a3)
{
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 3);
  return 0;
}
