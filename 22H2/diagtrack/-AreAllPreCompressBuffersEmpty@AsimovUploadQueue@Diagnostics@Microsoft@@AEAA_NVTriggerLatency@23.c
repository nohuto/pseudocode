/*
 * XREFs of ?AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z @ 0x18010BA60
 * Callers:
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x18010C4A0 (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 * Callees:
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x180127400 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     std::function_long___cdecl(Microsoft::Diagnostics::Tenant_&)_::function_long___cdecl(Microsoft::Diagnostics::Tenant_&)___lambda_896e8fe2bc8e9bff977c06f86fef804e__void_ @ 0x1801601DC (std--function_long___cdecl(Microsoft--Diagnostics--Tenant_-)_--function_long___cdec_ea_1801601DC.c)
 *     _lambda_896e8fe2bc8e9bff977c06f86fef804e_::_lambda_896e8fe2bc8e9bff977c06f86fef804e_ @ 0x180160B18 (_lambda_896e8fe2bc8e9bff977c06f86fef804e_--_lambda_896e8fe2bc8e9bff977c06f86fef804e_.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadQueue::AreAllPreCompressBuffersEmpty(__int64 a1, char a2)
{
  char result; // al
  __int64 v3; // rax
  __int64 v4; // r9
  __int128 v5; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v6[16]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v7[72]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v8; // [rsp+90h] [rbp+8h] BYREF
  char v9; // [rsp+98h] [rbp+10h] BYREF

  v9 = a2;
  v8 = a1;
  result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)xmmword_180392D30 + 88LL))(xmmword_180392D30);
  if ( result )
  {
    if ( (unsigned __int16)(dword_180392E5E - 3) > 1u )
    {
      LOBYTE(v8) = 1;
      v5 = *(_OWORD *)lambda_896e8fe2bc8e9bff977c06f86fef804e_::_lambda_896e8fe2bc8e9bff977c06f86fef804e_(
                        v6,
                        &v9,
                        &v8,
                        xmmword_180392DC0);
      v3 = std::function_long___cdecl_Microsoft::Diagnostics::Tenant____::function_long___cdecl_Microsoft::Diagnostics::Tenant______lambda_896e8fe2bc8e9bff977c06f86fef804e__void_(
             v7,
             &v5);
      Microsoft::Diagnostics::TenantManager::DoForEachTenant(v4, v3);
      return v8;
    }
    else
    {
      return 1;
    }
  }
  return result;
}
