/*
 * XREFs of _DelayLoadCD@0 @ 0x69CEE21B
 * Callers:
 *     _FilterSpecFromMultiSz@12 @ 0x69CEE2D7 (_FilterSpecFromMultiSz@12.c)
 * Callees:
 *     _SHFusionLoadLibrary@4 @ 0x699528B4 (_SHFusionLoadLibrary@4.c)
 */

int __stdcall DelayLoadCD()
{
  int v0; // esi

  if ( g_hinstCD )
    return 1;
  g_hinstCD = SHFusionLoadLibrary(L"comdlg32.dll");
  if ( g_hinstCD )
    return 1;
  v0 = 0;
  g_hinstCD = LoadLibraryExW(L"comdlg32.dll", 0, 0x4000u);
  if ( g_hinstCD )
    return 1;
  return v0;
}
