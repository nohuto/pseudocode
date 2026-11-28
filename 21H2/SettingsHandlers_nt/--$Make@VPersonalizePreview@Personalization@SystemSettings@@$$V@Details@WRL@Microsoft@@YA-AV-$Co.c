/*
 * XREFs of ??$Make@VPersonalizePreview@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VPersonalizePreview@Personalization@SystemSettings@@@12@XZ @ 0x18012312C
 * Callers:
 *     ?CreateInstance@PersonalizePreview@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801213B0 (-CreateInstance@PersonalizePreview@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataMode.c)
 * Callees:
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ @ 0x180121478 (--0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Personalization::PersonalizePreview **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::PersonalizePreview,>(
        SystemSettings::Personalization::PersonalizePreview **a1)
{
  SystemSettings::Personalization::PersonalizePreview *v2; // rax
  SystemSettings::Personalization::PersonalizePreview *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::PersonalizePreview *)operator new(
                                                                0x150uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::PersonalizePreview::PersonalizePreview(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::Personalization::PersonalizePreview *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
