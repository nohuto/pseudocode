/*
 * XREFs of ?IViewSettings_GetLogicalImageSize@@YGIPAUIViewSettings@@@Z @ 0x69952006
 * Callers:
 *     ?GetViewModeAndIconSize@CDefView@@UAGJPAW4FOLDERVIEWMODE@@PAH@Z @ 0x698E1590 (-GetViewModeAndIconSize@CDefView@@UAGJPAW4FOLDERVIEWMODE@@PAH@Z.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AAEJXZ @ 0x6990B1CD (-_FireFolderTypeKnownEvent@CDefView@@AAEJXZ.c)
 *     ?SetViewSQMInfo@CDefView@@UAGJK@Z @ 0x69948570 (-SetViewSQMInfo@CDefView@@UAGJK@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UAGJK@Z @ 0x699518B0 (-OnSettingsChanged@CListViewHost@@UAGJK@Z.c)
 *     ?IViewSettings_GetViewMode@@YG?AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951EB1 (-IViewSettings_GetViewMode@@YG-AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z.c)
 *     ?_OnDelayedSQMViewStateChange@CDefView@@AAEJXZ @ 0x6996C0BC (-_OnDelayedSQMViewStateChange@CDefView@@AAEJXZ.c)
 *     ?OnScrollImageSize@CDefView@@UAGJF@Z @ 0x69A437C0 (-OnScrollImageSize@CDefView@@UAGJF@Z.c)
 *     ?_CheckCurrentViewMenuItem@CDefView@@AAEIPAUHMENU__@@@Z @ 0x69A49ABF (-_CheckCurrentViewMenuItem@CDefView@@AAEIPAUHMENU__@@@Z.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AAEXW4FOLDERVIEWMODE@@H@Z @ 0x69A51E3A (-_SwitchToViewModeAndIconSize@CDefView@@AAEXW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall IViewSettings_GetLogicalImageSize(void *this)
{
  unsigned int result; // eax
  unsigned int v2; // [esp+0h] [ebp-8h] BYREF

  result = 0;
  v2 = 0;
  if ( this )
  {
    (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)this + 24))(
      *(_DWORD *)(*(_DWORD *)this + 24),
      this,
      &v2);
    return v2;
  }
  return result;
}
