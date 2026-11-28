/*
 * XREFs of ?IViewSettings_GetViewMode@@YG?AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951EB1
 * Callers:
 *     ?GetViewModeAndIconSize@CDefView@@UAGJPAW4FOLDERVIEWMODE@@PAH@Z @ 0x698E1590 (-GetViewModeAndIconSize@CDefView@@UAGJPAW4FOLDERVIEWMODE@@PAH@Z.c)
 *     ?GetView@CDefView@@UAGJPAU_GUID@@K@Z @ 0x698E4F00 (-GetView@CDefView@@UAGJPAU_GUID@@K@Z.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AAEJXZ @ 0x6990B1CD (-_FireFolderTypeKnownEvent@CDefView@@AAEJXZ.c)
 *     ?GetCurrentInfo@CDefView@@UAGJPAUFOLDERSETTINGS@@@Z @ 0x699124F0 (-GetCurrentInfo@CDefView@@UAGJPAUFOLDERSETTINGS@@@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UAGJK@Z @ 0x699518B0 (-OnSettingsChanged@CListViewHost@@UAGJK@Z.c)
 *     ?GetCurrentViewMode@CDefView@@UAGJPAI@Z @ 0x69978090 (-GetCurrentViewMode@CDefView@@UAGJPAI@Z.c)
 *     ?CanGroupView@CDefView@@UAGHXZ @ 0x69A3C9F0 (-CanGroupView@CDefView@@UAGHXZ.c)
 *     ?FireColumnHeaderClickedEvent@CDefView@@AAEXABU_tagpropertykey@@@Z @ 0x69A3E41E (-FireColumnHeaderClickedEvent@CDefView@@AAEXABU_tagpropertykey@@@Z.c)
 *     ?GetDefaultSpacing@CDefView@@UAGJPAUtagPOINT@@@Z @ 0x69A3EB50 (-GetDefaultSpacing@CDefView@@UAGJPAUtagPOINT@@@Z.c)
 *     ?GetItemSpacing@CDefView@@UAGJPAU_ITEMSPACING@@@Z @ 0x69A3F1D0 (-GetItemSpacing@CDefView@@UAGJPAU_ITEMSPACING@@@Z.c)
 *     ?GetSpacing@CDefView@@UAGJPAUtagPOINT@@@Z @ 0x69A3FF40 (-GetSpacing@CDefView@@UAGJPAUtagPOINT@@@Z.c)
 *     ?IsViewSorted@CDefView@@UAGHXZ @ 0x69A41A60 (-IsViewSorted@CDefView@@UAGHXZ.c)
 *     ?OnScrollImageSize@CDefView@@UAGJF@Z @ 0x69A437C0 (-OnScrollImageSize@CDefView@@UAGJF@Z.c)
 *     ?_AlterEffect@CDefView@@AAEXKPAKI@Z @ 0x69A490F8 (-_AlterEffect@CDefView@@AAEXKPAKI@Z.c)
 *     ?_CheckCurrentViewMenuItem@CDefView@@AAEIPAUHMENU__@@@Z @ 0x69A49ABF (-_CheckCurrentViewMenuItem@CDefView@@AAEIPAUHMENU__@@@Z.c)
 *     ?_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z @ 0x69A4DECF (-_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AAEHXZ @ 0x69A4EDAF (-_IsInsertMarkView@CDefView@@AAEHXZ.c)
 *     ?_IsPositionableView@CDefView@@AAEHXZ @ 0x69A4EDFC (-_IsPositionableView@CDefView@@AAEHXZ.c)
 *     ?_SameViewMoveIcons@CDefView@@AAEXXZ @ 0x69A5116A (-_SameViewMoveIcons@CDefView@@AAEXXZ.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AAEXW4FOLDERVIEWMODE@@H@Z @ 0x69A51E3A (-_SwitchToViewModeAndIconSize@CDefView@@AAEXW4FOLDERVIEWMODE@@H@Z.c)
 *     ?_UxGetView@CDefView@@AAEIXZ @ 0x69A5210A (-_UxGetView@CDefView@@AAEIXZ.c)
 * Callees:
 *     ?ViewModeFromLogicalViewMode@@YG?AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z @ 0x69951EEE (-ViewModeFromLogicalViewMode@@YG-AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z.c)
 *     ?IViewSettings_GetLogicalViewMode@@YG?AW4FOLDERLOGICALVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951F17 (-IViewSettings_GetLogicalViewMode@@YG-AW4FOLDERLOGICALVIEWMODE@@PAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YGIPAUIViewSettings@@@Z @ 0x69952006 (-IViewSettings_GetLogicalImageSize@@YGIPAUIViewSettings@@@Z.c)
 */

int __stdcall IViewSettings_GetViewMode()
{
  enum FOLDERVIEWMODE v0; // esi
  struct IViewSettings *v2; // [esp+0h] [ebp-8h]
  enum FOLDERLOGICALVIEWMODE v3; // [esp+0h] [ebp-8h]
  struct IViewSettings *v4; // [esp+0h] [ebp-8h]
  struct IViewSettings *v5; // [esp+0h] [ebp-8h]

  IViewSettings_GetLogicalViewMode(v2);
  v0 = ViewModeFromLogicalViewMode(v3);
  if ( v0 == FVM_FIRST
    && (IViewSettings_GetFolderFlags(v4) & 0x20020) == 0
    && IViewSettings_GetLogicalImageSize(v5) <= 0x20 )
  {
    return 2;
  }
  return v0;
}
