/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18020D244
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockReader @ 0x18020DE50 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardDisableShiftLockReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockWriter @ 0x18020E4C0 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardDisableShiftLockWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseWordSuggestionReaderFunction @ 0x18020E5E0 (WindowsInternal--TextInputSettings--SettingsManager--JapaneseWordSuggestionReaderFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction @ 0x18020E730 (WindowsInternal--TextInputSettings--SettingsManager--JapaneseTwelveKeyAssistanceReaderFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceWriterFunction @ 0x18020E910 (WindowsInternal--TextInputSettings--SettingsManager--JapaneseTwelveKeyAssistanceWriterFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightReaderFunction @ 0x18020E9B0 (WindowsInternal--TextInputSettings--SettingsManager--JapaneseSuggestionBarHeightReaderFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightWriterFunction @ 0x18020EA40 (WindowsInternal--TextInputSettings--SettingsManager--JapaneseSuggestionBarHeightWriterFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseKeyboardLayoutReaderFunction @ 0x18020EAE0 (WindowsInternal--TextInputSettings--SettingsManager--JapaneseKeyboardLayoutReaderFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue @ 0x18020EB9C (WindowsInternal--TextInputSettings--SettingsManager--_TouchKeyboardGetBoolValue.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackReader @ 0x18020EDC0 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableKeyAudioFeedbackReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackWriter @ 0x18020EF00 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableKeyAudioFeedbackWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockReader @ 0x18020F020 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableShiftLockReader.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_66e6e812235a6f796abba107dcc20df7_@@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@345@@std@@EEAA_N$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@456@@Z @ 0x1802102E0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_66e6e812235a6f796abba107dcc20df7_@@_NPEAUIRegistryAcces.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18020CDD8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18020CE6C (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
        __int64 a1,
        _WORD *a2,
        __int64 a3,
        __int64 a4)
{
  char **v8; // rdx
  bool v9; // bl
  char *Src[2]; // [rsp+30h] [rbp-58h] BYREF
  __m128i si128; // [rsp+40h] [rbp-48h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::assign(Src, L"Software\\Microsoft\\");
  std::wstring::append(Src, a2);
  v8 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v8 = (char **)Src[0];
  v9 = (*(int (__fastcall **)(__int64, char **, __int64, __int64))(*(_QWORD *)a1 + 32LL))(a1, v8, a3, a4) >= 0;
  std::wstring::~wstring(Src);
  return v9;
}
