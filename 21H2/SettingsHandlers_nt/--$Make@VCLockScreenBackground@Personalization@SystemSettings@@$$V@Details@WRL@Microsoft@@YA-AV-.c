/*
 * XREFs of ??$Make@VCLockScreenBackground@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLockScreenBackground@Personalization@SystemSettings@@@12@XZ @ 0x1801126AC
 * Callers:
 *     ?CreateInstance@CLockScreenBackground@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180111910 (-CreateInstance@CLockScreenBackground@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataM.c)
 * Callees:
 *     ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x1801119CC (--0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Personalization::CLockScreenBackground **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::CLockScreenBackground,>(
        SystemSettings::Personalization::CLockScreenBackground **a1)
{
  SystemSettings::Personalization::CLockScreenBackground *v2; // rax
  SystemSettings::Personalization::CLockScreenBackground *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::CLockScreenBackground *)operator new(
                                                                   0x160uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::Personalization::CLockScreenBackground *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
