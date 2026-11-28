/*
 * XREFs of ?DesktopSpotlightStatus@?$consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings@UIUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA?AW40UserProfile@System@WindowsUdk@3@XZ @ 0x180129DD4
 * Callers:
 *     ?IsSpotlightAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x180129D7C (-IsSpotlightAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ @ 0x180129E0C (-IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z @ 0x18012A1F0 (-SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z.c)
 *     ?IsUndockedDesktopSpotlightEnabled@ThemeHelper@Personalization@SystemSettings@@AEAA_NXZ @ 0x1801375EC (-IsUndockedDesktopSpotlightEnabled@ThemeHelper@Personalization@SystemSettings@@AEAA_NXZ.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801293D8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings<winrt::WindowsUdk::System::UserProfile::IUserProfilePersonalizationSettings>::DesktopSpotlightStatus(
        _QWORD *a1)
{
  signed int v1; // eax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*a1 + 48LL))(*a1, &v3);
  if ( v1 < 0 )
    winrt::throw_hresult(v1);
  return v3;
}
