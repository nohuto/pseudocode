/*
 * XREFs of ?ShowContentionFlyout@CLockScreenApplicationManager@@UAGJPAUHWND__@@UtagPOINT@@PBG@Z @ 0x102B0780
 * Callers:
 *     ?ShowContentionFlyout@CLockScreenApplicationManager@@WCA@AGJPAUHWND__@@UtagPOINT@@PBG@Z @ 0x1015D280 (-ShowContentionFlyout@CLockScreenApplicationManager@@WCA@AGJPAUHWND__@@UtagPOINT@@PBG@Z.c)
 * Callees:
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AAEJPAUHWND__@@ABUtagRECT@@ABW4LSAM_DOCK_LOCATION@@PBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x102B0949 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AAEJPAUHWND__@@ABUtagRECT@@ABW4LSA.c)
 */

int __stdcall CLockScreenApplicationManager::ShowContentionFlyout(
        CLockScreenApplicationManager *this,
        HWND a2,
        struct tagPOINT a3,
        const unsigned __int16 *a4)
{
  struct tagPOINT v5[2]; // [esp+0h] [ebp-14h] BYREF
  int v6; // [esp+10h] [ebp-4h] BYREF

  v6 = 0;
  v5[0] = a3;
  v5[1] = a3;
  return CLockScreenApplicationManager::_ShowContentionFlyoutForOrder(this, a2, v5, &v6, a4, 2, -1);
}
