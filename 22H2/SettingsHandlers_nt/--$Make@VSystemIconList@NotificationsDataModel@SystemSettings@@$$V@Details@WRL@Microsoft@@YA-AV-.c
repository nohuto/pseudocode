/*
 * XREFs of ??$Make@VSystemIconList@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VSystemIconList@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x1800B3D40
 * Callers:
 *     ?CreateInstance@SystemIconList@NotificationsDataModel@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800B13A0 (-CreateInstance@SystemIconList@NotificationsDataModel@SystemSettings@@SAJPEBUSettingDBItem@DataM.c)
 * Callees:
 *     ??0SystemIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800B3060 (--0SystemIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::NotificationsDataModel::SystemIconList **__fastcall Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::SystemIconList,>(
        SystemSettings::NotificationsDataModel::SystemIconList **a1)
{
  SystemSettings::NotificationsDataModel::SystemIconList *v2; // rax
  SystemSettings::NotificationsDataModel::SystemIconList *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::NotificationsDataModel::SystemIconList *)operator new(
                                                                   0x1F8uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::NotificationsDataModel::SystemIconList::SystemIconList(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::SystemIconList *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
