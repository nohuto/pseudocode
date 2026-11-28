/*
 * XREFs of ?s_MonitorEnumProc@CBasicWallpaperWindow@@CGHPAUHMONITOR__@@PAUHDC__@@PAUtagRECT@@J@Z @ 0x69C8F7B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __userpurge CBasicWallpaperWindow::s_MonitorEnumProc@<eax>(HMONITOR a1, HDC a2, LPRECT a3, LPARAM a4)
{
  *(_DWORD *)(a4 + 4 * (*(_DWORD *)(a4 + 840))++ + 776) = a1;
  return a1 != 0;
}
