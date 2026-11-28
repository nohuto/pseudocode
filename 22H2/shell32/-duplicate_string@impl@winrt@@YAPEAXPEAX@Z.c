/*
 * XREFs of ?duplicate_string@impl@winrt@@YAPEAXPEAX@Z @ 0x1802026E4
 * Callers:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x180147FBC (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     ?Insert@?$produce@U?$input_map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@@impl@winrt@@U?$IMap@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHHPEAXPEA_N@Z @ 0x180149D60 (-Insert@-$produce@U-$input_map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@.c)
 *     ?ResolveHostShellExecute@@YAJAEAU_SHELLEXECUTEINFOW@@AEAEAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180200DB8 (-ResolveHostShellExecute@@YAJAEAU_SHELLEXECUTEINFOW@@AEAEAEAV-$unique_any_t@V-$unique_storage@U-.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     WindowsDuplicateString_0 @ 0x180115EF7 (WindowsDuplicateString_0.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801DD6C0 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

HSTRING __fastcall winrt::impl::duplicate_string(winrt::impl *this, void *a2)
{
  HRESULT v2; // eax
  HSTRING newString; // [rsp+20h] [rbp-18h] BYREF

  newString = 0LL;
  v2 = WindowsDuplicateString_0((HSTRING)this, &newString);
  if ( v2 < 0 )
    winrt::throw_hresult(v2);
  return newString;
}
