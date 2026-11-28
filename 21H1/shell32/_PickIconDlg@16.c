/*
 * XREFs of _PickIconDlg@16 @ 0x69A124C0
 * Callers:
 *     _BrowseIcons@8 @ 0x69A19BB3 (_BrowseIcons@8.c)
 *     ?_DoPickIcon@@YGHPAULINKPROP_DATA@@@Z @ 0x69C49D22 (-_DoPickIcon@@YGHPAULINKPROP_DATA@@@Z.c)
 *     ?OnCommand@CDesktopIconPropSheetPage@@QAEXPAUHWND__@@GG0@Z @ 0x69C87074 (-OnCommand@CDesktopIconPropSheetPage@@QAEXPAUHWND__@@GG0@Z.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C98950 (-Invoke@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AAEHPAUHWND__@@IIJ@Z @ 0x69CA15E0 (-_LibraryPropPageProc@CLibraryPropHandler@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _PickIconDlgWithTitle@24 @ 0x69A1273B (_PickIconDlgWithTitle@24.c)
 */

int __stdcall PickIconDlg(HWND hwnd, PWSTR pszIconPath, UINT cchIconPath, int *piIconIndex)
{
  return PickIconDlgWithTitle(0, pszIconPath, cchIconPath, piIconIndex) >= 0;
}
