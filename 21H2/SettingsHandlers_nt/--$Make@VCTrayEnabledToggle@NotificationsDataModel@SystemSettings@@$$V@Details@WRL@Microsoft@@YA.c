/*
 * XREFs of ??$Make@VCTrayEnabledToggle@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayEnabledToggle@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x1800B0920
 * Callers:
 *     ?CreateInstance@CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800AE260 (-CreateInstance@CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@SAJPEBUSettingDBItem@D.c)
 * Callees:
 *     ??0CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800AF288 (--0CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::NotificationsDataModel::CTrayEnabledToggle **__fastcall Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::CTrayEnabledToggle,>(
        SystemSettings::NotificationsDataModel::CTrayEnabledToggle **a1)
{
  SystemSettings::NotificationsDataModel::CTrayEnabledToggle *v2; // rax
  SystemSettings::NotificationsDataModel::CTrayEnabledToggle *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::NotificationsDataModel::CTrayEnabledToggle *)operator new(
                                                                       0x110uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::NotificationsDataModel::CTrayEnabledToggle::CTrayEnabledToggle(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayEnabledToggle *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
