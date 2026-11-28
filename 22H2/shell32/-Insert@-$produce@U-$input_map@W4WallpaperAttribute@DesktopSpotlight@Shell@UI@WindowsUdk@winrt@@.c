/*
 * XREFs of ?Insert@?$produce@U?$input_map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@@impl@winrt@@U?$IMap@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHHPEAXPEA_N@Z @ 0x180149D60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$_Lbound@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@?$_Tree@V?$_Tmap_traits@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@PEAX@1@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@Z @ 0x1801469D4 (--$_Lbound@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@-$_Tree@V-$_Tmap_tr.c)
 *     ??$emplace_hint@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@AEBUhstring@6@@?$_Tree@V?$_Tmap_traits@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@std@@@std@@@1@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@AEBUhstring@9@@Z @ 0x1801473AC (--$emplace_hint@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@AEBUhstring@.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801DD39C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?duplicate_string@impl@winrt@@YAPEAXPEAX@Z @ 0x1802026E4 (-duplicate_string@impl@winrt@@YAPEAXPEAX@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall winrt::impl::produce<winrt::impl::input_map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>,winrt::Windows::Foundation::Collections::IMap<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>::Insert(
        __int64 a1,
        int a2,
        winrt::impl *a3,
        char *a4)
{
  __int64 v5; // rdx
  char v6; // bl
  __int64 *v7; // rax
  void *v8; // rdx
  __int64 *v9; // r10
  _QWORD *v10; // rdi
  void *v11; // rsi
  __int64 v13; // [rsp+38h] [rbp-40h] BYREF
  winrt::impl *v14; // [rsp+40h] [rbp-38h] BYREF
  int v15; // [rsp+88h] [rbp+10h] BYREF

  v15 = a2;
  v14 = a3;
  v5 = (a1 - 16) & -(__int64)(a1 != 0);
  v6 = 1;
  _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 40), 1u);
  v7 = std::_Tree<std::_Tmap_traits<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::less<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute>,std::allocator<std::pair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute const,winrt::hstring>>,0>>::_Lbound<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute>(
         (__int64 *)((v5 & -(__int64)(v5 != -40)) + 48),
         &v15);
  if ( v7 == (__int64 *)*v9 || v15 < *((_DWORD *)v7 + 8) )
  {
    std::_Tree<std::_Tmap_traits<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::less<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute>,std::allocator<std::pair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute const,winrt::hstring>>,0>>::emplace_hint<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute const &,winrt::hstring const &>(
      v9,
      &v13,
      v7,
      &v15,
      (struct winrt::hstring *)&v14);
    v6 = 0;
  }
  else
  {
    v10 = v7 + 5;
    v11 = winrt::impl::duplicate_string(v14, v8);
    winrt::handle_type<winrt::impl::hstring_traits>::close(v10);
    *v10 = v11;
  }
  *a4 = v6;
  return 0LL;
}
