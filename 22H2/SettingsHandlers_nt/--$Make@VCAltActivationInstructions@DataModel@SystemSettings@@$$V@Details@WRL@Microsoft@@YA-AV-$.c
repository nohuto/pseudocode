/*
 * XREFs of ??$Make@VCAltActivationInstructions@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAltActivationInstructions@DataModel@SystemSettings@@@12@XZ @ 0x1800830AC
 * Callers:
 *     ?CreateInstance@CAltActivationInstructions@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800777C0 (-CreateInstance@CAltActivationInstructions@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 * Callees:
 *     ??0CAltActivationInstructions@DataModel@SystemSettings@@QEAA@XZ @ 0x18007F9A4 (--0CAltActivationInstructions@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CAltActivationInstructions **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CAltActivationInstructions,>(
        SystemSettings::DataModel::CAltActivationInstructions **a1)
{
  SystemSettings::DataModel::CAltActivationInstructions *v2; // rax
  SystemSettings::DataModel::CAltActivationInstructions *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CAltActivationInstructions *)operator new(
                                                                  0xF0uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CAltActivationInstructions::CAltActivationInstructions(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CAltActivationInstructions *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
