/*
 * XREFs of ?GuestHost@KnownUserProperties@System@Windows@winrt@@SA@XZ @ 0x1801811F8
 * Callers:
 *     ?OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x1801815C0 (-OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@win.c)
 *     ?OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x180181A40 (-OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserC.c)
 * Callees:
 *     ??$call@AEAV_lambda_a9e282ac04def724209d88fb167881cd_@@@?$factory_cache_entry@UKnownUserProperties@System@Windows@winrt@@UIKnownUserPropertiesStatics@234@@impl@winrt@@QEAA?AUhstring@2@AEAV_lambda_a9e282ac04def724209d88fb167881cd_@@@Z @ 0x18017EDD8 (--$call@AEAV_lambda_a9e282ac04def724209d88fb167881cd_@@@-$factory_cache_entry@UKnownUserProperti.c)
 */

__int64 __fastcall winrt::Windows::System::KnownUserProperties::GuestHost(__int64 a1)
{
  winrt::impl::factory_cache_entry<winrt::Windows::System::KnownUserProperties,winrt::Windows::System::IKnownUserPropertiesStatics>::call<_lambda_a9e282ac04def724209d88fb167881cd_ &>(
    a1,
    a1);
  return a1;
}
