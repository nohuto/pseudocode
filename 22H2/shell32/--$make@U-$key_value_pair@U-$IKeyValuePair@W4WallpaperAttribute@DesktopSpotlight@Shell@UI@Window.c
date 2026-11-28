/*
 * XREFs of ??$make@U?$key_value_pair@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@impl@winrt@@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@AEBUhstring@3@@winrt@@YA?AU?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@0@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@0@AEBUhstring@0@@Z @ 0x1801477C0
 * Callers:
 *     ??$transform@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@std@@@std@@@std@@PEAU?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@V_lambda_054cbcaca2ffee6c036e608de880a512_@@@std@@YAPEAU?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@std@@@std@@@0@0PEAU12345@V_lambda_054cbcaca2ffee6c036e608de880a512_@@@Z @ 0x1801479D8 (--$transform@V-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBW4WallpaperAttribu.c)
 *     ?get_Current@?$produce@Uiterator@?$iterable_base@U?$input_map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAPEAX@Z @ 0x18014C8B0 (-get_Current@-$produce@Uiterator@-$iterable_base@U-$input_map@W4WallpaperAttribute@DesktopSpotli.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ??0?$heap_implements@U?$key_value_pair@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@impl@winrt@@@impl@winrt@@QEAA@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@2@Uhstring@2@@Z @ 0x180147E0C (--0-$heap_implements@U-$key_value_pair@U-$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Sh.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x180147FBC (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall winrt::make<winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute const &,winrt::hstring const &>(
        __int64 *a1,
        unsigned int *a2,
        const struct winrt::hstring *a3)
{
  LPVOID v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 *v10; // [rsp+50h] [rbp+8h] BYREF
  LPVOID v11; // [rsp+68h] [rbp+20h]

  v10 = a1;
  v6 = operator new(0x28uLL);
  v11 = v6;
  v7 = 0LL;
  if ( v6 )
  {
    v8 = winrt::hstring::hstring((winrt::hstring *)&v10, a3);
    v7 = winrt::impl::heap_implements<winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>::heap_implements<winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>(
           v6,
           *a2,
           v8);
  }
  *a1 = (v7 + 16) & -(__int64)(v7 != 0);
  return a1;
}
