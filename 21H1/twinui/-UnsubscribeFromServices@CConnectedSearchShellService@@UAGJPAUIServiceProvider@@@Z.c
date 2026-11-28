/*
 * XREFs of ?UnsubscribeFromServices@CConnectedSearchShellService@@UAGJPAUIServiceProvider@@@Z @ 0x101FD8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __stdcall CConnectedSearchShellService::UnsubscribeFromServices(
        CConnectedSearchShellService *this,
        struct IServiceProvider *a2)
{
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 85);
  return 0;
}
