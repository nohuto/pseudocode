/*
 * XREFs of ??$InitializePrivilegedOperationsHelper@V?$com_ptr_t@UIPrivilegedForegroundOperations@@Uerr_returncode_policy@wil@@@wil@@$$V@@YGJABU_GUID@@PAUIUnknown@@AAV?$com_ptr_t@UIPrivilegedForegroundOperations@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x10123D89
 * Callers:
 *     ?InitializePrivilegedOperations@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGJABU_GUID@@PAUIUnknown@@@Z @ 0x10123D60 (-InitializePrivilegedOperations@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Wind.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall InitializePrivilegedOperationsHelper<wil::com_ptr_t<IPrivilegedForegroundOperations,wil::err_returncode_policy>,>(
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
  *a3 = 0;
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
    **a2,
    a2,
    &_GUID_6ec37be6_2b14_42f6_a784_9f0d47b222d2,
    a3);
  return 0;
}
