/*
 * XREFs of ?_ProcessDetach@@YAXH@Z @ 0x1800AC304
 * Callers:
 *     DllMain @ 0x18012435C (DllMain.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800AC550 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z @ 0x1800B0294 (--_G-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z.c)
 *     DSA_Destroy @ 0x1800B1D70 (DSA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800BDD18 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     ?IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z @ 0x1800C1BF4 (-IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z.c)
 *     ?Destroy@CachedShellState@@QEAAXXZ @ 0x1800D70F8 (-Destroy@CachedShellState@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??_GCDragDropHelper@@QEAAPEAXI@Z @ 0x180271ACC (--_GCDragDropHelper@@QEAAPEAXI@Z.c)
 *     ??_G?$CDPA@U_tagDPAProfilePaths@@V?$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@@@@@@QEAAPEAXI@Z @ 0x180277518 (--_G-$CDPA@U_tagDPAProfilePaths@@V-$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@@@@@@QEAAPEAX.c)
 *     ?Detach@CIconCache@@QEAAXXZ @ 0x18028E6B8 (-Detach@CIconCache@@QEAAXXZ.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x18028ED00 (-Release@CIconCache@@UEAAKXZ.c)
 *     ?Release@CItemHandlerCache@@UEAAKXZ @ 0x1803E0E00 (-Release@CItemHandlerCache@@UEAAKXZ.c)
 *     ??_GStateRepoNewMenuCache@@QEAAPEAXI@Z @ 0x1804DEDD0 (--_GStateRepoNewMenuCache@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall _ProcessDetach(__int64 a1, unsigned int a2)
{
  int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rdx
  CIconCache *v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rsi
  unsigned int v9; // edx
  CItemHandlerCache *v10; // rcx
  _QWORD *v11; // rbx
  LPCRITICAL_SECTION v12; // rbx
  int v13; // edx
  CByteHashTable *DebugInfo; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  PRTL_CRITICAL_SECTION_DEBUG v19; // rcx
  _QWORD v20[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v21[2]; // [rsp+30h] [rbp-28h] BYREF

  v2 = g_bProcessShutdown;
  if ( g_pExtCache )
  {
    CByteHashTable::_RemoveCallback(g_pExtCache, a2, 0LL, 0LL);
    if ( g_pExtCache )
      CZeroInitNew::operator delete(g_pExtCache, (const struct std::nothrow_t *)0x28);
    g_pExtCache = 0LL;
  }
  if ( g_pTrustedInstallerSid )
  {
    LocalFree(g_pTrustedInstallerSid);
    g_pTrustedInstallerSid = 0LL;
  }
  if ( !v2 )
  {
    if ( g_hdpaFileCopyHooks )
    {
      DPA_Destroy(g_hdpaFileCopyHooks);
      g_hdpaFileCopyHooks = 0LL;
    }
    v3 = _InterlockedExchange64(&qword_180702AA8, 0LL);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    if ( g_pdiDragImages )
    {
      CDragDropHelper::`scalar deleting destructor'(g_pdiDragImages, a2);
      g_pdiDragImages = 0LL;
    }
    SHUnregisterClassesW(g_hinst, off_1805BD3D0, 43LL);
    if ( !g_bProcessShutdown )
    {
      v5 = g_pIconCache;
      if ( g_pIconCache )
      {
        CIconCache::Detach(g_pIconCache);
        CIconCache::Release(g_pIconCache);
        g_pIconCache = 0LL;
      }
      v6 = 0LL;
      v7 = 0LL;
      v8 = 6LL;
      do
      {
        if ( *(_QWORD *)(v6 + Global_WindowsStorage_Untyped_rgshil(v5, v4)) )
        {
          v15 = Global_WindowsStorage_Untyped_rgshil(v5, v4);
          IUnknown_SetKeepAlive(*(struct IUnknown **)(v6 + v15), 0);
          v18 = Global_WindowsStorage_Untyped_rgshil(v17, v16);
          SafeRelease<IUpdatableItemSet>((__int64 *)(v7 + v18));
        }
        v7 += 8LL;
        v6 += 8LL;
        --v8;
      }
      while ( v8 );
    }
    LocalFree((HLOCAL)g_pszCurrentThemePath);
    g_pszCurrentThemePath = 0LL;
    LocalFree(g_pszStyles);
    g_pszStyles = 0LL;
    if ( !g_bProcessShutdown && CControlPanelFolder::s_dsaTemporaryAppId )
    {
      DSA_Destroy(CControlPanelFolder::s_dsaTemporaryAppId);
      CControlPanelFolder::s_dsaTemporaryAppId = 0LL;
    }
    v10 = g_pItemHandlerCache;
    g_pItemHandlerCache = 0LL;
    if ( v10 )
      CItemHandlerCache::Release(v10);
    v11 = g_pdpaProfilePaths;
    if ( g_pdpaProfilePaths )
    {
      if ( *(_QWORD *)g_pdpaProfilePaths )
      {
        g_pfn_DPA_DestroyCallback(*(HDPA *)g_pdpaProfilePaths, (PFNDAENUMCALLBACK)DPA_LocalFreeCB<_tagpropertykey>, 0LL);
        *v11 = 0LL;
        v11 = g_pdpaProfilePaths;
      }
      if ( v11 )
        CDPA<_tagDPAProfilePaths,CTContainer_PolicyUnOwned<_tagDPAProfilePaths>>::`scalar deleting destructor'(v11);
      g_pdpaProfilePaths = 0LL;
    }
    if ( !g_bProcessShutdown && g_pftdCache )
    {
      v20[0] = _ReleaseDescriptionCB;
      v20[1] = 0LL;
      CByteHashTable::_RemoveCallback(g_pftdCache, v9, CHashTableOfStructs<FILECLASSENTRY>::s_DestroyCallback, v20);
      if ( g_pftdCache )
        CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(g_pftdCache);
      g_pftdCache = 0LL;
    }
    v12 = g_pUrlCapabilityCache;
    if ( g_pUrlCapabilityCache )
    {
      DeleteCriticalSection(g_pUrlCapabilityCache);
      DebugInfo = (CByteHashTable *)v12[1].DebugInfo;
      if ( DebugInfo )
      {
        v21[0] = HashTable_DeleteCB<AssocCapabilityEntry>;
        v21[1] = 0LL;
        CByteHashTable::_RemoveCallback(
          DebugInfo,
          v13,
          CHashTable<AssocCapabilityEntry,unsigned short>::s_DestroyCallback,
          v21);
        v19 = v12[1].DebugInfo;
        if ( v19 )
          CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(v19);
      }
      CZeroInitNew::operator delete(v12, (const struct std::nothrow_t *)0x30);
    }
    g_pUrlCapabilityCache = 0LL;
    if ( g_pcssCache )
    {
      CachedShellState::Destroy(g_pcssCache);
      g_pcssCache = 0LL;
    }
    if ( StateRepoNewMenuCache::s_instance )
    {
      StateRepoNewMenuCache::`scalar deleting destructor'(StateRepoNewMenuCache::s_instance, v9);
      StateRepoNewMenuCache::s_instance = 0LL;
    }
    if ( g_hinstImageRes )
    {
      FreeLibrary(g_hinstImageRes);
      g_hinstImageRes = 0LL;
    }
  }
  _CleanupProcessAttachStuff();
}
