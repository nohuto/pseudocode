/*
 * XREFs of ?DUI_ShellStyleSheet_InitProcess@@YGJXZ @ 0x698B0ED5
 * Callers:
 *     ?InitializeDirectUI@@YGJXZ @ 0x698B09D7 (-InitializeDirectUI@@YGJXZ.c)
 * Callees:
 *     ?UpdateStyle@@YGJPAPAUHINSTANCE__@@@Z @ 0x698B1034 (-UpdateStyle@@YGJPAPAUHINSTANCE__@@@Z.c)
 */

int __stdcall DUI_ShellStyleSheet_InitProcess()
{
  int inited; // esi
  HINSTANCE *v2; // [esp-Ch] [ebp-10h]

  inited = 0;
  if ( !g_fDUI_ShellStyleSheet_ProcessInitialized )
  {
    g_dwSlotShellStyleSheet = TlsAlloc();
    if ( g_dwSlotShellStyleSheet != -1 )
    {
      g_dwSlotThreadInitCount = TlsAlloc();
      if ( g_dwSlotThreadInitCount == -1 )
      {
        inited = -2147024882;
        TlsFree(g_dwSlotShellStyleSheet);
        g_dwSlotShellStyleSheet = -1;
        goto LABEL_6;
      }
      inited = InitProcessPriv(14, &_ImageBase, 1, 1, 1);
      if ( inited >= 0 )
      {
        InitializeCriticalSection(&g_csStyle);
        inited = UpdateStyle(v2);
        if ( inited >= 0 )
        {
LABEL_6:
          g_fDUI_ShellStyleSheet_ProcessInitialized = inited >= 0;
          return inited;
        }
        DeleteCriticalSection(&g_csStyle);
        UnInitProcessPriv(&_ImageBase);
      }
      TlsFree(g_dwSlotShellStyleSheet);
      g_dwSlotShellStyleSheet = -1;
      TlsFree(g_dwSlotThreadInitCount);
      g_dwSlotThreadInitCount = -1;
      goto LABEL_6;
    }
    inited = -2147024882;
    goto LABEL_6;
  }
  return inited;
}
