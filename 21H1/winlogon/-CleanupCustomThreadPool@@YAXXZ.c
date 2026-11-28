/*
 * XREFs of ?CleanupCustomThreadPool@@YAXXZ @ 0x14000FF90
 * Callers:
 *     WinMain @ 0x140018640 (WinMain.c)
 * Callees:
 *     <none>
 */

void CleanupCustomThreadPool(void)
{
  CloseThreadpoolCleanupGroupMembers(g_CleanupGroup, 0, 0LL);
  CloseThreadpoolCleanupGroup(g_CleanupGroup);
  CloseThreadpool((PTP_POOL)g_pThreadPool);
}
