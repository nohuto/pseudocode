/*
 * XREFs of ??$Make@VCMouseKeyRangeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseKeyRangeSetting@DataModel@SystemSettings@@@12@XZ @ 0x180063F78
 * Callers:
 *     ?CreateInstance@CMouseKeyRangeSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180062260 (-CreateInstance@CMouseKeyRangeSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUI.c)
 * Callees:
 *     ??0CMouseKeyRangeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800620EC (--0CMouseKeyRangeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CMouseKeyRangeSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CMouseKeyRangeSetting,>(
        SystemSettings::DataModel::CMouseKeyRangeSetting **a1)
{
  SystemSettings::DataModel::CMouseKeyRangeSetting *v2; // rax
  SystemSettings::DataModel::CMouseKeyRangeSetting *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CMouseKeyRangeSetting *)operator new(
                                                             0x138uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CMouseKeyRangeSetting::CMouseKeyRangeSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CMouseKeyRangeSetting *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
