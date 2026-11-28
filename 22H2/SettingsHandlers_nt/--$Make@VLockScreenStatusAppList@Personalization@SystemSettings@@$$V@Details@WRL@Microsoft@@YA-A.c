/*
 * XREFs of ??$Make@VLockScreenStatusAppList@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenStatusAppList@Personalization@SystemSettings@@@12@XZ @ 0x1801101CC
 * Callers:
 *     ?CreateInstance@LockScreenStatusAppList@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18010A210 (-CreateInstance@LockScreenStatusAppList@Personalization@SystemSettings@@SAJPEBUSettingDBItem@Dat.c)
 * Callees:
 *     ??0LockScreenStatusAppList@Personalization@SystemSettings@@QEAA@XZ @ 0x18010B93C (--0LockScreenStatusAppList@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Personalization::LockScreenStatusAppList **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenStatusAppList,>(
        SystemSettings::Personalization::LockScreenStatusAppList **a1)
{
  SystemSettings::Personalization::LockScreenStatusAppList *v2; // rax
  SystemSettings::Personalization::LockScreenStatusAppList *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::LockScreenStatusAppList *)operator new(
                                                                     0x118uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::LockScreenStatusAppList::LockScreenStatusAppList(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenStatusAppList *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
