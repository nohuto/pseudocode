/*
 * XREFs of _SHActivateContext@4 @ 0x1019C877
 * Callers:
 *     _SHFusionLoadLibrary@4 @ 0x1019C99F (_SHFusionLoadLibrary@4.c)
 * Callees:
 *     _SHFusionInitializeFromModuleID@8 @ 0x1019C8BC (_SHFusionInitializeFromModuleID@8.c)
 */

BOOL __thiscall SHActivateContext(ULONG_PTR *lpCookie)
{
  HANDLE v2; // eax

  *(_DWORD *)lpCookie = 0;
  v2 = g_hActCtx;
  if ( g_hActCtx != (HANDLE)-1 )
    goto LABEL_7;
  if ( !hModule )
    return 1;
  if ( hModule == (HMODULE)-1 )
    return 0;
  SHFusionInitializeFromModuleID();
  v2 = g_hActCtx;
  if ( g_hActCtx == (HANDLE)-1 )
    return 1;
LABEL_7:
  *(_DWORD *)lpCookie = 0;
  return ActivateActCtx(v2, lpCookie);
}
