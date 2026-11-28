/*
 * XREFs of _SHFusionUninitialize@0 @ 0x69958A25
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YGHXZ @ 0x699587FC (-_CleanupProcessAttachStuff@@YGHXZ.c)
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
  if ( dword_69D44604 )
    dword_69D44604 = (HMODULE)-1;
}
