/*
 * XREFs of ??0?$heap_implements@U?$key_value_pair@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@impl@winrt@@@impl@winrt@@QEAA@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@2@Uhstring@2@@Z @ 0x180147E0C
 * Callers:
 *     ??$make@U?$key_value_pair@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@impl@winrt@@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@AEBUhstring@3@@winrt@@YA?AU?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@0@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@0@AEBUhstring@0@@Z @ 0x1801477C0 (--$make@U-$key_value_pair@U-$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@Window.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801DD39C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

__int64 __fastcall winrt::impl::heap_implements<winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>::heap_implements<winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>(
        __int64 a1,
        int a2,
        __int64 *a3)
{
  __int64 v3; // r9
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a3;
  *a3 = 0LL;
  *(_QWORD *)(a1 + 16) = &winrt::impl::produce<winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>,winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>::`vftable';
  *(_QWORD *)(a1 + 8) = 1LL;
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  v7[0] = 0LL;
  *(_QWORD *)a1 = &winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>::`vftable';
  *(_QWORD *)(a1 + 32) = v3;
  *(_DWORD *)(a1 + 24) = a2;
  winrt::handle_type<winrt::impl::hstring_traits>::close(v7);
  *(_QWORD *)a1 = &winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>::`vftable';
  winrt::handle_type<winrt::impl::hstring_traits>::close(a3);
  return a1;
}
