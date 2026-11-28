/*
 * XREFs of ??$Make@VCInputMultiFingerGestureSetting@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInputMultiFingerGestureSetting@Input@SystemSettings@@@12@XZ @ 0x18014E3D8
 * Callers:
 *     ?CreateInstance@CInputMultiFingerGestureSetting@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18014D770 (-CreateInstance@CInputMultiFingerGestureSetting@Input@SystemSettings@@SAJPEBUSettingDBItem@DataM.c)
 * Callees:
 *     ??0CInputMultiFingerGestureSetting@Input@SystemSettings@@QEAA@XZ @ 0x18014D868 (--0CInputMultiFingerGestureSetting@Input@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Input::CInputMultiFingerGestureSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Input::CInputMultiFingerGestureSetting,>(
        SystemSettings::Input::CInputMultiFingerGestureSetting **a1)
{
  SystemSettings::Input::CInputMultiFingerGestureSetting *v2; // rax
  SystemSettings::Input::CInputMultiFingerGestureSetting *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Input::CInputMultiFingerGestureSetting *)operator new(
                                                                   0x130uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Input::CInputMultiFingerGestureSetting::CInputMultiFingerGestureSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::Input::CInputMultiFingerGestureSetting *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
