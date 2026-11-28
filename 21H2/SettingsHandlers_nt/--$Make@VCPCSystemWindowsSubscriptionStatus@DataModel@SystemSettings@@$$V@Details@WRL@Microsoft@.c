/*
 * XREFs of ??$Make@VCPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@@12@XZ @ 0x180083CF0
 * Callers:
 *     ?CreateInstance@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180077700 (-CreateInstance@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@SAJPEBUSettingDBIte.c)
 * Callees:
 *     ??0CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x18007EC08 (--0CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus,>(
        SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus **a1)
{
  SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus *v2; // rax
  SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus *)operator new(
                                                                          0xF8uLL,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::CPCSystemWindowsSubscriptionStatus(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
