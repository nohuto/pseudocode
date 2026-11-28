/*
 * XREFs of ??$Make@VCPCSystemRegistrationMessage@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemRegistrationMessage@DataModel@SystemSettings@@@12@XZ @ 0x180083BD8
 * Callers:
 *     ?CreateInstance@CPCSystemRegistrationMessage@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800775C0 (-CreateInstance@CPCSystemRegistrationMessage@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@P.c)
 * Callees:
 *     ??0CPCSystemRegistrationMessage@DataModel@SystemSettings@@QEAA@XZ @ 0x18007E454 (--0CPCSystemRegistrationMessage@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CPCSystemRegistrationMessage **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemRegistrationMessage,>(
        SystemSettings::DataModel::CPCSystemRegistrationMessage **a1)
{
  SystemSettings::DataModel::CPCSystemRegistrationMessage *v2; // rax
  SystemSettings::DataModel::CPCSystemRegistrationMessage *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemRegistrationMessage *)operator new(
                                                                    0xF0uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CPCSystemRegistrationMessage::CPCSystemRegistrationMessage(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CPCSystemRegistrationMessage *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
