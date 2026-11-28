/*
 * XREFs of ??$Make@VShellModeToggle@ShellMode@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShellModeToggle@ShellMode@SystemSettings@@@12@XZ @ 0x18008DB68
 * Callers:
 *     ?CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18008BB50 (-CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPE.c)
 * Callees:
 *     ??0ShellModeToggle@ShellMode@SystemSettings@@QEAA@XZ @ 0x18008BBE8 (--0ShellModeToggle@ShellMode@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
PVOID **__fastcall Microsoft::WRL::Details::Make<SystemSettings::ShellMode::ShellModeToggle,>(PVOID **a1)
{
  PVOID *v2; // rax
  PVOID *v3; // rdi

  *a1 = 0LL;
  v2 = (PVOID *)operator new(0x110uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::ShellMode::ShellModeToggle::ShellModeToggle(v2);
    if ( *a1 )
      (*((void (__fastcall **)(PVOID *))**a1 + 2))(*a1);
    *a1 = v3;
  }
  return a1;
}
