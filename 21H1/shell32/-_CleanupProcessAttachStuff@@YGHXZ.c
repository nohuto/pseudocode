/*
 * XREFs of ?_CleanupProcessAttachStuff@@YGHXZ @ 0x699587FC
 * Callers:
 *     ?_ProcessDetach@@YGXH@Z @ 0x6995861A (-_ProcessDetach@@YGXH@Z.c)
 * Callees:
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _SHFusionUninitialize@0 @ 0x69958A25 (_SHFusionUninitialize@0.c)
 *     _McGenEventUnregister_EtwEventUnregister@4 @ 0x69958A50 (_McGenEventUnregister_EtwEventUnregister@4.c)
 *     ?CUserAssist_CleanUp@@YGXXZ @ 0x69958A7C (-CUserAssist_CleanUp@@YGXXZ.c)
 *     ?FreeInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SGXXZ @ 0x69958AD1 (-FreeInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SGXXZ.c)
 *     ?DestroyIconCache@@YGXXZ @ 0x69958B37 (-DestroyIconCache@@YGXXZ.c)
 *     _DestroyHashItemTableCallback@12 @ 0x6996AD37 (_DestroyHashItemTableCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall _CleanupProcessAttachStuff()
{
  int v0; // ecx
  BOOL fPending; // [esp+8h] [ebp-8h] BYREF

  if ( g_tlsUndoManager != -1 )
  {
    TlsFree(g_tlsUndoManager);
    g_tlsUndoManager = -1;
  }
  if ( g_tlsRecycleBin != -1 )
  {
    TlsFree(g_tlsRecycleBin);
    g_tlsRecycleBin = -1;
  }
  if ( g_tlsMessageFilter != -1 )
  {
    TlsFree(g_tlsMessageFilter);
    g_tlsMessageFilter = -1;
  }
  if ( g_tlsDUIDeferUninitialization != -1 )
  {
    TlsFree(g_tlsDUIDeferUninitialization);
    g_tlsDUIDeferUninitialization = -1;
  }
  if ( g_tlsManageLibraryDialog != -1 )
  {
    TlsFree(g_tlsManageLibraryDialog);
    g_tlsManageLibraryDialog = -1;
  }
  if ( g_tlsThumbnailAdornerFactory != -1 )
  {
    TlsFree(g_tlsThumbnailAdornerFactory);
    g_tlsThumbnailAdornerFactory = -1;
  }
  if ( g_tlsNotificationDispatcher != -1 )
  {
    TlsFree(g_tlsNotificationDispatcher);
    g_tlsNotificationDispatcher = -1;
  }
  if ( g_tlsWBCache != -1 )
  {
    TlsFree(g_tlsWBCache);
    g_tlsWBCache = -1;
  }
  if ( g_tlsThumbnailCache != -1 )
  {
    TlsFree(g_tlsThumbnailCache);
    g_tlsThumbnailCache = -1;
  }
  if ( g_tlsUIThumbnailCache != -1 )
  {
    TlsFree(g_tlsUIThumbnailCache);
    g_tlsUIThumbnailCache = -1;
  }
  if ( hdsa )
  {
    DSA_Destroy(hdsa);
    hdsa = 0;
  }
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel::FreeInstance();
  if ( !g_bProcessShutdown )
    DestroyIconCache();
  if ( g_hEventInitCplModule )
  {
    CloseHandle(g_hEventInitCplModule);
    g_hEventInitCplModule = 0;
  }
  if ( InitOnceBeginInitialize((LPINIT_ONCE)&CDeviceEventHandler::s_csAutoplayPrompt.SpinCount, 1u, &fPending, 0) )
    DeleteCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
  BYTE4(CDeviceEventHandler::s_csAutoplayPrompt.SpinCount) = 1;
  CUserAssist_CleanUp();
  if ( !g_bProcessShutdown )
    DestroyHashItemTableCallback(0, v0);
  DeleteCriticalSection(&g_csHashTable);
  if ( InitOnceBeginInitialize((LPINIT_ONCE)&CEfsUtil::_csPromptUI.SpinCount, 1u, &fPending, 0) )
    DeleteCriticalSection(&CEfsUtil::_csPromptUI);
  BYTE4(CEfsUtil::_csPromptUI.SpinCount) = 1;
  McGenEventUnregister_EtwEventUnregister();
  if ( InitOnceBeginInitialize((LPINIT_ONCE)&g_csCPLLoadedLock.SpinCount, 1u, &fPending, 0) )
    DeleteCriticalSection(&g_csCPLLoadedLock);
  BYTE4(g_csCPLLoadedLock.SpinCount) = 1;
  if ( InitOnceBeginInitialize((LPINIT_ONCE)&g_csAutoplayDeviceDataManager.SpinCount, 1u, &fPending, 0) )
    DeleteCriticalSection(&g_csAutoplayDeviceDataManager);
  BYTE4(g_csAutoplayDeviceDataManager.SpinCount) = 1;
  if ( InitOnceBeginInitialize((LPINIT_ONCE)&g_csAutoPlayForegroundControl.SpinCount, 1u, &fPending, 0) )
    DeleteCriticalSection(&g_csAutoPlayForegroundControl);
  BYTE4(g_csAutoPlayForegroundControl.SpinCount) = 1;
  if ( InitOnceBeginInitialize((LPINIT_ONCE)&g_csArePasteEffectsAvailable.SpinCount, 1u, &fPending, 0) )
    DeleteCriticalSection(&g_csArePasteEffectsAvailable);
  BYTE4(g_csArePasteEffectsAvailable.SpinCount) = 1;
  SHFusionUninitialize();
  return 1;
}
