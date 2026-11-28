/*
 * XREFs of ?InitializePrivilegedOperations@DialogManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800553A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DialogManager::InitializePrivilegedOperations(
        DialogManager *this,
        struct _GUID *a2,
        struct IUnknown *a3)
{
  return InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedWindowOwnershipOperations>,Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations>>(
           a2,
           a3,
           (__int64 *)this + 7,
           (__int64)this + 64);
}
