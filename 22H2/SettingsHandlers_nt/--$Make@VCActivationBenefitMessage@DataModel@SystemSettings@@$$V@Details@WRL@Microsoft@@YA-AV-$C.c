/*
 * XREFs of ??$Make@VCActivationBenefitMessage@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivationBenefitMessage@DataModel@SystemSettings@@@12@XZ @ 0x1800826E8
 * Callers:
 *     ?CreateInstance@CActivationBenefitMessage@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180076C30 (-CreateInstance@CActivationBenefitMessage@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAP.c)
 * Callees:
 *     ??0CActivationBenefitMessage@DataModel@SystemSettings@@QEAA@XZ @ 0x18007C8F4 (--0CActivationBenefitMessage@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CActivationBenefitMessage **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CActivationBenefitMessage,>(
        SystemSettings::DataModel::CActivationBenefitMessage **a1)
{
  SystemSettings::DataModel::CActivationBenefitMessage *v2; // rax
  SystemSettings::DataModel::CActivationBenefitMessage *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CActivationBenefitMessage *)operator new(
                                                                 0xF0uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CActivationBenefitMessage::CActivationBenefitMessage(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CActivationBenefitMessage *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
