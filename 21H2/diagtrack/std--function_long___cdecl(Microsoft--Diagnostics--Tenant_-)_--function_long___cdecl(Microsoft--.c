/*
 * XREFs of std::function_long___cdecl(Microsoft::Diagnostics::Tenant_&)_::function_long___cdecl(Microsoft::Diagnostics::Tenant_&)___lambda_68b3031394bcfab3dfe1f0d388f15908__void_ @ 0x18015F8E4
 * Callers:
 *     ?HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@VTriggerLatency@23@@Z @ 0x18010B6B4 (-HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU-$optional@VTriggerPersiste.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::function_long___cdecl_Microsoft::Diagnostics::Tenant____::function_long___cdecl_Microsoft::Diagnostics::Tenant______lambda_68b3031394bcfab3dfe1f0d388f15908__void_(
        __int64 a1,
        _OWORD *a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = off_1802DFE10;
  result = a1;
  *(_OWORD *)(a1 + 8) = *a2;
  *(_QWORD *)(a1 + 56) = a1;
  return result;
}
