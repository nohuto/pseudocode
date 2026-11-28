/*
 * XREFs of ??$Make@VCInputTouchPadSetScrollDirection@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInputTouchPadSetScrollDirection@Input@SystemSettings@@@12@XZ @ 0x18014D504
 * Callers:
 *     ?CreateInstance@CInputTouchPadSetScrollDirection@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18014A740 (-CreateInstance@CInputTouchPadSetScrollDirection@Input@SystemSettings@@SAJPEBUSettingDBItem@Data.c)
 * Callees:
 *     ??0CInputTouchPadSetScrollDirection@Input@SystemSettings@@QEAA@XZ @ 0x18014B314 (--0CInputTouchPadSetScrollDirection@Input@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Input::CInputTouchPadSetScrollDirection **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Input::CInputTouchPadSetScrollDirection,>(
        SystemSettings::Input::CInputTouchPadSetScrollDirection **a1)
{
  SystemSettings::Input::CInputTouchPadSetScrollDirection *v2; // rax
  SystemSettings::Input::CInputTouchPadSetScrollDirection *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Input::CInputTouchPadSetScrollDirection *)operator new(
                                                                    0x128uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Input::CInputTouchPadSetScrollDirection::CInputTouchPadSetScrollDirection(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::Input::CInputTouchPadSetScrollDirection *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
