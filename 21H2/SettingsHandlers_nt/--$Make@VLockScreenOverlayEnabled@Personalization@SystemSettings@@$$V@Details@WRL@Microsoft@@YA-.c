/*
 * XREFs of ??$Make@VLockScreenOverlayEnabled@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenOverlayEnabled@Personalization@SystemSettings@@@12@XZ @ 0x180119850
 * Callers:
 *     ?CreateInstance@LockScreenOverlayEnabled@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180118B40 (-CreateInstance@LockScreenOverlayEnabled@Personalization@SystemSettings@@SAJPEBUSettingDBItem@Da.c)
 * Callees:
 *     ??0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x180118F50 (--0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Personalization::LockScreenOverlayEnabled **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenOverlayEnabled,>(
        SystemSettings::Personalization::LockScreenOverlayEnabled **a1)
{
  SystemSettings::Personalization::LockScreenOverlayEnabled *v2; // rax
  SystemSettings::Personalization::LockScreenOverlayEnabled *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::LockScreenOverlayEnabled *)operator new(
                                                                      0x118uLL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::LockScreenOverlayEnabled::LockScreenOverlayEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenOverlayEnabled *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
