/*
 * XREFs of ?InitializePrivilegedOperations@ModalWindowExperienceManager@@UAGJABU_GUID@@PAUIUnknown@@@Z @ 0x1011AEC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$InitializePrivilegedOperationsHelper@V?$ComPtr@UIPrivilegedWindowOwnershipOperations@@@WRL@Microsoft@@V?$ComPtr@UIPrivilegedForegroundOperations@@@23@@@YGJABU_GUID@@PAUIUnknown@@AAV?$ComPtr@UIPrivilegedWindowOwnershipOperations@@@WRL@Microsoft@@AAV?$ComPtr@UIPrivilegedForegroundOperations@@@34@@Z @ 0x1011AF49 (--$InitializePrivilegedOperationsHelper@V-$ComPtr@UIPrivilegedWindowOwnershipOperati_ea_1011AF49.c)
 */

int __stdcall ModalWindowExperienceManager::InitializePrivilegedOperations(
        ModalWindowExperienceManager *this,
        const struct _GUID *a2,
        struct IUnknown *a3)
{
  return InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedWindowOwnershipOperations>,Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations>>(
           a2,
           a3,
           (char *)this + 100,
           (char *)this + 104);
}
