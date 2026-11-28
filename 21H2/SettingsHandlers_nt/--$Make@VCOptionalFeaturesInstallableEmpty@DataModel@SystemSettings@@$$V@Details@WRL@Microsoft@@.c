/*
 * XREFs of ??$Make@VCOptionalFeaturesInstallableEmpty@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCOptionalFeaturesInstallableEmpty@DataModel@SystemSettings@@@12@XZ @ 0x180168884
 * Callers:
 *     ?CreateInstance@COptionalFeaturesInstallableEmpty@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180162D00 (-CreateInstance@COptionalFeaturesInstallableEmpty@DataModel@SystemSettings@@SAJPEBUSettingDBItem.c)
 * Callees:
 *     ??0COptionalFeaturesInstallableEmpty@DataModel@SystemSettings@@QEAA@XZ @ 0x180168104 (--0COptionalFeaturesInstallableEmpty@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::COptionalFeaturesInstallableEmpty **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::COptionalFeaturesInstallableEmpty,>(
        SystemSettings::DataModel::COptionalFeaturesInstallableEmpty **a1)
{
  SystemSettings::DataModel::COptionalFeaturesInstallableEmpty *v2; // rax
  SystemSettings::DataModel::COptionalFeaturesInstallableEmpty *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::COptionalFeaturesInstallableEmpty *)operator new(
                                                                         0xF0uLL,
                                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::COptionalFeaturesInstallableEmpty(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::COptionalFeaturesInstallableEmpty *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
