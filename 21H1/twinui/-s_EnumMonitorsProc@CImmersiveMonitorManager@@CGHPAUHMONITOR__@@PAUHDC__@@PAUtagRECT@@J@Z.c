/*
 * XREFs of ?s_EnumMonitorsProc@CImmersiveMonitorManager@@CGHPAUHMONITOR__@@PAUHDC__@@PAUtagRECT@@J@Z @ 0x100ADA10
 * Callers:
 *     <none>
 * Callees:
 *     _DPA_EnumCallback@12 @ 0x100CE9D0 (_DPA_EnumCallback@12.c)
 */

BOOL __userpurge CImmersiveMonitorManager::s_EnumMonitorsProc@<eax>(HMONITOR pData, HDC a2, LPRECT a3, LPARAM a4)
{
  g_pfn_DPA_EnumCallback(*(HDPA *)(a4 + 128), CImmersiveMonitorManager::s_UpdateHMonitorCallback, pData);
  return 1;
}
