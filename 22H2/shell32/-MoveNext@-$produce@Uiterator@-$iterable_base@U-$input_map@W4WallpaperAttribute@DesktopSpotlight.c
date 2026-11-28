/*
 * XREFs of ?MoveNext@?$produce@Uiterator@?$iterable_base@U?$input_map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEA_N@Z @ 0x18014B210
 * Callers:
 *     <none>
 * Callees:
 *     ??0hresult_changed_state@winrt@@QEAA@XZ @ 0x180147F40 (--0hresult_changed_state@winrt@@QEAA@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180148218 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBW4WallpaperAt.c)
 *     _CxxThrowException_0 @ 0x18015144F (_CxxThrowException_0.c)
 */

__int64 __fastcall winrt::impl::produce<winrt::iterable_base<winrt::impl::input_map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>,winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>::MoveNext(
        __int64 a1,
        bool *a2)
{
  bool *v2; // r11
  __int64 v3; // rax
  int v4; // r8d
  __int64 v5; // rax
  __int64 v6; // r9
  __int64 v7; // r10
  bool v8; // zf
  _QWORD *v9; // r10
  _QWORD *v10; // r9
  __int64 *v12; // rdx
  __int64 v13; // [rsp+0h] [rbp-48h] BYREF
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+50h] [rbp+8h]

  v2 = a2;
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
    try
    {
      throw (winrt::hresult_changed_state *)pExceptionObject;
    }
    catch ( ... )
    {
      v12 = &v13;
      *((_DWORD *)v12 + 20) = *(_DWORD *)winrt::to_hresult(v12 + 10);
      return v15;
    }
  }
  v6 = a1 + 24;
  if ( !a1 )
    v6 = 40LL;
  v7 = a1 + 32;
  if ( !a1 )
    v7 = 48LL;
  v8 = *(_QWORD *)v6 == *(_QWORD *)v7;
  if ( *(_QWORD *)v6 != *(_QWORD *)v7 )
  {
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute const,winrt::hstring>>>,std::_Iterator_base0>::operator++((__int64 *)v6);
    v8 = *v10 == *v9;
  }
  *v2 = !v8;
  return 0LL;
}
