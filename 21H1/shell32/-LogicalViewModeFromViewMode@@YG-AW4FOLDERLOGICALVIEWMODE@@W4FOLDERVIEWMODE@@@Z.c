/*
 * XREFs of ?LogicalViewModeFromViewMode@@YG?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x6994C6BF
 * Callers:
 *     ?GetViewMode@CFSFolderViewCB@@UAGJPAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x698F3020 (-GetViewMode@CFSFolderViewCB@@UAGJPAW4FOLDERLOGICALVIEWMODE@@@Z.c)
 *     ?CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PBU_GUID@@PBUtagRECT@@PAPAUHWND__@@@Z @ 0x69910B10 (-CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWM.c)
 *     ?_SetViewMode@CListViewHost@@AAEXW4FOLDERVIEWMODE@@@Z @ 0x6994BF6C (-_SetViewMode@CListViewHost@@AAEXW4FOLDERVIEWMODE@@@Z.c)
 *     ?UpdateIconSpacing@CListViewHost@@AAEJXZ @ 0x6994C402 (-UpdateIconSpacing@CListViewHost@@AAEJXZ.c)
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AAEXW4FOLDERVIEWMODE@@I@Z @ 0x69951F96 (-_OnViewModeAndImageSizeChanged@CListViewHost@@AAEXW4FOLDERVIEWMODE@@I@Z.c)
 *     ?_OnPreViewModeSwitch@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0@Z @ 0x69969A5A (-_OnPreViewModeSwitch@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0@Z.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AAEXW4FOLDERVIEWMODE@@H@Z @ 0x69A51E3A (-_SwitchToViewModeAndIconSize@CDefView@@AAEXW4FOLDERVIEWMODE@@H@Z.c)
 *     ?SaveChanges_ViewModeAndIconSize@@YGXPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE236B (-SaveChanges_ViewModeAndIconSize@@YGXPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_ViewModeAndIconSize@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE2C81 (-ViewEqualsViewSettings_ViewModeAndIconSize@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 * Callees:
 *     <none>
 */

enum FOLDERLOGICALVIEWMODE __thiscall LogicalViewModeFromViewMode(char *this)
{
  enum FOLDERLOGICALVIEWMODE result; // eax
  char *v2; // ecx
  char *v3; // ecx
  char *v4; // ecx

  result = FLVM_ICONS;
  v2 = this - 3;
  if ( !v2 )
    return 4;
  v3 = v2 - 1;
  if ( !v3 )
    return 1;
  v4 = v3 - 2;
  if ( !v4 )
    return 2;
  if ( v4 == (char *)2 )
    return 5;
  return result;
}
