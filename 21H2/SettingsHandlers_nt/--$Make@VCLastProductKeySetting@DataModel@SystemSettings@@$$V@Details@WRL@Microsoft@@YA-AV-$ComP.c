/*
 * XREFs of ??$Make@VCLastProductKeySetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLastProductKeySetting@DataModel@SystemSettings@@@12@XZ @ 0x1800837A0
 * Callers:
 *     ?CreateInstance@CLastProductKeySetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180076F30 (-CreateInstance@CLastProductKeySetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAU.c)
 * Callees:
 *     ??0CLastProductKeySetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18007A7C0 (--0CLastProductKeySetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CLastProductKeySetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLastProductKeySetting,>(
        SystemSettings::DataModel::CLastProductKeySetting **a1)
{
  SystemSettings::DataModel::CLastProductKeySetting *v2; // rax
  SystemSettings::DataModel::CLastProductKeySetting *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CLastProductKeySetting *)operator new(
                                                              0xF0uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CLastProductKeySetting::CLastProductKeySetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CLastProductKeySetting *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
