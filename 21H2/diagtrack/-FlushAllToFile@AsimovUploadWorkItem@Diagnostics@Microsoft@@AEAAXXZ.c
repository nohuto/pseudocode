/*
 * XREFs of ?FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013B14C
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016BE14 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1801269C0 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::FlushAllToFile(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this)
{
  _QWORD v1[9]; // [rsp+20h] [rbp-48h] BYREF

  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)xmmword_180394D50 + 56LL))(xmmword_180394D50);
  if ( (unsigned __int16)(dword_180394E7E - 3) > 1u )
  {
    v1[0] = off_1802DF7C8;
    v1[7] = v1;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant((_QWORD **)xmmword_180394DE0, (__int64)v1);
  }
}
