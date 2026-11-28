/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_registryEntryTable__ @ 0x180008930
 * Callers:
 *     <none>
 * Callees:
 *     ??0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_WV?$function@$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@234@@Z@std@@V?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@234@@Z@5@@Z @ 0x18020BE00 (--0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_WV-$function@$$A6A_.c)
 *     ??0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_W00@Z @ 0x18020BECC (--0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_W00@Z.c)
 */

// Hidden C++ exception states: #wind=171
int WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_registryEntryTable__()
{
  void **v1; // [rsp+28h] [rbp-E0h] BYREF
  __int64 (__fastcall *v2)(); // [rsp+30h] [rbp-D8h]
  void ***v3; // [rsp+60h] [rbp-A8h]
  void **v4; // [rsp+68h] [rbp-A0h] BYREF
  __int64 (__fastcall *v5)(); // [rsp+70h] [rbp-98h]
  void ***v6; // [rsp+A0h] [rbp-68h]
  void **v7; // [rsp+A8h] [rbp-60h] BYREF
  __int64 (__fastcall *v8)(); // [rsp+B0h] [rbp-58h]
  void ***v9; // [rsp+E0h] [rbp-28h]
  void **v10; // [rsp+E8h] [rbp-20h] BYREF
  __int64 (__fastcall *v11)(); // [rsp+F0h] [rbp-18h]
  void ***v12; // [rsp+120h] [rbp+18h]

  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180348370,
    L"inputSettings\\enableHwkbAutoCorrection",
    L"Input\\Settings",
    L"EnableHwkbAutocorrection");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803483F8,
    L"inputSettings\\enableHwkbInsertSpace",
    L"Input\\Settings",
    L"EnableHwkbInsertSpace");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180348480,
    L"inputSettings\\enableHwkbTextPrediction",
    L"Input\\Settings",
    L"EnableHwkbTextPrediction");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180348508,
    L"inputSettings\\disablePersonalization",
    L"Input\\Settings",
    L"DisablePersonalization");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180348590,
    L"inputSettings\\ja-t-k0-windows-japanese-12key\\enableMultiTapGuide",
    L"Input\\Locales\\loc_0411\\Settings",
    L"12KeyMultiTapGuide");
  v7 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v8 = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit;
  v9 = &v7;
  v10 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v11 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseKeyboardLayoutReaderFunction;
  v12 = &v10;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_180348618,
    L"inputSettings\\ja-t-k0-windows-japanese-12key\\keyboardLayout",
    &v10,
    &v7);
  v1 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v2 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightWriterFunction;
  v3 = &v1;
  v4 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v5 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightReaderFunction;
  v6 = &v4;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_1803486A0,
    L"inputSettings\\ja-t-k0-windows-japanese-12key\\suggestBarHeight",
    &v4,
    &v1);
  v10 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v11 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceWriterFunction;
  v12 = &v10;
  v7 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v8 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction;
  v9 = &v7;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_180348728,
    L"inputSettings\\ja-t-k0-windows-japanese-12key\\twelveKeyInputMode",
    &v7,
    &v10);
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseWordSuggestionReaderFunction;
  v3 = &v1;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_1803487B0,
    L"inputSettings\\ja-t-k0-windows-japanese-12key\\wordSuggestionLevel",
    &v1,
    &v4);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180348838,
    L"inputSettings\\ja-t-k0-windows-japanese\\enableMultiTapGuide",
    L"Input\\Locales\\loc_0411\\Settings",
    L"12KeyMultiTapGuide");
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseKeyboardLayoutReaderFunction;
  v3 = &v1;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_1803488C0,
    L"inputSettings\\ja-t-k0-windows-japanese\\keyboardLayout",
    &v1,
    &v4);
  v10 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v11 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightWriterFunction;
  v12 = &v10;
  v7 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v8 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightReaderFunction;
  v9 = &v7;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_180348948,
    L"inputSettings\\ja-t-k0-windows-japanese\\suggestBarHeight",
    &v7,
    &v10);
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceWriterFunction;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction;
  v3 = &v1;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_1803489D0,
    L"inputSettings\\ja-t-k0-windows-japanese\\twelveKeyInputMode",
    &v1,
    &v4);
  v10 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v11 = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit;
  v12 = &v10;
  v7 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v8 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseWordSuggestionReaderFunction;
  v9 = &v7;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_180348A58,
    L"inputSettings\\ja-t-k0-windows-japanese\\wordSuggestionLevel",
    &v7,
    &v10);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180348AE0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\autoCorrectionMobileQwertyEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableAutoCorrectionMobileQwerty");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180348B68,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\backupShapeWriting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"BackupShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180348BF0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\characterSet",
    L"Input\\Locales\\loc_0804\\Settings",
    L"CharacterSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180348C78,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\cloudCandidateEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableCloudCandidate");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180348D00,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\domainType",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180348D88,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\domainTypeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180348E10,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\doublePinyinScheme",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DoublePinyinScheme");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180348E98,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\dynamicCandidateRankingEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDynamicCandidateRanking");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180348F20,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\expandDoublePinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"ExpandDoublePinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180348FA8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\fuzzyPairSetting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"FuzzyPairSetting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180349030,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\fuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803490B8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\handWritingTimeout",
    L"Input\\Locales\\loc_0804\\Settings",
    L"HWRTimeout");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180349140,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\HapEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableHap");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803491C8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\HarvestContacts",
    L"Input\\Settings",
    (const wchar_t *)L"HarvestContacts");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180349250,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\italicEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableItalic");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803492D8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\pinyinMixEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixEnable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180349360,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\pinyinMixOrder",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixOrder");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803493E8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\pinyinStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180349470,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\selfLearningEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSelfLearning");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803494F8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\shapeWritingEnabled",
    L"Input\\Settings\\proc_1\\loc_0804\\im_1",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180349580,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\simplifiedTraditionalMappingStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"STMappingStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180349608,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\smartFuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSmartFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180349690,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\symbolPairEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSymbolPair");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180349718,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\wubiAutoFinalizeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableWubiAutoFinalize");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803497A0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\autoCorrectionMobileQwertyEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableAutoCorrectionMobileQwerty");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180349828,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\backupShapeWriting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"BackupShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803498B0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\characterSet",
    L"Input\\Locales\\loc_0804\\Settings",
    L"CharacterSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180349938,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\cloudCandidateEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableCloudCandidate");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803499C0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\domainType",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180349A48,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\domainTypeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180349AD0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\doublePinyinScheme",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DoublePinyinScheme");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180349B58,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\dynamicCandidateRankingEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDynamicCandidateRanking");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180349BE0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\expandDoublePinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"ExpandDoublePinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180349C68,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\fuzzyPairSetting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"FuzzyPairSetting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180349CF0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\fuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180349D78,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\handWritingTimeout",
    L"Input\\Locales\\loc_0804\\Settings",
    L"HWRTimeout");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180349E00,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\HapEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableHap");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180349E88,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\italicEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableItalic");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180349F10,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\pinyinMixEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixEnable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_180349F98,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\pinyinMixOrder",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixOrder");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034A020,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\pinyinStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034A0A8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\selfLearningEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSelfLearning");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034A130,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\shapeWritingEnabled",
    L"Input\\Settings\\proc_1\\loc_0804\\im_1",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034A1B8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\simplifiedTraditionalMappingStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"STMappingStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034A240,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\smartFuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSmartFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034A2C8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\symbolPairEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSymbolPair");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034A350,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\wubiAutoFinalizeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableWubiAutoFinalize");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034A3D8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\autoCorrectionMobileQwertyEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableAutoCorrectionMobileQwerty");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034A460,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\backupShapeWriting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"BackupShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034A4E8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\characterSet",
    L"Input\\Locales\\loc_0804\\Settings",
    L"CharacterSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034A570,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\cloudCandidateEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableCloudCandidate");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034A5F8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\domainType",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034A680,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\domainTypeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034A708,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\doublePinyinScheme",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DoublePinyinScheme");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034A790,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\dynamicCandidateRankingEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDynamicCandidateRanking");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034A818,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\expandDoublePinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"ExpandDoublePinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034A8A0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\fuzzyPairSetting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"FuzzyPairSetting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034A928,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\fuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034A9B0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\handWritingTimeout",
    L"Input\\Locales\\loc_0804\\Settings",
    L"HWRTimeout");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034AA38,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\HapEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableHap");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034AAC0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\HarvestContacts",
    L"Input\\Settings",
    (const wchar_t *)L"HarvestContacts");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034AB48,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\italicEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableItalic");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034ABD0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\pinyinMixEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixEnable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034AC58,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\pinyinMixOrder",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixOrder");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034ACE0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\pinyinStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034AD68,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\selfLearningEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSelfLearning");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034ADF0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\shapeWritingEnabled",
    L"Input\\Settings\\proc_1\\loc_0804\\im_1",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034AE78,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\simplifiedTraditionalMappingStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"STMappingStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034AF00,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\smartFuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSmartFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034AF88,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\symbolPairEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSymbolPair");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034B010,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\wubiAutoFinalizeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableWubiAutoFinalize");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034B098,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\FontStyle",
    L"InputMethod\\CandidateWindow\\CHS\\1",
    L"FontStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034B120,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\MaxCandidates",
    L"InputMethod\\CandidateWindow\\CHS\\1",
    L"MaxCandidates");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034B1A8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\ContextMenuFlags",
    L"InputMethod\\CandidateWindow\\CHS\\1",
    L"ContextMenuFlags");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034B230,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\EnableFixedCandidateCountMode",
    L"InputMethod\\CandidateWindow\\CHS\\1",
    L"EnableFixedCandidateCountMode");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034B2B8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\ShowSymbolViewActionButton",
    L"InputMethod\\CandidateWindow\\CHS\\1",
    L"ShowSymbolViewActionButton");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034B340,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\EnglishSwitchKey",
    L"InputMethod\\Settings\\CHS",
    L"English Switch Key");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034B3C8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\EnableFullHalfWidthSwitchKey",
    L"InputMethod\\Settings\\CHS",
    L"EnableFullHalfWidthSwitchKey");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034B450,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\EnableChineseEnglishPunctuationSwitch",
    L"InputMethod\\Settings\\CHS",
    L"EnableChineseEnglishPunctuationSwitch");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034B4D8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\EnableSimplifiedTraditionalOutputSwitch",
    L"InputMethod\\Settings\\CHS",
    L"EnableSimplifiedTraditionalOutputSwitch");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034B560,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\EnableOpenEmoticonSymbolView",
    L"InputMethod\\Settings\\CHS",
    L"EnableOpenEmoticonSymbolView");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034B5E8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\SimplifiedTraditionalOutputSwitchKey",
    L"InputMethod\\Settings\\CHS",
    L"SimplifiedTraditionalOutputSwitchKey");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034B670,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\OpenEmoticonSymbolViewKey",
    L"InputMethod\\Settings\\CHS",
    L"OpenEmoticonSymbolViewKey");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034B6F8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\OutputCharSet",
    L"InputMethod\\Settings\\CHS",
    L"Output CharSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034B780,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\ToolBarEnabled",
    L"InputMethod\\Settings\\CHS",
    L"ToolBarEnabled");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034B808,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\ToolBarOrientation",
    L"InputMethod\\Settings\\CHS",
    L"ToolBarOrientation");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034B890,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\ToolBarView",
    L"InputMethod\\Settings\\CHS",
    L"ToolBarView");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034B918,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\autoCorrectionMobileQwertyEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableAutoCorrectionMobileQwerty");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034B9A0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\backupShapeWriting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"BackupShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034BA28,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\characterSet",
    L"Input\\Locales\\loc_0804\\Settings",
    L"CharacterSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034BAB0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\cloudCandidateEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableCloudCandidate");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034BB38,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\domainType",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034BBC0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\domainTypeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034BC48,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\doublePinyinScheme",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DoublePinyinScheme");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034BCD0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\dynamicCandidateRankingEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDynamicCandidateRanking");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034BD58,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\expandDoublePinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"ExpandDoublePinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034BDE0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\fuzzyPairSetting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"FuzzyPairSetting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034BE68,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\fuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034BEF0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\handWritingTimeout",
    L"Input\\Locales\\loc_0804\\Settings",
    L"HWRTimeout");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034BF78,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\HapEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableHap");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034C000,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\italicEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableItalic");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034C088,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\pinyinMixEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixEnable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034C110,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\pinyinMixOrder",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixOrder");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034C198,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\pinyinStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034C220,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\selfLearningEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSelfLearning");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034C2A8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\shapeWritingEnabled",
    L"Input\\Settings\\proc_1\\loc_0804\\im_1",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034C330,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\simplifiedTraditionalMappingStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"STMappingStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034C3B8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\smartFuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSmartFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034C440,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\symbolPairEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSymbolPair");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034C4C8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\wubiAutoFinalizeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableWubiAutoFinalize");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034C550,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\autoCorrectionMobileQwertyEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableAutoCorrectionMobileQwerty");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034C5D8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\backupShapeWriting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"BackupShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034C660,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\characterSet",
    L"Input\\Locales\\loc_0804\\Settings",
    L"CharacterSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034C6E8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\cloudCandidateEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableCloudCandidate");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034C770,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\domainType",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034C7F8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\domainTypeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034C880,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\doublePinyinScheme",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DoublePinyinScheme");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034C908,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\dynamicCandidateRankingEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDynamicCandidateRanking");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034C990,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\expandDoublePinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"ExpandDoublePinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034CA18,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\fuzzyPairSetting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"FuzzyPairSetting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034CAA0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\fuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034CB28,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\handWritingTimeout",
    L"Input\\Locales\\loc_0804\\Settings",
    L"HWRTimeout");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034CBB0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\HapEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableHap");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034CC38,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\italicEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableItalic");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034CCC0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\pinyinMixEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixEnable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034CD48,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\pinyinMixOrder",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixOrder");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034CDD0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\pinyinStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034CE58,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\selfLearningEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSelfLearning");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034CEE0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\shapeWritingEnabled",
    L"Input\\Settings\\proc_1\\loc_0804\\im_1",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034CF68,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\simplifiedTraditionalMappingStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"STMappingStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034CFF0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\smartFuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSmartFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034D078,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\symbolPairEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSymbolPair");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034D100,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\wubiAutoFinalizeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableWubiAutoFinalize");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034D188,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\FontStyle",
    L"InputMethod\\CandidateWindow\\CHS\\2",
    L"FontStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034D210,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\MaxCandidates",
    L"InputMethod\\CandidateWindow\\CHS\\2",
    L"MaxCandidates");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034D298,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\EnableFixedCandidateCountMode",
    L"InputMethod\\CandidateWindow\\CHS\\2",
    L"EnableFixedCandidateCountMode");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034D320,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\ShowSymbolViewActionButton",
    L"InputMethod\\CandidateWindow\\CHS\\2",
    L"ShowSymbolViewActionButton");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034D3A8,
    L"inputSettings\\zh-Hant-TW-t-k0-windows-chinese-trad-bopomofo\\ToolBarEnabled",
    L"InputMethod\\Settings\\CHT",
    L"ToolBarEnabled");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034D430,
    L"inputSettings\\zh-Hant-TW-t-k0-windows-chinese-trad-bopomofo\\ToolBarOrientation",
    L"InputMethod\\Settings\\CHT",
    L"ToolBarOrientation");
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableAutoCorrectionWriter;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableAutoCorrectionReader;
  v3 = &v1;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18034D4B8,
    L"spelling\\enableAutoCorrection",
    &v1,
    &v4);
  v10 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v11 = WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableSpellcheckingWriter;
  v12 = &v10;
  v7 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v8 = WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableSpellcheckingReader;
  v9 = &v7;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18034D540,
    L"spelling\\enableSpellchecking",
    &v7,
    &v10);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034D5C8,
    L"touchkeyboard\\autoswitchAfterEmoji",
    L"Input\\Settings",
    L"AutoswitchAfterEmoji");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034D650,
    L"touchkeyboard\\desktopNearCaretKeyboardEnabled",
    L"StigRegKey\\Typing\\DesktopNearCaretKeyboardEnabled",
    (const wchar_t *)L"Enable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034D6D8,
    L"touchkeyboard\\dictationEnabled",
    L"Input\\Settings",
    L"DictationEnabled");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034D760,
    L"touchkeyboard\\dictationSupportedLanguages",
    L"Input\\Settings",
    L"DictationSupportedLanguages");
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCapReader;
  v3 = &v1;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18034D7E8,
    L"touchkeyboard\\enableAutoCap",
    &v1,
    &v4);
  v10 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v11 = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit;
  v12 = &v10;
  v7 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v8 = WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCorrectionReader;
  v9 = &v7;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18034D870,
    L"touchkeyboard\\enableAutoCorrection",
    &v7,
    &v10);
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertPeriodReader;
  v3 = &v1;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18034D8F8,
    L"touchkeyboard\\enableDoubleTabSpace",
    &v1,
    &v4);
  v10 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v11 = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit;
  v12 = &v10;
  v7 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v8 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardEnableInkingWithTouch;
  v9 = &v7;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18034D980,
    L"touchkeyboard\\enableInkingWithTouch",
    &v7,
    &v10);
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackWriter;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackReader;
  v3 = &v1;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18034DA08,
    L"touchkeyboard\\enableKeyAudioFeedback",
    &v1,
    &v4);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034DA90,
    L"touchkeyboard\\enableLinguisticDataCollection",
    L"Input\\TIPC",
    (const wchar_t *)L"Enabled");
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnablePredictionReader;
  v3 = &v1;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18034DB18,
    L"touchkeyboard\\enablePrediction",
    &v1,
    &v4);
  v10 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v11 = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit;
  v12 = &v10;
  v7 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v8 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockReader;
  v9 = &v7;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18034DBA0,
    L"touchkeyboard\\enableShiftLock",
    &v7,
    &v10);
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertSpaceReader;
  v3 = &v1;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18034DC28,
    L"touchkeyboard\\enableSpaceAfterCandidate",
    &v1,
    &v4);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034DCB0,
    L"touchkeyboard\\fingerKBSize",
    L"Input\\Settings",
    L"FingerKBSize");
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardLatinFontName;
  v3 = &v1;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18034DD38,
    L"touchkeyboard\\latinFontName",
    &v1,
    &v4);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034DDC0,
    L"touchkeyboard\\multilingualPrediction",
    L"Input\\Settings",
    L"MultilingualEnabled");
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardPasswordVisualFeedbackDisabledByGroupPolicyReader;
  v3 = &v1;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18034DE48,
    L"touchkeyboard\\passwordVisualFeedbackDisabledByGroupPolicy",
    &v1,
    &v4);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034DED0,
    L"touchkeyboard\\htrVisualizerEnabled",
    L"Input\\Settings",
    L"HtrVisualizerEnabled");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18034DF58,
    L"touchkeyboard\\htrTimeSlowdown",
    L"Input\\Settings",
    L"HtrTimeSlowdown");
  return atexit((void (__cdecl *)())WindowsInternal::TextInputSettings::SettingsManager::_dynamic_atexit_destructor_for__s_registryEntryTable__);
}
