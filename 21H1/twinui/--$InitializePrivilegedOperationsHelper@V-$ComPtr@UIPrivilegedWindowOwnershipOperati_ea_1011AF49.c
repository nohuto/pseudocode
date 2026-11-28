/*
 * XREFs of ??$InitializePrivilegedOperationsHelper@V?$ComPtr@UIPrivilegedWindowOwnershipOperations@@@WRL@Microsoft@@V?$ComPtr@UIPrivilegedForegroundOperations@@@23@@@YGJABU_GUID@@PAUIUnknown@@AAV?$ComPtr@UIPrivilegedWindowOwnershipOperations@@@WRL@Microsoft@@AAV?$ComPtr@UIPrivilegedForegroundOperations@@@34@@Z @ 0x1011AF49
 * Callers:
 *     ?InitializePrivilegedOperations@ModalWindowExperienceManager@@UAGJABU_GUID@@PAUIUnknown@@@Z @ 0x1011AEC0 (-InitializePrivilegedOperations@ModalWindowExperienceManager@@UAGJABU_GUID@@PAUIUnknown@@@Z.c)
 *     ?InitializePrivilegedOperations@DialogManager@@UAGJABU_GUID@@PAUIUnknown@@@Z @ 0x1011AEE0 (-InitializePrivilegedOperations@DialogManager@@UAGJABU_GUID@@PAUIUnknown@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$InitializePrivilegedOperationsHelper@V?$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microsoft@@$$V@@YGJABU_GUID@@PAUIUnknown@@AAV?$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microsoft@@@Z @ 0x1011AF9C (--$InitializePrivilegedOperationsHelper@V-$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microso.c)
 */

int __fastcall InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedWindowOwnershipOperations>,Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations>>(
        int a1,
        _DWORD **a2,
        int *a3,
        int a4)
{
  int v6; // ecx
  const struct _GUID *v8; // [esp+0h] [ebp-8h]
  const struct _GUID *v9; // [esp+4h] [ebp-4h]

  if ( !IsEqualGUID(v8, v9) )
    return InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations>,>(a1, a2, a4);
  v6 = *a3;
  if ( *a3 )
  {
    *a3 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
    **a2,
    a2,
    &_GUID_dabc92eb_d18f_4af0_b663_49d5cec7765c,
    a3);
  return 0;
}
