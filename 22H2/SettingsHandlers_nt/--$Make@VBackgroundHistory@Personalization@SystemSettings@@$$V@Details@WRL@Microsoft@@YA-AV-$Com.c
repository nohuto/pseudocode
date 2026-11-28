/*
 * XREFs of ??$Make@VBackgroundHistory@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundHistory@Personalization@SystemSettings@@@12@XZ @ 0x1800FFACC
 * Callers:
 *     ?CreateInstance@BackgroundHistory@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800FE830 (-CreateInstance@BackgroundHistory@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel.c)
 * Callees:
 *     ??0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ @ 0x1800FF000 (--0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Personalization::BackgroundHistory **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::BackgroundHistory,>(
        SystemSettings::Personalization::BackgroundHistory **a1)
{
  SystemSettings::Personalization::BackgroundHistory *v2; // rax
  SystemSettings::Personalization::BackgroundHistory *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::BackgroundHistory *)operator new(
                                                               0x1A0uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::BackgroundHistory::BackgroundHistory(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::Personalization::BackgroundHistory *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
