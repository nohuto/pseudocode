/*
 * XREFs of ?IsPPIEdition@@YG_NXZ @ 0x101024FE
 * Callers:
 *     ?GetShellModePreference@TabletModeController@@UAGJPAW4SHELLMODE_PREFERENCE@@@Z @ 0x10102460 (-GetShellModePreference@TabletModeController@@UAGJPAW4SHELLMODE_PREFERENCE@@@Z.c)
 *     ?ComputeTabletModeAvailability@TabletModeController@@AAE_NXZ @ 0x101025B5 (-ComputeTabletModeAvailability@TabletModeController@@AAE_NXZ.c)
 *     ??0CImmersiveWindowMessageService@@QAE@XZ @ 0x1010913B (--0CImmersiveWindowMessageService@@QAE@XZ.c)
 *     ?IsCompactOverlayModeSupported@CompactOverlayPositioner@@UAGJPAUIApplicationView@@PAH@Z @ 0x101EC3F0 (-IsCompactOverlayModeSupported@CompactOverlayPositioner@@UAGJPAUIApplicationView@@PAH@Z.c)
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YG_NXZ @ 0x10237BB7 (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YG_NXZ.c)
 *     ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AAEJW4ACTIONTYPE@@@Z @ 0x1027B9C5 (-_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AAEJW4ACTIONTYPE@@@Z.c)
 *     ?_AddContextMenuBehavior@SharingUI@@AAEJPAVElement@DirectUI@@@Z @ 0x1037E753 (-_AddContextMenuBehavior@SharingUI@@AAEJPAVElement@DirectUI@@@Z.c)
 *     ?_EnumSharingTargets@SharingUI@@AAEJXZ @ 0x1037F163 (-_EnumSharingTargets@SharingUI@@AAEJXZ.c)
 *     ?HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x10389C30 (-HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 *     ?IsAllowedModeSwitch@TabletModeController@@ABE_NW4_TABLETMODESTATE@@@Z @ 0x103B4AFB (-IsAllowedModeSwitch@TabletModeController@@ABE_NW4_TABLETMODESTATE@@@Z.c)
 *     ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YGJPAUISwitchThumbnailFactory@@PAUIDCompThumbnail@@ABUtagRECT@@PBUtagSIZE@@PAPAU3@@Z @ 0x103BB4F6 (-CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YGJPAUISwitchThumbnailFactory@@PAUIDCom.c)
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AAEJXZ @ 0x103BBAA7 (-RecreateDesktopThumbnail@FacadeWindow@@AAEJXZ.c)
 *     ?GetQuickNotePackageFamilyName@ClickNoteCommon@@SGJAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PA_N@Z @ 0x103FD5EE (-GetQuickNotePackageFamilyName@ClickNoteCommon@@SGJAAV-$NativeString@V-$CoTaskMemPolicy@G@Intern.c)
 *     ?GetScreenClipPackageFamilyName@ClickNoteCommon@@SGJAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PA_N@Z @ 0x103FD63D (-GetScreenClipPackageFamilyName@ClickNoteCommon@@SGJAAV-$NativeString@V-$CoTaskMemPolicy@G@Inter.c)
 *     ?GetScreenclipProtocol@ClickNoteCommon@@SGJAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PA_N@Z @ 0x103FD68C (-GetScreenclipProtocol@ClickNoteCommon@@SGJAAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windo.c)
 * Callees:
 *     <none>
 */

bool __stdcall IsPPIEdition()
{
  DWORD v0; // eax

  v0 = `IsPPIEdition'::`2'::s_dwProductType;
  if ( !`IsPPIEdition'::`2'::s_dwProductType )
  {
    GetProductInfo(0xAu, 0, 0, 0, &`IsPPIEdition'::`2'::s_dwProductType);
    v0 = 0;
    `IsPPIEdition'::`2'::s_dwProductType = 0;
  }
  return v0 == 119;
}
