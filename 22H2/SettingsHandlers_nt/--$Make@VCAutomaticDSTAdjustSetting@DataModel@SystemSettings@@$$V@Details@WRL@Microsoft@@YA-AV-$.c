/*
 * XREFs of ??$Make@VCAutomaticDSTAdjustSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAutomaticDSTAdjustSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800D8B94
 * Callers:
 *     ?CreateInstance@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800D5600 (-CreateInstance@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 * Callees:
 *     ??0CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D62D4 (--0CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CAutomaticDSTAdjustSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CAutomaticDSTAdjustSetting,>(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting **a1)
{
  SystemSettings::DataModel::CAutomaticDSTAdjustSetting *v2; // rax
  SystemSettings::DataModel::CAutomaticDSTAdjustSetting *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CAutomaticDSTAdjustSetting *)operator new(
                                                                  0x100uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CAutomaticDSTAdjustSetting::CAutomaticDSTAdjustSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CAutomaticDSTAdjustSetting *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
