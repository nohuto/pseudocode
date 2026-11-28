/*
 * XREFs of ?IsBiDiLocale@@YGHK@Z @ 0x100B9C77
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x100BF176 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AAEJXZ @ 0x100E86BB (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AAEJXZ.c)
 *     ?SetSite@CLauncherTipContextMenu@@UAGJPAUIUnknown@@@Z @ 0x10102B90 (-SetSite@CLauncherTipContextMenu@@UAGJPAUIUnknown@@@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YGHPAG@Z @ 0x101CB662 (-IsBiDiLocalizedSystemEx@@YGHPAG@Z.c)
 *     ?_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AAEJPAUIImmersiveMonitor@@@Z @ 0x101D5AE2 (-_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AAEJPAUIImmersiveMonitor@@@Z.c)
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AAEJPAX@Z @ 0x10234A32 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AAEJPAX@Z.c)
 *     ?_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AAEXPAX@Z @ 0x10234E8F (-_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AAEXPAX@Z.c)
 *     ?ShowForApp@EdgeUiHint@@UAGJPAUIUnknown@@PAUIImmersiveApplication@@_N@Z @ 0x10238F10 (-ShowForApp@EdgeUiHint@@UAGJPAUIUnknown@@PAUIImmersiveApplication@@_N@Z.c)
 *     ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AAE?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@H@Z @ 0x102505A0 (-ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AAE-AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@H.c)
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AAEJH@Z @ 0x10253C0C (-SetBorderAccent@CPenWorkspaceExperienceManager@@AAEJH@Z.c)
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AAEJPAUHMONITOR__@@@Z @ 0x1025458B (-SizeWindowForRemember@CPenWorkspaceExperienceManager@@AAEJPAUHMONITOR__@@@Z.c)
 *     ?SetTrayItemRect@CBaseTrayFlyoutExperienceManager@@IAEJABURect@Foundation@Windows@@@Z @ 0x10259DD1 (-SetTrayItemRect@CBaseTrayFlyoutExperienceManager@@IAEJABURect@Foundation@Windows@@@Z.c)
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UAGJPAUtagPOINT@@@Z @ 0x102BA210 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UAGJPAUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall IsBiDiLocale(void *this)
{
  int v1; // ebx
  WCHAR LCData[2]; // [esp+4h] [ebp-4h] BYREF

  v1 = 0;
  if ( GetLocaleInfoW((LCID)this, 0x20000070u, LCData, 2) > 0 )
    LOBYTE(v1) = *(_DWORD *)LCData == 1;
  return v1;
}
