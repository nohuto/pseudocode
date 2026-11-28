/*
 * XREFs of ?CleanupCustomThreadPool@@YAXXZ @ 0x1400354F0
 * Callers:
 *     WinMain @ 0x140010190 (WinMain.c)
 * Callees:
 *     <none>
 */

void CleanupCustomThreadPool(void)
{
  CloseThreadpoolCleanupGroupMembers(g_CleanupGroup, 0, 0LL);
  CloseThreadpoolCleanupGroup(g_CleanupGroup);
  CloseThreadpool((PTP_POOL)g_pThreadPool);
}
