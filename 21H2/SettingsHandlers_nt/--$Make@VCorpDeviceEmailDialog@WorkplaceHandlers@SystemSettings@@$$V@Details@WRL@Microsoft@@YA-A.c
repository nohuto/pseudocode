/*
 * XREFs of ??$Make@VCorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@@12@XZ @ 0x180143198
 * Callers:
 *     ?CreateInstance@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18013CBF0 (-CreateInstance@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAJPEBUSettingDBItem@Dat.c)
 * Callees:
 *     ??0CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x18013DE8C (--0CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog **__fastcall Microsoft::WRL::Details::Make<SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog,>(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog **a1)
{
  SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *v2; // rax
  SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)operator new(
                                                                     0x220uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::CorpDeviceEmailDialog(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
