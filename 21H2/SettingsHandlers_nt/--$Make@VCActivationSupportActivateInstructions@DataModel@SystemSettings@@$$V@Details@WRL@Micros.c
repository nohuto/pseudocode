/*
 * XREFs of ??$Make@VCActivationSupportActivateInstructions@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivationSupportActivateInstructions@DataModel@SystemSettings@@@12@XZ @ 0x180082E68
 * Callers:
 *     ?CreateInstance@CActivationSupportActivateInstructions@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180076670 (-CreateInstance@CActivationSupportActivateInstructions@DataModel@SystemSettings@@SAJPEBUSettingD.c)
 * Callees:
 *     ??0CActivationSupportActivateInstructions@DataModel@SystemSettings@@QEAA@XZ @ 0x18007B38C (--0CActivationSupportActivateInstructions@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CActivationSupportActivateInstructions **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CActivationSupportActivateInstructions,>(
        SystemSettings::DataModel::CActivationSupportActivateInstructions **a1)
{
  SystemSettings::DataModel::CActivationSupportActivateInstructions *v2; // rax
  SystemSettings::DataModel::CActivationSupportActivateInstructions *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CActivationSupportActivateInstructions *)operator new(
                                                                              0xF0uLL,
                                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CActivationSupportActivateInstructions::CActivationSupportActivateInstructions(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CActivationSupportActivateInstructions *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
