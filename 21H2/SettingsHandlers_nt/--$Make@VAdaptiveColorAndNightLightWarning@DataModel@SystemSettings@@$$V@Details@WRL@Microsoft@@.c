/*
 * XREFs of ??$Make@VAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@12@XZ @ 0x18004BA20
 * Callers:
 *     ?CreateInstance@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180049710 (-CreateInstance@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@SAJPEBUSettingDBItem.c)
 * Callees:
 *     ??0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ @ 0x1800498DC (--0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::AdaptiveColorAndNightLightWarning **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::AdaptiveColorAndNightLightWarning,>(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning **a1)
{
  SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *v2; // rax
  SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *)operator new(
                                                                         0x1C8uLL,
                                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::AdaptiveColorAndNightLightWarning(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
