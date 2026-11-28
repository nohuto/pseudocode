/*
 * XREFs of _DelayLoadCC@0 @ 0x69952966
 * Callers:
 *     _SHFusionCreateWindow@44 @ 0x698F0401 (_SHFusionCreateWindow@44.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     _SHFusionInitializeFromModuleID@8 @ 0x699529E2 (_SHFusionInitializeFromModuleID@8.c)
 *     _SHFusionCreateDialogParam@20 @ 0x69CEDFD5 (_SHFusionCreateDialogParam@20.c)
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 * Callees:
 *     _SHFusionLoadLibrary@4 @ 0x699528B4 (_SHFusionLoadLibrary@4.c)
 */

int __stdcall DelayLoadCC()
{
  int v0; // esi

  if ( g_hinstCC )
    return 1;
  g_hinstCC = SHFusionLoadLibrary(L"comctl32.dll");
  if ( g_hinstCC )
    return 1;
  v0 = 0;
  g_hinstCC = LoadLibraryExW(L"comctl32.dll", 0, 0x4000u);
  if ( g_hinstCC )
    return 1;
  return v0;
}
