/*
 * XREFs of ??$Make@VCPCSystemActivationLink@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemActivationLink@DataModel@SystemSettings@@@12@XZ @ 0x1800839A8
 * Callers:
 *     ?CreateInstance@CPCSystemActivationLink@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800771A0 (-CreateInstance@CPCSystemActivationLink@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEA.c)
 * Callees:
 *     ??0CPCSystemActivationLink@DataModel@SystemSettings@@QEAA@XZ @ 0x18007E0E8 (--0CPCSystemActivationLink@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CPCSystemActivationLink **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemActivationLink,>(
        SystemSettings::DataModel::CPCSystemActivationLink **a1)
{
  SystemSettings::DataModel::CPCSystemActivationLink *v2; // rax
  SystemSettings::DataModel::CPCSystemActivationLink *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemActivationLink *)operator new(
                                                               0xF0uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CPCSystemActivationLink::CPCSystemActivationLink(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CPCSystemActivationLink *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
