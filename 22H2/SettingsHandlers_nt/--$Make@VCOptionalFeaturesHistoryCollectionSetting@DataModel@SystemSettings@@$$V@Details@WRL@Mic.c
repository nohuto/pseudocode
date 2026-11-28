/*
 * XREFs of ??$Make@VCOptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCOptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x18016786C
 * Callers:
 *     ?CreateInstance@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180161BF0 (-CreateInstance@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@SAJPEBUSetti.c)
 * Callees:
 *     ??0COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180166174 (--0COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting,>(
        __int64 a1)
{
  SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting *v2; // rax
  SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting *v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting *)operator new(
                                                                                 0x108uLL,
                                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::COptionalFeaturesHistoryCollectionSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
