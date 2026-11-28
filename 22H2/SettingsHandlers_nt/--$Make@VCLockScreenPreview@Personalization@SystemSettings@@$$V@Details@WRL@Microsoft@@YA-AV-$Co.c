/*
 * XREFs of ??$Make@VCLockScreenPreview@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLockScreenPreview@Personalization@SystemSettings@@@12@XZ @ 0x180119A50
 * Callers:
 *     ?CreateInstance@CLockScreenPreview@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180118BB0 (-CreateInstance@CLockScreenPreview@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataMode.c)
 * Callees:
 *     ??0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ @ 0x180119048 (--0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Personalization::CLockScreenPreview **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::CLockScreenPreview,>(
        SystemSettings::Personalization::CLockScreenPreview **a1)
{
  SystemSettings::Personalization::CLockScreenPreview *v2; // rax
  SystemSettings::Personalization::CLockScreenPreview *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::CLockScreenPreview *)operator new(
                                                                0x120uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::CLockScreenPreview::CLockScreenPreview(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::Personalization::CLockScreenPreview *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
