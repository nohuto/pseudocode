/*
 * XREFs of ?DUI_ShellStyleSheet_UninitProcess@@YGXXZ @ 0x698B136D
 * Callers:
 *     ?InitializeDirectUI@@YGJXZ @ 0x698B09D7 (-InitializeDirectUI@@YGJXZ.c)
 *     ?DUI_Shell32_EndDeferUninitialization@@YGXXZ @ 0x698B1310 (-DUI_Shell32_EndDeferUninitialization@@YGXXZ.c)
 *     ?UnInitializeDirectUI@@YGXXZ @ 0x698B4B1E (-UnInitializeDirectUI@@YGXXZ.c)
 * Callees:
 *     <none>
 */

void __stdcall DUI_ShellStyleSheet_UninitProcess()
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
