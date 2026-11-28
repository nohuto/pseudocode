/*
 * XREFs of ??$InitializePrivilegedOperationsHelper@V?$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Microsoft@@V?$ComPtr@UIPrivilegedArrangementOperations@@@23@@@YGJABU_GUID@@PAUIUnknown@@AAV?$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Microsoft@@AAV?$ComPtr@UIPrivilegedArrangementOperations@@@34@@Z @ 0x1011F0CF
 * Callers:
 *     ?InitializePrivilegedOperations@RemoteAppBrokerFactory@@UAGJABU_GUID@@PAUIUnknown@@@Z @ 0x1011F0B0 (-InitializePrivilegedOperations@RemoteAppBrokerFactory@@UAGJABU_GUID@@PAUIUnknown@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$InitializePrivilegedOperationsHelper@V?$ComPtr@UIPrivilegedArrangementOperations@@@WRL@Microsoft@@$$V@@YGJABU_GUID@@PAUIUnknown@@AAV?$ComPtr@UIPrivilegedArrangementOperations@@@WRL@Microsoft@@@Z @ 0x1011F122 (--$InitializePrivilegedOperationsHelper@V-$ComPtr@UIPrivilegedArrangementOperations@@@WRL@Micros.c)
 */

int __fastcall InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedPresentationOperations>,Microsoft::WRL::ComPtr<IPrivilegedArrangementOperations>>(
        int a1,
        _DWORD **a2,
        int *a3,
        int a4)
{
  int v6; // ecx
  const struct _GUID *v8; // [esp+0h] [ebp-8h]
  const struct _GUID *v9; // [esp+4h] [ebp-4h]

  if ( !IsEqualGUID(v8, v9) )
    return InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedArrangementOperations>,>(a1, a2, a4);
  v6 = *a3;
  if ( *a3 )
  {
    *a3 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
    **a2,
    a2,
    &_GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9,
    a3);
  return 0;
}
