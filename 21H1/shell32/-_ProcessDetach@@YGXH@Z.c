/*
 * XREFs of ?_ProcessDetach@@YGXH@Z @ 0x6995861A
 * Callers:
 *     _DllMain@12 @ 0x6998FDBC (_DllMain@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?_FlushExtCacheExclusive@@YGXH@Z @ 0x699587CD (-_FlushExtCacheExclusive@@YGXH@Z.c)
 *     ?_CleanupProcessAttachStuff@@YGHXZ @ 0x699587FC (-_CleanupProcessAttachStuff@@YGHXZ.c)
 *     ?_ShellImageListTerm@@YGX_N@Z @ 0x69958B5B (-_ShellImageListTerm@@YGX_N@Z.c)
 *     ??1CUrlCapabilityCache@@QAE@XZ @ 0x69958B86 (--1CUrlCapabilityCache@@QAE@XZ.c)
 *     _UninitializeFolderTypeCache@0 @ 0x69958C00 (_UninitializeFolderTypeCache@0.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     ?Destroy@CachedShellState@@QAEXXZ @ 0x6996C525 (-Destroy@CachedShellState@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??_GCDragDropHelper@@QAEPAXI@Z @ 0x69A8E611 (--_GCDragDropHelper@@QAEPAXI@Z.c)
 *     ?Release@CItemHandlerCache@@UAGKXZ @ 0x69BB0040 (-Release@CItemHandlerCache@@UAGKXZ.c)
 *     ??_GStateRepoNewMenuCache@@QAEPAXI@Z @ 0x69C7131A (--_GStateRepoNewMenuCache@@QAEPAXI@Z.c)
 */

void __cdecl _ProcessDetach()
{
  int v0; // esi
  __int32 v1; // ecx
  CItemHandlerCache *v2; // eax
  HDPA *v3; // esi
  LPCRITICAL_SECTION v4; // esi
  int v5; // [esp+0h] [ebp-20h]
  bool v6; // [esp+0h] [ebp-20h]

  v0 = g_bProcessShutdown;
  _FlushExtCacheExclusive(v5);
  if ( g_pTrustedInstallerSid )
  {
    LocalFree(g_pTrustedInstallerSid);
    g_pTrustedInstallerSid = 0;
  }
  if ( !v0 )
  {
    if ( g_hdpaFileCopyHooks )
    {
      DPA_Destroy(g_hdpaFileCopyHooks);
      g_hdpaFileCopyHooks = 0;
    }
    v1 = _InterlockedExchange((volatile __int32 *)&dword_69D458D0, 0);
    if ( v1 )
      (*(void (__thiscall **)(_DWORD, __int32))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
    if ( g_pdiDragImages )
    {
      CDragDropHelper::`scalar deleting destructor'(g_pdiDragImages, (unsigned int)g_pdiDragImages);
      g_pdiDragImages = 0;
    }
    SHUnregisterClassesW(g_hinst, off_6981CFC0, 43);
    if ( !g_bProcessShutdown )
      _ShellImageListTerm(v6);
    LocalFree((HLOCAL)g_pszCurrentThemePath);
    g_pszCurrentThemePath = 0;
    LocalFree(g_pszStyles);
    g_pszStyles = 0;
    if ( !g_bProcessShutdown && CControlPanelFolder::s_dsaTemporaryAppId )
    {
      DSA_Destroy(CControlPanelFolder::s_dsaTemporaryAppId);
      CControlPanelFolder::s_dsaTemporaryAppId = 0;
    }
    v2 = g_pItemHandlerCache;
    g_pItemHandlerCache = 0;
    if ( v2 )
      CItemHandlerCache::Release(v2);
    v3 = (HDPA *)g_pdpaProfilePaths;
    if ( g_pdpaProfilePaths )
    {
      if ( *(_DWORD *)g_pdpaProfilePaths )
      {
        DPA_DestroyCallback(*(HDPA *)g_pdpaProfilePaths, DPA_LocalFreeCB<_SID>, 0);
        *v3 = 0;
        v3 = (HDPA *)g_pdpaProfilePaths;
      }
      if ( v3 )
      {
        if ( *v3 )
          CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(v3);
        operator delete(v3, (const struct std::nothrow_t *)4);
      }
      g_pdpaProfilePaths = 0;
    }
    UninitializeFolderTypeCache();
    v4 = g_pUrlCapabilityCache;
    if ( g_pUrlCapabilityCache )
    {
      CUrlCapabilityCache::~CUrlCapabilityCache(g_pUrlCapabilityCache);
      operator delete(v4, (const struct std::nothrow_t *)0x1C);
    }
    g_pUrlCapabilityCache = 0;
    if ( g_pcssCache )
    {
      CachedShellState::Destroy(g_pcssCache);
      g_pcssCache = 0;
    }
    if ( StateRepoNewMenuCache::s_instance )
    {
      StateRepoNewMenuCache::`scalar deleting destructor'(
        StateRepoNewMenuCache::s_instance,
        (unsigned int)StateRepoNewMenuCache::s_instance);
      StateRepoNewMenuCache::s_instance = 0;
    }
    if ( g_hinstImageRes )
    {
      FreeLibrary(g_hinstImageRes);
      g_hinstImageRes = 0;
    }
  }
  _CleanupProcessAttachStuff();
}
