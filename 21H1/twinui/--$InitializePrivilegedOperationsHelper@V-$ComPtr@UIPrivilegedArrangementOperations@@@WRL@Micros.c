/*
 * XREFs of ??$InitializePrivilegedOperationsHelper@V?$ComPtr@UIPrivilegedArrangementOperations@@@WRL@Microsoft@@$$V@@YGJABU_GUID@@PAUIUnknown@@AAV?$ComPtr@UIPrivilegedArrangementOperations@@@WRL@Microsoft@@@Z @ 0x1011F122
 * Callers:
 *     ??$InitializePrivilegedOperationsHelper@V?$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Microsoft@@V?$ComPtr@UIPrivilegedArrangementOperations@@@23@@@YGJABU_GUID@@PAUIUnknown@@AAV?$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Microsoft@@AAV?$ComPtr@UIPrivilegedArrangementOperations@@@34@@Z @ 0x1011F0CF (--$InitializePrivilegedOperationsHelper@V-$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Micro.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedArrangementOperations>,>(
        int a1,
        _DWORD **a2,
        int *a3)
{
  int v4; // ecx
  const struct _GUID *v6; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]

  if ( !IsEqualGUID(v6, savedregs) )
    return -2147467263;
  v4 = *a3;
  if ( *a3 )
  {
    *a3 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
    **a2,
    a2,
    &_GUID_bf813bd9_98b6_45da_a60e_ac905433da90,
    a3);
  return 0;
}
