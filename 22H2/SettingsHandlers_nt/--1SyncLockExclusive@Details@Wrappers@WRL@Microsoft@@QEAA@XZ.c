/*
 * XREFs of ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180010F20
 * Callers:
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$12 @ 0x18022AD44 (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveVoiceList_--_1_--dtor$12.c)
 *     _SystemSettings::DataModel::CHighContrastTheme::SetProperty_::_1_::dtor$2 @ 0x1802304C5 (_SystemSettings--DataModel--CHighContrastTheme--SetProperty_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$4 @ 0x1802304D7 (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveVoiceList_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CHighContrastTheme::LoadTheme_::_1_::dtor$2 @ 0x1802304E9 (_SystemSettings--DataModel--CHighContrastTheme--LoadTheme_--_1_--dtor$2.c)
 *     _CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::GetDataInstance_::_1_::dtor$2 @ 0x1802306BD (_CLanguageSpecificOptionSingleton_CKeyboardLayoutData_--GetDataInstance_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded_::_1_::dtor$0 @ 0x1802306F3 (_SystemSettings--DataModel--CHighContrastHelper--_MakeSureHCThemesLoaded_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme_::_1_::dtor$1 @ 0x180230729 (_SystemSettings--DataModel--CHighContrastHelper--_AddHCTheme_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_GetCurrentActiveVoice_::_1_::dtor$2 @ 0x180231363 (_SystemSettings--DataModel--CNarratorVoicesSetting--_GetCurrentActiveVoice_--_1_--dtor$2.c)
 *     _Windows::Foundation::Collections::Internal::NaiveSplitView_HSTRING_____unsigned_int_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_unsigned_int__Windows::Foundation::Collections::Internal::DefaultHashMapOptions_HSTRING_____unsigned_int_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_________::Force_::_1_::dtor$0 @ 0x180234454 (_Windows--Foundation--Collections--Internal--NaiveSplitView_HSTRING_____unsigned_int_Windows--Fo.c)
 *     _SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection_::_1_::dtor$0 @ 0x180239185 (_SystemSettings--Personalization--ThemePreviewItemList--GetSettingsCollection_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::ReloadCollection_::_1_::dtor$0 @ 0x180239B71 (_SystemSettings--Personalization--ThemeHelper--ReloadCollection_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
    *this = 0LL;
  }
}
