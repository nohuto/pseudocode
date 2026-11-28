/*
 * XREFs of ??$Make@VCInputTouchPadSetActivationTimeout@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInputTouchPadSetActivationTimeout@Input@SystemSettings@@@12@XZ @ 0x18014C7B0
 * Callers:
 *     ?CreateInstance@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180149A00 (-CreateInstance@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@SAJPEBUSettingDBItem@Da.c)
 * Callees:
 *     ??0CInputTouchPadSetActivationTimeout@Input@SystemSettings@@QEAA@XZ @ 0x18014AB4C (--0CInputTouchPadSetActivationTimeout@Input@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Input::CInputTouchPadSetActivationTimeout **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Input::CInputTouchPadSetActivationTimeout,>(
        SystemSettings::Input::CInputTouchPadSetActivationTimeout **a1)
{
  SystemSettings::Input::CInputTouchPadSetActivationTimeout *v2; // rax
  SystemSettings::Input::CInputTouchPadSetActivationTimeout *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Input::CInputTouchPadSetActivationTimeout *)operator new(
                                                                      0x158uLL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Input::CInputTouchPadSetActivationTimeout::CInputTouchPadSetActivationTimeout(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::Input::CInputTouchPadSetActivationTimeout *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
