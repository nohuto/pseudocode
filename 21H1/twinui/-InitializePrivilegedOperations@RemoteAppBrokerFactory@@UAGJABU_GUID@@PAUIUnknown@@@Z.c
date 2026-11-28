/*
 * XREFs of ?InitializePrivilegedOperations@RemoteAppBrokerFactory@@UAGJABU_GUID@@PAUIUnknown@@@Z @ 0x1011F0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$InitializePrivilegedOperationsHelper@V?$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Microsoft@@V?$ComPtr@UIPrivilegedArrangementOperations@@@23@@@YGJABU_GUID@@PAUIUnknown@@AAV?$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Microsoft@@AAV?$ComPtr@UIPrivilegedArrangementOperations@@@34@@Z @ 0x1011F0CF (--$InitializePrivilegedOperationsHelper@V-$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Micro.c)
 */

int __stdcall RemoteAppBrokerFactory::InitializePrivilegedOperations(
        RemoteAppBrokerFactory *this,
        const struct _GUID *a2,
        struct IUnknown *a3)
{
  return InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedPresentationOperations>,Microsoft::WRL::ComPtr<IPrivilegedArrangementOperations>>(
           a2,
           a3,
           (char *)this + 24,
           (char *)this + 28);
}
