/*
 * XREFs of ?FlushPreCompressBuffers@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@@Z @ 0x180137378
 * Callers:
 *     ?OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801372D4 (-OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x180127400 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

__int16 __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::FlushPreCompressBuffers(__int64 a1, char a2)
{
  __int16 result; // ax
  __int64 (__fastcall **v4)(); // [rsp+20h] [rbp-48h] BYREF
  char v5; // [rsp+28h] [rbp-40h]
  __int64 (__fastcall ***v6)(); // [rsp+58h] [rbp-10h]

  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)xmmword_180392D30 + 64LL))(xmmword_180392D30);
  result = dword_180392E5E - 3;
  if ( (unsigned __int16)(dword_180392E5E - 3) > 1u )
  {
    v4 = off_1802DD768;
    v5 = a2;
    v6 = &v4;
    return Microsoft::Diagnostics::TenantManager::DoForEachTenant((_QWORD **)xmmword_180392DC0, (__int64)&v4);
  }
  return result;
}
