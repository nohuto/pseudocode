/*
 * XREFs of ??1IInspectable@Foundation@Windows@winrt@@QEAA@XZ @ 0x180129604
 * Callers:
 *     _winrt::impl::factory_cache_entry_winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory_winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics_::call__lambda_0f3f28ddf4e39a442deeb888ae7bb45f__&__::_1_::dtor$2 @ 0x18023949B (_winrt--impl--factory_cache_entry_winrt--WindowsUdk--ApplicationModel--AppExtension_ea_18023949B.c)
 *     _winrt::impl::factory_cache_entry_winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings_winrt::Windows::Foundation::IActivationFactory_::call__lambda_006f615e00c2943c5c6e8e79e09e6d9c__&__::_1_::dtor$2 @ 0x1802394D1 (_winrt--impl--factory_cache_entry_winrt--WindowsUdk--System--UserProfile--UserProfi_ea_1802394D1.c)
 *     _winrt::impl::factory_cache_entry_winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings_winrt::Windows::Foundation::IActivationFactory_::call__lambda_006f615e00c2943c5c6e8e79e09e6d9c__&__::_1_::dtor$11 @ 0x1802394F5 (_winrt--impl--factory_cache_entry_winrt--WindowsUdk--System--UserProfile--UserProfi_ea_1802394F5.c)
 *     _SystemSettings::Personalization::SetSpotlightWallpaperHelper_::_1_::dtor$1 @ 0x180239507 (_SystemSettings--Personalization--SetSpotlightWallpaperHelper_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::SetSpotlightWallpaperHelper_::_1_::dtor$4 @ 0x180239519 (_SystemSettings--Personalization--SetSpotlightWallpaperHelper_--_1_--dtor$4.c)
 *     _SystemSettings::Personalization::SetSpotlightWallpaperHelper_::_1_::dtor$2 @ 0x180239577 (_SystemSettings--Personalization--SetSpotlightWallpaperHelper_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::SetSpotlightWallpaperHelper_::_1_::dtor$3 @ 0x180239589 (_SystemSettings--Personalization--SetSpotlightWallpaperHelper_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::SetSpotlightWallpaperEnabled_::_1_::dtor$4 @ 0x1802395F1 (_SystemSettings--Personalization--SetSpotlightWallpaperEnabled_--_1_--dtor$4.c)
 *     _SystemSettings::Personalization::ThemeHelper::IsUndockedDesktopSpotlightEnabled_::_1_::dtor$0 @ 0x180239D07 (_SystemSettings--Personalization--ThemeHelper--IsUndockedDesktopSpotlightEnabled_--_1_--dtor$0.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x1801290C4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 */

void __fastcall winrt::Windows::Foundation::IInspectable::~IInspectable(winrt::Windows::Foundation::IInspectable *this)
{
  if ( *(_QWORD *)this )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)this);
}
