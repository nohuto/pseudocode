/*
 * XREFs of ??$Make@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x18018DF64
 * Callers:
 *     ?GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@DataModel@3@@Z @ 0x18018D2F0 (-GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings.c)
 *     ?CreateInstance@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180190190 (-CreateInstance@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@SAJP.c)
 * Callees:
 *     ??0CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180190648 (--0CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,>(
        __int64 *a1)
{
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *)operator new(
                                                                                         0x118uLL,
                                                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::CDevicesRadialControllerCustomTool(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
