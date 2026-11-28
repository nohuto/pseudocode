/*
 * XREFs of ??1count_guard@?$factory_cache_entry@UExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIExtensionFactoryStatics@2345@@impl@winrt@@QEAA@XZ @ 0x18012BE4C
 * Callers:
 *     _winrt::impl::factory_cache_entry_winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory_winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics_::call__lambda_0f3f28ddf4e39a442deeb888ae7bb45f__&__::_1_::dtor$0 @ 0x18023AB13 (_winrt--impl--factory_cache_entry_winrt--WindowsUdk--ApplicationModel--AppExtensions--ExtensionF.c)
 *     _winrt::impl::factory_cache_entry_winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory_winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics_::call__lambda_0f3f28ddf4e39a442deeb888ae7bb45f__&__::_1_::dtor$4 @ 0x18023AB37 (_winrt--impl--factory_cache_entry_winrt--WindowsUdk--ApplicationModel--AppExtension_ea_18023AB37.c)
 *     _winrt::impl::factory_cache_entry_winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings_winrt::Windows::Foundation::IActivationFactory_::call__lambda_006f615e00c2943c5c6e8e79e09e6d9c__&__::_1_::dtor$0 @ 0x18023AB49 (_winrt--impl--factory_cache_entry_winrt--WindowsUdk--System--UserProfile--UserProfilePersonaliza.c)
 *     _winrt::impl::factory_cache_entry_winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings_winrt::Windows::Foundation::IActivationFactory_::call__lambda_006f615e00c2943c5c6e8e79e09e6d9c__&__::_1_::dtor$4 @ 0x18023AB6D (_winrt--impl--factory_cache_entry_winrt--WindowsUdk--System--UserProfile--UserProfi_ea_18023AB6D.c)
 * Callees:
 *     <none>
 */

volatile signed __int64 *__fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>::count_guard::~count_guard(
        volatile signed __int64 **a1)
{
  volatile signed __int64 *result; // rax

  result = *a1;
  _InterlockedDecrement64(*a1);
  return result;
}
