/*
 * XREFs of ?DUI_Shell32_EndDeferUninitialization@@YGXXZ @ 0x698B1310
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_ShellStyleSheet_UninitProcess@@YGXXZ @ 0x698B136D (-DUI_ShellStyleSheet_UninitProcess@@YGXXZ.c)
 *     ?_DUI_ShellStyleSheet_UninitThreadIfPossible@@YGXXZ @ 0x698B49C3 (-_DUI_ShellStyleSheet_UninitThreadIfPossible@@YGXXZ.c)
 */

void __stdcall DUI_Shell32_EndDeferUninitialization()
{
  char *Value; // eax

  Value = (char *)TlsGetValue(g_tlsDUIDeferUninitialization);
  TlsSetValue(g_tlsDUIDeferUninitialization, Value - 1);
  AcquireSRWLockExclusive(&g_srwDirectUILock);
  --g_cDirectUIDeferred;
  if ( g_fDUI_ShellStyleSheet_ProcessInitialized )
  {
    _DUI_ShellStyleSheet_UninitThreadIfPossible();
    if ( !g_cDirectUIInitialized && !g_cDirectUIDeferred )
      DUI_ShellStyleSheet_UninitProcess();
  }
  ReleaseSRWLockExclusive(&g_srwDirectUILock);
}
