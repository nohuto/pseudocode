/*
 * XREFs of ?SetHostedAppWindow@CHostedApplicationActivationManager@@UAGJPAUHWND__@@@Z @ 0x101B5FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetAppWindow@CHostedApplicationActivationManager@@UAGJJ@Z @ 0x101B5EE0 (-SetAppWindow@CHostedApplicationActivationManager@@UAGJJ@Z.c)
 */

int __stdcall CHostedApplicationActivationManager::SetHostedAppWindow(
        CHostedApplicationActivationManager *this,
        HWND hWnd)
{
  return CHostedApplicationActivationManager::SetAppWindow(
           (CHostedApplicationActivationManager *)((char *)this + 4),
           hWnd);
}
