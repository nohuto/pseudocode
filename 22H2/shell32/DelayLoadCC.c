/*
 * XREFs of DelayLoadCC @ 0x180040FF8
 * Callers:
 *     SHFusionCreateWindow @ 0x180022138 (SHFusionCreateWindow.c)
 *     _GetProcFromComCtl32 @ 0x180040E34 (_GetProcFromComCtl32.c)
 *     SHFusionCreateWindowEx @ 0x180040EFC (SHFusionCreateWindowEx.c)
 *     SHFusionInitializeFromModuleID @ 0x1800410B0 (SHFusionInitializeFromModuleID.c)
 *     SHFusionDialogBoxParam @ 0x1800E7BCC (SHFusionDialogBoxParam.c)
 *     SHFusionCreateDialogParam @ 0x18057BEDC (SHFusionCreateDialogParam.c)
 * Callees:
 *     SHFusionLoadLibrary @ 0x180040E98 (SHFusionLoadLibrary.c)
 */

__int64 DelayLoadCC()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( g_hinstCC )
    return 1;
  g_hinstCC = SHFusionLoadLibrary(L"comctl32.dll");
  if ( g_hinstCC )
    return 1;
  g_hinstCC = LoadLibraryExW(L"comctl32.dll", 0LL, 0x4000u);
  if ( g_hinstCC )
    return 1;
  return v0;
}
