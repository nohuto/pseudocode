/*
 * XREFs of ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x180040328
 * Callers:
 *     ?SetViewSQMInfo@CDefView@@UEAAJK@Z @ 0x18003D250 (-SetViewSQMInfo@CDefView@@UEAAJK@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18003FB10 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800401F0 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x18004EB28 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x1800D5310 (-GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 *     ?_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ @ 0x1800D5F3C (-_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ.c)
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x18020FC90 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x180217C14 (-_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x180222194 (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IViewSettings_GetLogicalImageSize(struct IViewSettings *a1)
{
  __int64 result; // rax
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  v2 = 0;
  if ( a1 )
  {
    (*(void (__fastcall **)(struct IViewSettings *, unsigned int *))(*(_QWORD *)a1 + 48LL))(a1, &v2);
    return v2;
  }
  return result;
}
