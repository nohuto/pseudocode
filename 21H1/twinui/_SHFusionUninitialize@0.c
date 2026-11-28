/*
 * XREFs of _SHFusionUninitialize@0 @ 0x100A19CB
 * Callers:
 *     _DllMain@12 @ 0x1012AC44 (_DllMain@12.c)
 * Callees:
 *     <none>
 */

void __stdcall SHFusionUninitialize()
{
  if ( g_hActCtx != (HANDLE)-1 )
  {
    ReleaseActCtx(g_hActCtx);
    g_hActCtx = (HANDLE)-1;
  }
  if ( hModule )
    hModule = (HMODULE)-1;
}
