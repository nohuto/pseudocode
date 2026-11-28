/*
 * XREFs of ??$Make@VCPCSystemActivationStatus@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemActivationStatus@DataModel@SystemSettings@@@12@XZ @ 0x18008391C
 * Callers:
 *     ?CreateInstance@CPCSystemActivationStatus@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180077100 (-CreateInstance@CPCSystemActivationStatus@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAP.c)
 * Callees:
 *     ??0CPCSystemActivationStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x18007DB1C (--0CPCSystemActivationStatus@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CPCSystemActivationStatus **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemActivationStatus,>(
        SystemSettings::DataModel::CPCSystemActivationStatus **a1)
{
  SystemSettings::DataModel::CPCSystemActivationStatus *v2; // rax
  SystemSettings::DataModel::CPCSystemActivationStatus *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemActivationStatus *)operator new(
                                                                 0xF0uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CPCSystemActivationStatus::CPCSystemActivationStatus(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CPCSystemActivationStatus *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
