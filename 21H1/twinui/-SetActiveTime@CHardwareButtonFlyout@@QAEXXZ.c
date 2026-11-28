/*
 * XREFs of ?SetActiveTime@CHardwareButtonFlyout@@QAEXXZ @ 0x103C19AC
 * Callers:
 *     ?OnMessage@CAudioFlyoutController@@UAGJIIJ@Z @ 0x103B7140 (-OnMessage@CAudioFlyoutController@@UAGJIIJ@Z.c)
 *     ?Initialize@CHardwareButtonFlyout@@AAEJXZ @ 0x103C0878 (-Initialize@CHardwareButtonFlyout@@AAEJXZ.c)
 *     ?OnMtcVisibilityChanged@CHardwareButtonFlyout@@QAEX_N@Z @ 0x103C12FA (-OnMtcVisibilityChanged@CHardwareButtonFlyout@@QAEX_N@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z @ 0x103C1AB8 (-ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z.c)
 * Callees:
 *     ?_ComputeNotificationDuration@@YGKW4NotificationDurationType@@@Z @ 0x103C28E9 (-_ComputeNotificationDuration@@YGKW4NotificationDurationType@@@Z.c)
 */

void __thiscall CHardwareButtonFlyout::SetActiveTime(CHardwareButtonFlyout *this)
{
  int v2; // eax
  BOOL v3; // ecx

  v2 = *((_DWORD *)this + 11);
  v3 = !v2 || !*(_BYTE *)(v2 + 40);
  *((_DWORD *)this + 19) = _ComputeNotificationDuration(v3);
}
