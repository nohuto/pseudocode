/*
 * XREFs of ??$Make@VJapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VJapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@@12@XZ @ 0x1800E8180
 * Callers:
 *     ?CreateInstance@JapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800E8210 (-CreateInstance@JapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@SAJPEBUSet.c)
 * Callees:
 *     ??0JapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E73C0 (--0JapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin,>(
        SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin **a1)
{
  SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin *v2; // rax
  SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin *)operator new(
                                                                                   0xD8uLL,
                                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin::JapaneseIme_NewImeSettingDescription_Plugin(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
