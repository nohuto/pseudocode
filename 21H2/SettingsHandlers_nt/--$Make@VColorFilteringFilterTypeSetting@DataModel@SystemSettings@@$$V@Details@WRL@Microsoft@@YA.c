/*
 * XREFs of ??$Make@VColorFilteringFilterTypeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorFilteringFilterTypeSetting@DataModel@SystemSettings@@@12@XZ @ 0x18004B908
 * Callers:
 *     ?CreateInstance@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180049210 (-CreateInstance@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@2.c)
 * Callees:
 *     ??0ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180048F80 (--0ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::ColorFilteringFilterTypeSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::ColorFilteringFilterTypeSetting,>(
        SystemSettings::DataModel::ColorFilteringFilterTypeSetting **a1)
{
  SystemSettings::DataModel::ColorFilteringFilterTypeSetting *v2; // rax
  SystemSettings::DataModel::ColorFilteringFilterTypeSetting *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::ColorFilteringFilterTypeSetting *)operator new(
                                                                       0x128uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::ColorFilteringFilterTypeSetting::ColorFilteringFilterTypeSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::ColorFilteringFilterTypeSetting *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
