/*
 * XREFs of ??0hresult_out_of_bounds@winrt@@QEAA@XZ @ 0x180147F98
 * Callers:
 *     ?Lookup@?$map_view_base@U?$input_map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@@impl@winrt@@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@Uhstring@3@Ucollection_version@23@@winrt@@QEBA?AUhstring@2@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@2@@Z @ 0x18014AFF4 (-Lookup@-$map_view_base@U-$input_map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@w.c)
 *     ?get_Current@?$produce@Uiterator@?$iterable_base@U?$input_map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAPEAX@Z @ 0x18014C8B0 (-get_Current@-$produce@Uiterator@-$iterable_base@U-$input_map@W4WallpaperAttribute@DesktopSpotli.c)
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@@Z @ 0x180147F64 (--0hresult_error@winrt@@QEAA@Uhresult@1@@Z.c)
 */

winrt::hresult_out_of_bounds *__fastcall winrt::hresult_out_of_bounds::hresult_out_of_bounds(
        winrt::hresult_out_of_bounds *this)
{
  winrt::hresult_error::hresult_error((__int64)this, winrt::impl::error_out_of_bounds);
  return this;
}
