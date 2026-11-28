/*
 * XREFs of ??1?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@QEAA@XZ @ 0x1801480A8
 * Callers:
 *     _winrt::single_threaded_map_enum_winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute_winrt::hstring_std::less_enum_winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute__std::allocator_std::pair_enum_winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute_const__winrt::hstring______::_1_::dtor$0 @ 0x1801479A5 (_winrt--single_threaded_map_enum_winrt--WindowsUdk--UI--Shell--DesktopSpotlight--WallpaperAttrib.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@PEAX@1@@Z @ 0x1801464A0 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shel.c)
 */

void __fastcall std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::~map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>(
        void **a1)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute const,winrt::hstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute const,winrt::hstring>,void *>>>(
    (__int64)a1,
    (__int64)a1,
    *((__int64 **)*a1 + 1));
  std::_Deallocate<8,0>(*a1, (struct std::nothrow_t *)0x30);
}
