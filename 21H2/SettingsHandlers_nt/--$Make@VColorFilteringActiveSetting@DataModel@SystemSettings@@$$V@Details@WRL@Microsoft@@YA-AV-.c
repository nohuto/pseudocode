/*
 * XREFs of ??$Make@VColorFilteringActiveSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorFilteringActiveSetting@DataModel@SystemSettings@@@12@XZ @ 0x18004B994
 * Callers:
 *     ?CreateInstance@ColorFilteringActiveSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800492F0 (-CreateInstance@ColorFilteringActiveSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PE.c)
 * Callees:
 *     ??0ColorFilteringActiveSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180049388 (--0ColorFilteringActiveSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::ColorFilteringActiveSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::ColorFilteringActiveSetting,>(
        SystemSettings::DataModel::ColorFilteringActiveSetting **a1)
{
  SystemSettings::DataModel::ColorFilteringActiveSetting *v2; // rax
  SystemSettings::DataModel::ColorFilteringActiveSetting *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::ColorFilteringActiveSetting *)operator new(
                                                                   0x128uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::ColorFilteringActiveSetting::ColorFilteringActiveSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::ColorFilteringActiveSetting *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
