/*
 * XREFs of ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x180147FBC
 * Callers:
 *     ??$emplace_hint@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@AEBUhstring@6@@?$_Tree@V?$_Tmap_traits@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@std@@@std@@@1@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@AEBUhstring@9@@Z @ 0x1801473AC (--$emplace_hint@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@AEBUhstring@.c)
 *     ??$make@U?$key_value_pair@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@impl@winrt@@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@AEBUhstring@3@@winrt@@YA?AU?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@0@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@0@AEBUhstring@0@@Z @ 0x1801477C0 (--$make@U-$key_value_pair@U-$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@Window.c)
 *     ?Lookup@?$map_view_base@U?$input_map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@@impl@winrt@@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@Uhstring@3@Ucollection_version@23@@winrt@@QEBA?AUhstring@2@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@2@@Z @ 0x18014AFF4 (-Lookup@-$map_view_base@U-$input_map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@w.c)
 *     ?get_Value@?$produce@U?$key_value_pair@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAPEAX@Z @ 0x18014CBC0 (-get_Value@-$produce@U-$key_value_pair@U-$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Sh.c)
 * Callees:
 *     ?duplicate_string@impl@winrt@@YAPEAXPEAX@Z @ 0x1802026E4 (-duplicate_string@impl@winrt@@YAPEAXPEAX@Z.c)
 */

winrt::hstring *__fastcall winrt::hstring::hstring(winrt::hstring *this, winrt::impl **a2)
{
  *(_QWORD *)this = winrt::impl::duplicate_string(*a2, a2);
  return this;
}
