/*
 * XREFs of ?UnsubscribeFromServices@CConnectedSearchShellService@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801AC800
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::UnsubscribeFromServices(
        CConnectedSearchShellService *this,
        struct IServiceProvider *a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 68);
  return 0LL;
}
