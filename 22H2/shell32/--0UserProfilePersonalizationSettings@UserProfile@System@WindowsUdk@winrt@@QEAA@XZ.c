/*
 * XREFs of ??0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ @ 0x18013C3E4
 * Callers:
 *     ?Activate@DesktopSpotlightToastActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18013DB20 (-Activate@DesktopSpotlightToastActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K.c)
 *     ?DisableDesktopSpotlight@@YAXXZ @ 0x180148840 (-DisableDesktopSpotlight@@YAXXZ.c)
 *     ?IsDesktopSpotlightDisabledByPolicy@@YA_NXZ @ 0x18014A360 (-IsDesktopSpotlightDisabledByPolicy@@YA_NXZ.c)
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x18014A3FC (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 * Callees:
 *     ??$call@AEAV_lambda_006f615e00c2943c5c6e8e79e09e6d9c_@@@?$factory_cache_entry@UUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@UIActivationFactory@Foundation@Windows@5@@impl@winrt@@QEAA?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@2@AEAV_lambda_006f615e00c2943c5c6e8e79e09e6d9c_@@@Z @ 0x18013AD4C (--$call@AEAV_lambda_006f615e00c2943c5c6e8e79e09e6d9c_@@@-$factory_cache_entry@UUserProfilePerson.c)
 */

struct IUnknown *__fastcall winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings::UserProfilePersonalizationSettings(
        struct IUnknown *this)
{
  winrt::impl::factory_cache_entry<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory>::call<_lambda_006f615e00c2943c5c6e8e79e09e6d9c_ &>(
    (__int64)this,
    this);
  return this;
}
