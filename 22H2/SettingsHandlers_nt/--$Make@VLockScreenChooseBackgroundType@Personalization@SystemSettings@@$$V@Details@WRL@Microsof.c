/*
 * XREFs of ??$Make@VLockScreenChooseBackgroundType@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenChooseBackgroundType@Personalization@SystemSettings@@@12@XZ @ 0x180116C28
 * Callers:
 *     ?CreateInstance@LockScreenChooseBackgroundType@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180112110 (-CreateInstance@LockScreenChooseBackgroundType@Personalization@SystemSettings@@SAJPEBUSettingDBI.c)
 * Callees:
 *     ??0LockScreenChooseBackgroundType@Personalization@SystemSettings@@QEAA@XZ @ 0x18011483C (--0LockScreenChooseBackgroundType@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Personalization::LockScreenChooseBackgroundType **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenChooseBackgroundType,>(
        SystemSettings::Personalization::LockScreenChooseBackgroundType **a1)
{
  SystemSettings::Personalization::LockScreenChooseBackgroundType *v2; // rax
  SystemSettings::Personalization::LockScreenChooseBackgroundType *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::LockScreenChooseBackgroundType *)operator new(
                                                                            0x120uLL,
                                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::LockScreenChooseBackgroundType::LockScreenChooseBackgroundType(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenChooseBackgroundType *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
