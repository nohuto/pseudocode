/*
 * XREFs of ?ShowContentionFlyout@CLockScreenApplicationManager@@WCA@AGJPAUHWND__@@UtagPOINT@@PBG@Z @ 0x1015D280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLockScreenApplicationManager::ShowContentionFlyout(
        int a1,
        HWND a2,
        struct tagPOINT a3,
        const unsigned __int16 *a4)
{
  return CLockScreenApplicationManager::ShowContentionFlyout((CLockScreenApplicationManager *)(a1 - 32), a2, a3, a4);
}
