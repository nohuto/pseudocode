/*
 * XREFs of ?get_Current@?$produce@Uiterator@?$iterable_base@U?$input_map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAPEAX@Z @ 0x18014C8B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1IInspectable@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801239A4 (--1IInspectable@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ??$make@U?$key_value_pair@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@impl@winrt@@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@AEBUhstring@3@@winrt@@YA?AU?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@0@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@0@AEBUhstring@0@@Z @ 0x1801477C0 (--$make@U-$key_value_pair@U-$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@Window.c)
 *     ??0hresult_changed_state@winrt@@QEAA@XZ @ 0x180147F40 (--0hresult_changed_state@winrt@@QEAA@XZ.c)
 *     ??0hresult_out_of_bounds@winrt@@QEAA@XZ @ 0x180147F98 (--0hresult_out_of_bounds@winrt@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x18015144F (_CxxThrowException_0.c)
 */

__int64 __fastcall winrt::impl::produce<winrt::iterable_base<winrt::impl::input_map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>,winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>::get_Current(
        __int64 a1,
        __int64 *a2)
{
  __int64 v3; // rax
  int v4; // edx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 result; // rax
  _BYTE pExceptionObject[24]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v12[32]; // [rsp+38h] [rbp-20h] BYREF
  int v13; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = a1 + 16;
  if ( !a1 )
    v3 = 32LL;
  v4 = *(_DWORD *)(*(_QWORD *)v3 + 40LL);
  v5 = a1 + 8;
  if ( !a1 )
    v5 = 24LL;
  if ( v4 != *(_DWORD *)v5 )
  {
    winrt::hresult_changed_state::hresult_changed_state((winrt::hresult_changed_state *)pExceptionObject);
    throw (winrt::hresult_changed_state *)pExceptionObject;
  }
  v6 = a1 + 24;
  if ( !a1 )
    v6 = 40LL;
  v7 = *(_QWORD *)v6;
  v8 = a1 + 32;
  if ( !a1 )
    v8 = 48LL;
  if ( v7 == *(_QWORD *)v8 )
  {
    winrt::hresult_out_of_bounds::hresult_out_of_bounds((winrt::hresult_out_of_bounds *)v12);
    throw (winrt::hresult_out_of_bounds *)v12;
  }
  try
  {
    winrt::make<winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute const &,winrt::hstring const &>(
      &v14,
      (unsigned int *)(v7 + 32),
      (const struct winrt::hstring *)(v7 + 40));
    v9 = v14;
    v14 = 0LL;
    *a2 = v9;
    winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)&v14);
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(&v13);
  }
  return result;
}
