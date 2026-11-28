/*
 * XREFs of ?DUI_ShellStyleSheet_UninitProcess@@YAXXZ @ 0x18010ACE4
 * Callers:
 *     ?InitializeDirectUI@@YAJXZ @ 0x1800A6420 (-InitializeDirectUI@@YAJXZ.c)
 *     ?_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ @ 0x18010ACBC (-_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ.c)
 * Callees:
 *     <none>
 */

void DUI_ShellStyleSheet_UninitProcess(void)
{
  if ( g_dwSlotShellStyleSheet != -1 )
  {
    TlsFree(g_dwSlotShellStyleSheet);
    g_dwSlotShellStyleSheet = -1;
  }
  if ( g_dwSlotThreadInitCount != -1 )
  {
    TlsFree(g_dwSlotThreadInitCount);
    g_dwSlotThreadInitCount = -1;
  }
  DeleteCriticalSection(&g_csStyle);
  UnInitProcessPriv(&_ImageBase);
  g_fDUI_ShellStyleSheet_ProcessInitialized = 0;
}
