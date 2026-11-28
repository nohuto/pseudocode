/*
 * XREFs of ??$Make@VCPCSystemProUpgradeMessage@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemProUpgradeMessage@DataModel@SystemSettings@@@12@XZ @ 0x180082954
 * Callers:
 *     ?CreateInstance@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180076E10 (-CreateInstance@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 * Callees:
 *     ??0CPCSystemProUpgradeMessage@DataModel@SystemSettings@@QEAA@XZ @ 0x18007CEBC (--0CPCSystemProUpgradeMessage@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CPCSystemProUpgradeMessage **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemProUpgradeMessage,>(
        SystemSettings::DataModel::CPCSystemProUpgradeMessage **a1)
{
  SystemSettings::DataModel::CPCSystemProUpgradeMessage *v2; // rax
  SystemSettings::DataModel::CPCSystemProUpgradeMessage *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemProUpgradeMessage *)operator new(
                                                                  0xF0uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CPCSystemProUpgradeMessage::CPCSystemProUpgradeMessage(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CPCSystemProUpgradeMessage *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
