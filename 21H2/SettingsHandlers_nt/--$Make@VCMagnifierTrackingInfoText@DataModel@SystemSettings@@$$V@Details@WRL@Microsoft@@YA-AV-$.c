/*
 * XREFs of ??$Make@VCMagnifierTrackingInfoText@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMagnifierTrackingInfoText@DataModel@SystemSettings@@@12@XZ @ 0x180068E14
 * Callers:
 *     ?CreateInstance@CMagnifierTrackingInfoText@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800672E0 (-CreateInstance@CMagnifierTrackingInfoText@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 * Callees:
 *     ??0CMagnifierTrackingInfoText@DataModel@SystemSettings@@QEAA@XZ @ 0x180067B50 (--0CMagnifierTrackingInfoText@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CMagnifierTrackingInfoText **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CMagnifierTrackingInfoText,>(
        SystemSettings::DataModel::CMagnifierTrackingInfoText **a1)
{
  SystemSettings::DataModel::CMagnifierTrackingInfoText *v2; // rax
  SystemSettings::DataModel::CMagnifierTrackingInfoText *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CMagnifierTrackingInfoText *)operator new(
                                                                  0xF8uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CMagnifierTrackingInfoText::CMagnifierTrackingInfoText(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CMagnifierTrackingInfoText *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
