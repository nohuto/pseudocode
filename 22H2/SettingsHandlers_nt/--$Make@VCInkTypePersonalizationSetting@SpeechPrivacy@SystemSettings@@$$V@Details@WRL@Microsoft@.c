/*
 * XREFs of ??$Make@VCInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@@12@XZ @ 0x1800BD05C
 * Callers:
 *     ?CreateInstance@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800BCAF0 (-CreateInstance@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@SAJPEBUSettingDBIte.c)
 * Callees:
 *     ??0CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@QEAA@XZ @ 0x1800BCB88 (--0CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting,>(
        SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting **a1)
{
  SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting *v2; // rax
  SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting *)operator new(
                                                                          0x300uLL,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting::CInkTypePersonalizationSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
