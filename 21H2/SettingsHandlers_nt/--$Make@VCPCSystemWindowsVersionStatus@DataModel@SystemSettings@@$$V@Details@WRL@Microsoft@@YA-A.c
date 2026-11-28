/*
 * XREFs of ??$Make@VCPCSystemWindowsVersionStatus@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemWindowsVersionStatus@DataModel@SystemSettings@@@12@XZ @ 0x180083A34
 * Callers:
 *     ?CreateInstance@CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180077280 (-CreateInstance@CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@.c)
 * Callees:
 *     ??0CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x18007F400 (--0CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CPCSystemWindowsVersionStatus **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemWindowsVersionStatus,>(
        SystemSettings::DataModel::CPCSystemWindowsVersionStatus **a1)
{
  SystemSettings::DataModel::CPCSystemWindowsVersionStatus *v2; // rax
  SystemSettings::DataModel::CPCSystemWindowsVersionStatus *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemWindowsVersionStatus *)operator new(
                                                                     0xF0uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CPCSystemWindowsVersionStatus::CPCSystemWindowsVersionStatus(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CPCSystemWindowsVersionStatus *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
