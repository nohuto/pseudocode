/*
 * XREFs of ??$Make@VCDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801953B4
 * Callers:
 *     ?DoGetValueAsyncWork@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x180192F60 (-DoGetValueAsyncWork@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSetti.c)
 * Callees:
 *     ??0CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x18019362C (--0CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot **__fastcall Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot,>(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot **a1)
{
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v2; // rax
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *)operator new(
                                                                                             0x138uLL,
                                                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::CDevicesRadialControllerGlobalToolSlot(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
