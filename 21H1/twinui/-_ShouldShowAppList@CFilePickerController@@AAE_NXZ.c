/*
 * XREFs of ?_ShouldShowAppList@CFilePickerController@@AAE_NXZ @ 0x1033A910
 * Callers:
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UAGJPAPAUIShellItemArray@@@Z @ 0x10330880 (-GetAppExtensionListAsShellItemArray@CFilePickerController@@UAGJPAPAUIShellItemArray@@@Z.c)
 *     ?IncludeItem@CFilePickerController@@UAGJPAUIShellItem@@@Z @ 0x10332330 (-IncludeItem@CFilePickerController@@UAGJPAUIShellItem@@@Z.c)
 *     ?v_CalculateSupportedTypes@CFilePickerController@@MAEXPAU_tagpropertykey@@@Z @ 0x1033A9E0 (-v_CalculateSupportedTypes@CFilePickerController@@MAEXPAU_tagpropertykey@@@Z.c)
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MAEXXZ @ 0x1033AAB0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MAEXXZ.c)
 *     ?v_NavigateToInitialLocation@CFilePickerController@@MAEJXZ @ 0x1033B610 (-v_NavigateToInitialLocation@CFilePickerController@@MAEJXZ.c)
 * Callees:
 *     <none>
 */

bool __thiscall CFilePickerController::_ShouldShowAppList(CFilePickerController *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 38);
  return (*(_BYTE *)(v1 + 12) & 0x10) == 0 && *(_DWORD *)v1 != 3;
}
