/*
 * XREFs of ?IsPPIEdition@@YA_NXZ @ 0x180021A80
 * Callers:
 *     ??0CImmersiveWindowMessageService@@QEAA@XZ @ 0x18001FB9C (--0CImmersiveWindowMessageService@@QEAA@XZ.c)
 *     ?ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ @ 0x1800215E8 (-ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ.c)
 *     ?GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z @ 0x1800219A0 (-GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z.c)
 *     ?IsCompactOverlayModeSupported@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x1801957D0 (-IsCompactOverlayModeSupported@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x1801F5E0C (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ.c)
 *     ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x1802540EC (-_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 *     ?FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x18033E8B0 (-FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x180358944 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 *     ?_AddContextMenuBehavior@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180392BA0 (-_AddContextMenuBehavior@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x1803939AC (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 *     ?SnapToLocation@SnapServiceProvider@@UEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x1803A0C70 (-SnapToLocation@SnapServiceProvider@@UEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCAT.c)
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x1803A1200 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 *     ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z @ 0x1803D7514 (-IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z.c)
 *     ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z @ 0x1803DFE88 (-CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDC.c)
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x1803E06A4 (-RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ.c)
 *     _anonymous_namespace_::GetDefaultPackageFamilyName @ 0x18043681C (_anonymous_namespace_--GetDefaultPackageFamilyName.c)
 * Callees:
 *     <none>
 */

bool IsPPIEdition(void)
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
