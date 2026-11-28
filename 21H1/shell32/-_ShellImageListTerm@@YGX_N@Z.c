/*
 * XREFs of ?_ShellImageListTerm@@YGX_N@Z @ 0x69958B5B
 * Callers:
 *     ?FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x69912738 (-FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_ProcessDetach@@YGXH@Z @ 0x6995861A (-_ProcessDetach@@YGXH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?IUnknown_SetKeepAlive@@YGJPAUIUnknown@@H@Z @ 0x69952587 (-IUnknown_SetKeepAlive@@YGJPAUIUnknown@@H@Z.c)
 *     ?Detach@CIconCache@@QAEXXZ @ 0x69AA5CB1 (-Detach@CIconCache@@QAEXXZ.c)
 *     ?Release@CIconCache@@UAGKXZ @ 0x69AA60B0 (-Release@CIconCache@@UAGKXZ.c)
 */

void __stdcall _ShellImageListTerm()
{
  int i; // esi
  int v1; // eax
  int v2; // eax

  if ( g_pIconCache )
  {
    CIconCache::Detach(g_pIconCache);
    CIconCache::Release(g_pIconCache);
    g_pIconCache = 0;
  }
  for ( i = 0; i < 24; i += 4 )
  {
    if ( *(_DWORD *)(i + Global_WindowsStorage_Untyped_rgshil()) )
    {
      v1 = Global_WindowsStorage_Untyped_rgshil();
      IUnknown_SetKeepAlive(*(_DWORD ***)(i + v1), 0);
      v2 = Global_WindowsStorage_Untyped_rgshil();
      SafeRelease<IBrowserProgressSessionProvider>((int *)(i + v2));
    }
  }
}
