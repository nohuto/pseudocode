/*
 * XREFs of _DelayLoadCC@0 @ 0x1019C9E2
 * Callers:
 *     _SHFusionInitializeFromModuleID@8 @ 0x1019C8BC (_SHFusionInitializeFromModuleID@8.c)
 *     __GetProcFromComCtl32@8 @ 0x1019CC1B (__GetProcFromComCtl32@8.c)
 * Callees:
 *     _SHFusionLoadLibrary@4 @ 0x1019C99F (_SHFusionLoadLibrary@4.c)
 */

int __usercall DelayLoadCC@<eax>(int a1@<esi>)
{
  int v1; // esi

  if ( g_hinstCC )
    return 1;
  g_hinstCC = (HMODULE)SHFusionLoadLibrary(a1);
  if ( g_hinstCC )
    return 1;
  v1 = 0;
  g_hinstCC = LoadLibraryExW(L"comctl32.dll", 0, 0x4000u);
  if ( g_hinstCC )
    return 1;
  return v1;
}
