/*
 * XREFs of ?InitializePrivilegedOperations@BroadcastDVRComponent@@UAGJABU_GUID@@PAUIUnknown@@@Z @ 0x10123B50
 * Callers:
 *     <none>
 * Callees:
 *     ??$InitializePrivilegedOperationsHelper@V?$ComPtr@UIPrivilegedHotkeyOperations@@@WRL@Microsoft@@$$V@@YGJABU_GUID@@PAUIUnknown@@AAV?$ComPtr@UIPrivilegedHotkeyOperations@@@WRL@Microsoft@@@Z @ 0x10123B6B (--$InitializePrivilegedOperationsHelper@V-$ComPtr@UIPrivilegedHotkeyOperations@@@WRL@Microsoft@@.c)
 */

int __stdcall BroadcastDVRComponent::InitializePrivilegedOperations(
        BroadcastDVRComponent *this,
        const struct _GUID *a2,
        struct IUnknown *a3)
{
  return InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedHotkeyOperations>,>(
           a2,
           a3,
           (char *)this + 68);
}
