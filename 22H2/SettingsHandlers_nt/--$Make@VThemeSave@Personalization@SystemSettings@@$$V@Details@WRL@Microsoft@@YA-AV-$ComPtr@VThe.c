/*
 * XREFs of ??$Make@VThemeSave@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VThemeSave@Personalization@SystemSettings@@@12@XZ @ 0x180125C50
 * Callers:
 *     ?CreateInstance@ThemeSave@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801224B0 (-CreateInstance@ThemeSave@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPE.c)
 * Callees:
 *     ??0ThemeSave@Personalization@SystemSettings@@QEAA@XZ @ 0x1801248E4 (--0ThemeSave@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
RTL_SRWLOCK **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::ThemeSave,>(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rax
  RTL_SRWLOCK *v3; // rdi

  *a1 = 0LL;
  v2 = (RTL_SRWLOCK *)operator new(0x110uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::ThemeSave::ThemeSave(v2);
    if ( *a1 )
      (*((void (__fastcall **)(RTL_SRWLOCK *))(*a1)->Ptr + 2))(*a1);
    *a1 = v3;
  }
  return a1;
}
