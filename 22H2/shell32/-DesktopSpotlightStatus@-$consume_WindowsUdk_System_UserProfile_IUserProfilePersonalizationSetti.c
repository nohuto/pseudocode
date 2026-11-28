/*
 * XREFs of ?DesktopSpotlightStatus@?$consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings@UIUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBAXAEBW40UserProfile@System@WindowsUdk@3@@Z @ 0x18013DEB8
 * Callers:
 *     ?Activate@DesktopSpotlightToastActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18013DB20 (-Activate@DesktopSpotlightToastActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K.c)
 *     ?DisableDesktopSpotlight@@YAXXZ @ 0x180148840 (-DisableDesktopSpotlight@@YAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings<winrt::WindowsUdk::System::UserProfile::IUserProfilePersonalizationSettings>::DesktopSpotlightStatus(
        _QWORD *a1,
        unsigned int *a2)
{
  unsigned int v2; // eax

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 56LL))(*a1, *a2);
  return winrt::check_hresult(v2);
}
