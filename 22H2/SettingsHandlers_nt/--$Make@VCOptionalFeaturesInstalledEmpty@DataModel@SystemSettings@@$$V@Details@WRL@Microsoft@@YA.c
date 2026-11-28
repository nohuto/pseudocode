/*
 * XREFs of ??$Make@VCOptionalFeaturesInstalledEmpty@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCOptionalFeaturesInstalledEmpty@DataModel@SystemSettings@@@12@XZ @ 0x18016798C
 * Callers:
 *     ?CreateInstance@COptionalFeaturesInstalledEmpty@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180161DE0 (-CreateInstance@COptionalFeaturesInstalledEmpty@DataModel@SystemSettings@@SAJPEBUSettingDBItem@2.c)
 * Callees:
 *     ??0COptionalFeaturesInstalledEmpty@DataModel@SystemSettings@@QEAA@XZ @ 0x180166F68 (--0COptionalFeaturesInstalledEmpty@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::COptionalFeaturesInstalledEmpty **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::COptionalFeaturesInstalledEmpty,>(
        SystemSettings::DataModel::COptionalFeaturesInstalledEmpty **a1)
{
  SystemSettings::DataModel::COptionalFeaturesInstalledEmpty *v2; // rax
  SystemSettings::DataModel::COptionalFeaturesInstalledEmpty *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::COptionalFeaturesInstalledEmpty *)operator new(
                                                                       0xF0uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::COptionalFeaturesInstalledEmpty::COptionalFeaturesInstalledEmpty(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::COptionalFeaturesInstalledEmpty *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
