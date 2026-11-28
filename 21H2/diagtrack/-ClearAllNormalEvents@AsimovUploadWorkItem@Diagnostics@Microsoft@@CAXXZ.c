/*
 * XREFs of ?ClearAllNormalEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXXZ @ 0x18016AA2C
 * Callers:
 *     ?ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$multimap@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180023518 (-ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$multimap@V-$basic_s.c)
 * Callees:
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1801269C0 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

void Microsoft::Diagnostics::AsimovUploadWorkItem::ClearAllNormalEvents(void)
{
  _QWORD v0[9]; // [rsp+20h] [rbp-48h] BYREF

  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)xmmword_180394D50 + 40LL))(xmmword_180394D50);
  if ( (unsigned __int16)(dword_180394E7E - 3) > 1u )
  {
    v0[0] = off_1802DFFF8;
    v0[7] = v0;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant((_QWORD **)xmmword_180394DE0, (__int64)v0);
  }
}
