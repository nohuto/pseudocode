/*
 * XREFs of _SHIsTimewarpEnabledForPath@8 @ 0x69CBA211
 * Callers:
 *     ?GetState@CHistoryCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A98E70 (-GetState@CHistoryCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     _IsFixedDrive@4 @ 0x698EE7A6 (_IsFixedDrive@4.c)
 */

int __fastcall SHIsTimewarpEnabledForPath(LPCWSTR pszPath, BOOL *a2)
{
  BOOL v4; // esi

  v4 = 0;
  *a2 = 0;
  if ( PathIsNetworkPathW(pszPath) )
  {
    if ( SHGetRestriction(L"Software\\Policies\\Microsoft\\PreviousVersions", 0, L"DisableRemotePage") == 1 )
      goto LABEL_7;
    goto LABEL_6;
  }
  if ( SHGetRestriction(L"Software\\Policies\\Microsoft\\PreviousVersions", 0, L"DisableLocalPage") != 1
    && IsFixedDrive(pszPath) )
  {
LABEL_6:
    v4 = SHGetRestriction(L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer", 0, L"NoPreviousVersionsPage") != 1;
  }
LABEL_7:
  *a2 = v4;
  return 0;
}
