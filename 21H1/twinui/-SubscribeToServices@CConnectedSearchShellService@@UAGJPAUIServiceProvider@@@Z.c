/*
 * XREFs of ?SubscribeToServices@CConnectedSearchShellService@@UAGJPAUIServiceProvider@@@Z @ 0x100F81E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CConnectedSearchShellService::SubscribeToServices(
        CConnectedSearchShellService *this,
        struct IServiceProvider *a2)
{
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 85);
  return ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
           a2->QueryService,
           a2,
           &SID_IImmersiveMonitorService,
           &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           (char *)this + 340);
}
