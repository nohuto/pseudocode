/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180072144
 * Callers:
 *     _SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection_::_1_::dtor$7 @ 0x180231709 (_SystemSettings--Personalization--ThemePreviewItemList--GetSettingsCollection_--_1_--dtor$7.c)
 *     _SystemSettings::RadialControllerSettings::EnumAppWindowProc_::_1_::dtor$0 @ 0x18023173F (_SystemSettings--RadialControllerSettings--EnumAppWindowProc_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CNarratorAudioChannelSetting::SetValue_::_1_::dtor$7 @ 0x180231751 (_SystemSettings--DataModel--CNarratorAudioChannelSetting--SetValue_--_1_--dtor$7.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$11 @ 0x18023200A (_SystemSettings--Personalization--ThemeHelper--AddThemeToCollection_--_1_--dtor$11.c)
 *     _SystemSettings::RadialControllerSettings::EnumAppWindowProc_::_1_::dtor$2 @ 0x1802354E9 (_SystemSettings--RadialControllerSettings--EnumAppWindowProc_--_1_--dtor$2.c)
 *     _RequestFeaturesInstallation_Asynchronous_::_1_::dtor$1 @ 0x1802358AA (_RequestFeaturesInstallation_Asynchronous_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::ThemeSave::Invoke_::_1_::dtor$4 @ 0x180235A4A (_SystemSettings--Personalization--ThemeSave--Invoke_--_1_--dtor$4.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::InitializeWin32AppEntry_::_1_::dtor$7 @ 0x1802362D1 (_SystemSettings--RadialControllerSettings--RadialControllerAvailableAppSetting--InitializeWin32A.c)
 *     _SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection_::_1_::dtor$2 @ 0x180237DF9 (_SystemSettings--Personalization--ThemePreviewItemList--GetSettingsCollection_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::CSlideshowSingleton::OnSingletonInit_::_1_::dtor$0 @ 0x180239197 (_SystemSettings--Personalization--CSlideshowSingleton--OnSingletonInit_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$8 @ 0x1802391BB (_SystemSettings--Personalization--ThemeHelper--AddThemeToCollection_--_1_--dtor$8.c)
 *     _SystemSettings::Personalization::ThemeSave::ThemeSave_::_1_::dtor$1 @ 0x180239203 (_SystemSettings--Personalization--ThemeSave--ThemeSave_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$5 @ 0x180239BDD (_SystemSettings--Personalization--ThemeHelper--AddThemeToCollection_--_1_--dtor$5.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$6 @ 0x180239BEF (_SystemSettings--Personalization--ThemeHelper--AddThemeToCollection_--_1_--dtor$6.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::RadialControllerRemoveAppSetting_::_1_::dtor$1 @ 0x18023D944 (_SystemSettings--RadialControllerSettings--RadialControllerRemoveAppSetting--Radial_ea_18023D944.c)
 *     _SendRequest_::_1_::dtor$2 @ 0x1802404DC (_SendRequest_--_1_--dtor$2.c)
 *     _std::_Func_impl_no_alloc__lambda_5077102d9d572d7b1738bc9351b7d376__bool_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess___wchar_t_const___WindowsInternal::TextInputSettings::SettingsManager::SettingValue_&_::_Do_call_::_1_::dtor$0 @ 0x1802424BC (_std--_Func_impl_no_alloc__lambda_5077102d9d572d7b1738bc9351b7d376__bool_WindowsInternal--TextIn.c)
 *     _std::_Func_impl_no_alloc__lambda_66e6e812235a6f796abba107dcc20df7__bool_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess___WindowsInternal::TextInputSettings::SettingsManager::SettingValue_&_::_Do_call_::_1_::dtor$0 @ 0x1802424CE (_std--_Func_impl_no_alloc__lambda_66e6e812235a6f796abba107dcc20df7__bool_WindowsInternal--TextIn.c)
 *     _ThemeAppModelWrapper::ValidateRegistry_::_1_::dtor$4 @ 0x180242C40 (_ThemeAppModelWrapper--ValidateRegistry_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    CoTaskMemFree(v1);
}
