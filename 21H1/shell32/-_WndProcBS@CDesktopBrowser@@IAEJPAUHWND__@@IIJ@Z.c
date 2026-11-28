/*
 * XREFs of ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720
 * Callers:
 *     ?s_DesktopWndProc@CDesktopBrowser@@SGJPAUHWND__@@IIJ@Z @ 0x69931660 (-s_DesktopWndProc@CDesktopBrowser@@SGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHWaitOp_Operate@8 @ 0x698F79E7 (_SHWaitOp_Operate@8.c)
 *     ?HandleSessionChangeMessage@CDesktopWallpaper@@QAEJI@Z @ 0x698F7F72 (-HandleSessionChangeMessage@CDesktopWallpaper@@QAEJI@Z.c)
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IAEXIJ@Z @ 0x698FB7A2 (-_OnCreateApiSurface@CDesktopBrowser@@IAEXIJ@Z.c)
 *     ?RegisterWindow@CDesktopBrowser@@UAGJHH@Z @ 0x698FB810 (-RegisterWindow@CDesktopBrowser@@UAGJHH@Z.c)
 *     ?_OnCreate@CDesktopBrowser@@IAEJPBUtagCREATESTRUCTW@@@Z @ 0x698FBEE7 (-_OnCreate@CDesktopBrowser@@IAEJPBUtagCREATESTRUCTW@@@Z.c)
 *     ?Release@CDesktopBrowser@@UAGKXZ @ 0x698FFB70 (-Release@CDesktopBrowser@@UAGKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     ?_InitMonitors@CDesktopBrowser@@IAEXXZ @ 0x69905750 (-_InitMonitors@CDesktopBrowser@@IAEXXZ.c)
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IAEXXZ @ 0x69906D2B (-_HandleSlideshowEnableDisable@CDesktopBrowser@@IAEXXZ.c)
 *     ?UpdateImage@CWallpaperRenderer@@QAEXXZ @ 0x69909AFB (-UpdateImage@CWallpaperRenderer@@QAEXXZ.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IAEXXZ @ 0x69909C7B (-_LoadWallpaper@CDesktopBrowser@@IAEXXZ.c)
 *     ?WallpaperUpdatedViaUpdateImageToSystemSetting@DesktopPersonalizationTelemetry@@SGXXZ @ 0x6990A976 (-WallpaperUpdatedViaUpdateImageToSystemSetting@DesktopPersonalizationTelemetry@@SGXXZ.c)
 *     ?_SaveState@CDesktopBrowser@@IAEXXZ @ 0x69910A2F (-_SaveState@CDesktopBrowser@@IAEXXZ.c)
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IAEXXZ @ 0x699126E2 (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IAEXXZ.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?ReadTransitionAnimationDuration@@YGKXZ @ 0x69914F34 (-ReadTransitionAnimationDuration@@YGKXZ.c)
 *     ?_OnSize@CDesktopBrowser@@IAEJI@Z @ 0x69915004 (-_OnSize@CDesktopBrowser@@IAEJI@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IAEXIIJ@Z @ 0x699155DA (-_OnSystemParametersChanged@CDesktopBrowser@@IAEXIIJ@Z.c)
 *     ?Invalidate@CWallpaperRenderer@@QAEX_N0@Z @ 0x699183A8 (-Invalidate@CWallpaperRenderer@@QAEX_N0@Z.c)
 *     ?Release@CRunnableTask@@UAGKXZ @ 0x69919220 (-Release@CRunnableTask@@UAGKXZ.c)
 *     ?QueryService@CProfferService@@QAEJABU_GUID@@0PAPAX@Z @ 0x6992ACC0 (-QueryService@CProfferService@@QAEJABU_GUID@@0PAPAX@Z.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IAEXIJ@Z @ 0x699302B1 (-_OnShowDesktopVisuals@CDesktopBrowser@@IAEXIJ@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IAE_NXZ @ 0x69931609 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IAE_NXZ.c)
 *     _CTaskEnumHKCR_Create@4 @ 0x69955B33 (_CTaskEnumHKCR_Create@4.c)
 *     ?SetCursor@CWaitTask@@QAEJW4CURSORID@@@Z @ 0x6995A16E (-SetCursor@CWaitTask@@QAEJW4CURSORID@@@Z.c)
 *     ?HandlePowerBroadcastMessage@CDesktopWallpaper@@QAEJIJ@Z @ 0x699621AA (-HandlePowerBroadcastMessage@CDesktopWallpaper@@QAEJIJ@Z.c)
 *     ?HandleDisplayChangeMessage@CDesktopWallpaper@@QAEJXZ @ 0x6996244D (-HandleDisplayChangeMessage@CDesktopWallpaper@@QAEJXZ.c)
 *     ?CreateInstance@CWaitCursorManager@@SGJABU_GUID@@PAPAX@Z @ 0x699699F6 (-CreateInstance@CWaitCursorManager@@SGJABU_GUID@@PAPAX@Z.c)
 *     ?_OnFinalInitialize@CDesktopBrowser@@IAEXJ@Z @ 0x69969D4C (-_OnFinalInitialize@CDesktopBrowser@@IAEXJ@Z.c)
 *     ?_OnCommand@CDesktopBrowser@@IAEJIJ@Z @ 0x69969FA8 (-_OnCommand@CDesktopBrowser@@IAEJIJ@Z.c)
 *     ?s_IsAnimationEnabled@CDesktopBrowser@@SG_NXZ @ 0x6996AC01 (-s_IsAnimationEnabled@CDesktopBrowser@@SG_NXZ.c)
 *     ?_OnAddToRecent@CDesktopBrowser@@IAEXPAXK@Z @ 0x6996B77D (-_OnAddToRecent@CDesktopBrowser@@IAEXPAXK@Z.c)
 *     ?_InitScheduler@CDesktopBrowser@@IAEJXZ @ 0x6996B80E (-_InitScheduler@CDesktopBrowser@@IAEJXZ.c)
 *     ?_CreateSavedWindows@CDesktopBrowser@@KGXXZ @ 0x6996C12D (-_CreateSavedWindows@CDesktopBrowser@@KGXXZ.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IAEX_N@Z @ 0x6996C3C1 (-_EnsureAutoColorization@CDesktopBrowser@@IAEX_N@Z.c)
 *     ?_OnDestroy@CDesktopBrowser@@IAEJXZ @ 0x699791F7 (-_OnDestroy@CDesktopBrowser@@IAEJXZ.c)
 *     ?_SaveViewState@CDesktopBrowser@@IAEJXZ @ 0x69979378 (-_SaveViewState@CDesktopBrowser@@IAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?PaintWallpaper@CDesktopBrowser@@UAGJPAUHWND__@@PAUHDC__@@@Z @ 0x699A2A90 (-PaintWallpaper@CDesktopBrowser@@UAGJPAUHWND__@@PAUHDC__@@@Z.c)
 *     ?IsEnabled@DesktopPersonalizationTelemetry@@SG_NE_K@Z @ 0x699A3DF5 (-IsEnabled@DesktopPersonalizationTelemetry@@SG_NE_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?HandleWMDeviceChange@CMountPoint@@SGXKPBU_DEV_BROADCAST_HDR@@@Z @ 0x69C2183D (-HandleWMDeviceChange@CMountPoint@@SGXKPBU_DEV_BROADCAST_HDR@@@Z.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IAEJK@Z @ 0x69C65AD7 (-_CreateAndFadeWallpaper@CDesktopBrowser@@IAEJK@Z.c)
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IAE_NXZ @ 0x69C65FDC (-_IsDesktopWallpaperInitialized@CDesktopBrowser@@IAE_NXZ.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IAEXXZ @ 0x69C66495 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IAEXXZ.c)
 *     ?_OnFocusMsg@CDesktopBrowser@@IAEJIIJ@Z @ 0x69C66543 (-_OnFocusMsg@CDesktopBrowser@@IAEJIIJ@Z.c)
 *     ?_OnNotify@CDesktopBrowser@@IAEJPAUtagNMHDR@@@Z @ 0x69C6658E (-_OnNotify@CDesktopBrowser@@IAEJPAUtagNMHDR@@@Z.c)
 *     ?_OnRaise@CDesktopBrowser@@IAEXIJ@Z @ 0x69C665C8 (-_OnRaise@CDesktopBrowser@@IAEXIJ@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z @ 0x69C66610 (-_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z.c)
 *     ?_SetupAppRan@CDesktopBrowser@@IAEXIJ@Z @ 0x69C66F17 (-_SetupAppRan@CDesktopBrowser@@IAEXIJ@Z.c)
 *     ?DoGlobalFolderOptionsGeneral@@YGXXZ @ 0x69C6BAA3 (-DoGlobalFolderOptionsGeneral@@YGXXZ.c)
 *     ?DoGlobalFolderOptionsSearch@@YGXXZ @ 0x69C6BABE (-DoGlobalFolderOptionsSearch@@YGXXZ.c)
 *     ?DoGlobalFolderOptionsView@@YGXXZ @ 0x69C6BADA (-DoGlobalFolderOptionsView@@YGXXZ.c)
 *     _DDEHandleMsgs@16 @ 0x69C70CF3 (_DDEHandleMsgs@16.c)
 *     _DDEHandleTimeout@4 @ 0x69C70D6B (_DDEHandleTimeout@4.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QAEJIIJ@Z @ 0x69C88D24 (-HandleSlideshowMessage@CDesktopWallpaper@@QAEJIIJ@Z.c)
 *     ?SlideshowTick@CDesktopWallpaper@@QAEJI@Z @ 0x69C896A0 (-SlideshowTick@CDesktopWallpaper@@QAEJI@Z.c)
 *     ?ShowShellInfrastuctureCriticalFailureDialog@@YGXI@Z @ 0x69C92360 (-ShowShellInfrastuctureCriticalFailureDialog@@YGXI@Z.c)
 */

int __thiscall CDesktopBrowser::_WndProcBS(CDesktopBrowser *this, HWND hWnd, UINT Msg, WPARAM wParam)
{
  UINT v5; // ecx
  HWND v6; // edx
  unsigned int v7; // esi
  const struct tagCREATESTRUCTW *v8; // ecx
  int result; // eax
  int SystemMetrics; // eax
  HWND v11; // ecx
  HDC DC; // ecx
  HDC CompatibleDC; // eax
  HGDIOBJ v14; // esi
  int v15; // eax
  HWND v16; // eax
  HWND v17; // eax
  BOOL v18; // ecx
  int v19; // eax
  HWND v20; // eax
  void (__thiscall *v21)(_DWORD, _DWORD, HWND, UINT, _DWORD, _DWORD); // ecx
  HWND v22; // eax
  unsigned int v23; // ecx
  char v24; // al
  unsigned int v25; // eax
  void (__thiscall *v26)(_DWORD, _DWORD, HANDLE, GUID *, _DWORD, int); // ecx
  signed __int32 (__stdcall *v27)(CRunnableTask *); // esi
  HWND v28; // eax
  void *v29; // eax
  HWND v30; // eax
  _DWORD *v31; // eax
  _DWORD *v32; // eax
  void *v33; // edi
  char v34; // cl
  GUID *v35; // ecx
  GUID *v36; // edx
  unsigned int v37; // esi
  bool v38; // cf
  GUID *v39; // ecx
  GUID *v40; // edx
  unsigned int v41; // esi
  GUID *v42; // ecx
  SID *v43; // edx
  unsigned int v44; // esi
  GUID *v45; // ecx
  SID *v46; // edx
  unsigned int v47; // esi
  GUID *v48; // ecx
  SID *v49; // edx
  unsigned int v50; // esi
  GUID *v51; // ecx
  GUID *v52; // edx
  unsigned int v53; // esi
  GUID *v54; // ecx
  GUID *v55; // edx
  unsigned int v56; // esi
  GUID *v57; // ecx
  SID *v58; // edx
  unsigned int v59; // esi
  GUID *v60; // ecx
  GUID *v61; // edx
  unsigned int v62; // esi
  GUID *v63; // ecx
  GUID *v64; // edx
  unsigned int v65; // esi
  int (__stdcall ***v66)(CWaitCursorManager *__hidden, IID *, void **); // ecx
  int (__stdcall *v67)(CWaitCursorManager *__hidden, IID *, void **); // esi
  HRESULT v68; // eax
  GUID *v69; // ecx
  unsigned int v70; // esi
  GUID *v71; // edx
  GUID *v72; // ecx
  GUID *v73; // edx
  unsigned int v74; // esi
  HGDIOBJ v75; // eax
  int (__stdcall *v76)(CWaitCursorManager *__hidden); // esi
  int v77; // ecx
  int v78; // eax
  __int128 v79; // [esp-8h] [ebp-84h]
  unsigned int v80; // [esp-4h] [ebp-80h]
  int v81; // [esp+8h] [ebp-74h]
  int v82; // [esp+14h] [ebp-68h]
  HDC v83; // [esp+14h] [ebp-68h]
  int v84; // [esp+18h] [ebp-64h]
  int v85; // [esp+18h] [ebp-64h]
  void *ppvBits; // [esp+20h] [ebp-5Ch] BYREF
  HDC hdc; // [esp+24h] [ebp-58h] BYREF
  HANDLE hSection; // [esp+28h] [ebp-54h] BYREF
  BITMAPINFO pbmi; // [esp+2Ch] [ebp-50h] BYREF
  tagRECT Rect; // [esp+58h] [ebp-24h] BYREF
  HGDIOBJ h; // [esp+68h] [ebp-14h] BYREF
  int v92; // [esp+78h] [ebp-4h]

  v5 = Msg;
  v6 = hWnd;
  v7 = HIDWORD(wParam);
  v84 = 0;
  v82 = 0;
  if ( Msg >= 0x35 && Msg < 0x46 )
    return SHDefWindowProc(v6, v5, wParam, v7);
  if ( Msg == 32 )
  {
    v82 = 1;
    if ( WORD2(wParam) >= 0xAu && WORD2(wParam) <= 0x11u )
      return SHDefWindowProc(v6, v5, wParam, v7);
    v92 = 0;
    v35 = &IID_IWaitCursorManager;
    h = 0;
    v36 = &CLSID_ShellDesktop;
    v37 = 12;
    while ( v35->Data1 == v36->Data1 )
    {
      v35 = (GUID *)((char *)v35 + 4);
      v36 = (GUID *)((char *)v36 + 4);
      v38 = v37 < 4;
      v37 -= 4;
      if ( v38 )
      {
LABEL_232:
        v68 = QISearch(this, &stru_69803CC0, &_GUID_fc992f1f_debb_4596_b355_50c7a6dd1222, &h);
        goto LABEL_234;
      }
    }
    v39 = &IID_IWaitCursorManager;
    v40 = &IID_IShellBrowser;
    v41 = 12;
    while ( v39->Data1 == v40->Data1 )
    {
      v39 = (GUID *)((char *)v39 + 4);
      v40 = (GUID *)((char *)v40 + 4);
      v38 = v41 < 4;
      v41 -= 4;
      if ( v38 )
        goto LABEL_232;
    }
    v42 = &IID_IWaitCursorManager;
    v43 = &SID_STopLevelBrowser;
    v44 = 12;
    while ( v42->Data1 == *(_DWORD *)&v43->Revision )
    {
      v42 = (GUID *)((char *)v42 + 4);
      v43 = (SID *)((char *)v43 + 4);
      v38 = v44 < 4;
      v44 -= 4;
      if ( v38 )
        goto LABEL_232;
    }
    v45 = &IID_IWaitCursorManager;
    v46 = &SID_STopFrameBrowser;
    v47 = 12;
    while ( v45->Data1 == *(_DWORD *)&v46->Revision )
    {
      v45 = (GUID *)((char *)v45 + 4);
      v46 = (SID *)((char *)v46 + 4);
      v38 = v47 < 4;
      v47 -= 4;
      if ( v38 )
        goto LABEL_232;
    }
    v48 = &IID_IWaitCursorManager;
    v49 = &SID_STopWindow;
    v50 = 12;
    while ( v48->Data1 == *(_DWORD *)&v49->Revision )
    {
      v48 = (GUID *)((char *)v48 + 4);
      v49 = (SID *)((char *)v49 + 4);
      v38 = v50 < 4;
      v50 -= 4;
      if ( v38 )
        goto LABEL_232;
    }
    v51 = &IID_IWaitCursorManager;
    v52 = &IID_ILayoutModifier;
    v53 = 12;
    while ( v51->Data1 == v52->Data1 )
    {
      v51 = (GUID *)((char *)v51 + 4);
      v52 = (GUID *)((char *)v52 + 4);
      v38 = v53 < 4;
      v53 -= 4;
      if ( v38 )
        goto LABEL_232;
    }
    v54 = &IID_IWaitCursorManager;
    v55 = &IID_IWebBrowserApp;
    v56 = 12;
    while ( v54->Data1 == v55->Data1 )
    {
      v54 = (GUID *)((char *)v54 + 4);
      v55 = (GUID *)((char *)v55 + 4);
      v38 = v56 < 4;
      v56 -= 4;
      if ( v38 )
      {
LABEL_220:
        v66 = (int (__stdcall ***)(CWaitCursorManager *__hidden, IID *, void **))*((_DWORD *)this + 21);
        v67 = **v66;
LABEL_221:
        v68 = ((int (__thiscall *)(int (__stdcall *)(CWaitCursorManager *__hidden, IID *, void **), int (__stdcall ***)(CWaitCursorManager *__hidden, IID *, void **), GUID *, HGDIOBJ *))v67)(
                v67,
                v66,
                &_GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
                &h);
        goto LABEL_234;
      }
    }
    v57 = &IID_IWaitCursorManager;
    v58 = &SID_SContainerDispatch;
    v59 = 12;
    while ( v57->Data1 == *(_DWORD *)&v58->Revision )
    {
      v57 = (GUID *)((char *)v57 + 4);
      v58 = (SID *)((char *)v58 + 4);
      v38 = v59 < 4;
      v59 -= 4;
      if ( v38 )
        goto LABEL_220;
    }
    v60 = &IID_IWaitCursorManager;
    v61 = &IID_IExpDispSupport;
    v62 = 12;
    while ( v60->Data1 == v61->Data1 )
    {
      v60 = (GUID *)((char *)v60 + 4);
      v61 = (GUID *)((char *)v61 + 4);
      v38 = v62 < 4;
      v62 -= 4;
      if ( v38 )
        goto LABEL_220;
    }
    v63 = &IID_IWaitCursorManager;
    v64 = &IID_IHTMLOMWindowServices;
    v65 = 12;
    while ( v63->Data1 == v64->Data1 )
    {
      v63 = (GUID *)((char *)v63 + 4);
      v64 = (GUID *)((char *)v64 + 4);
      v38 = v65 < 4;
      v65 -= 4;
      if ( v38 )
        goto LABEL_220;
    }
    v69 = &IID_IWaitCursorManager;
    v70 = 12;
    v71 = &IID_IWaitCursorManager;
    do
    {
      if ( v69->Data1 != v71->Data1 )
      {
        v72 = &IID_IWaitCursorManager;
        v73 = &IID_IProfferService;
        v74 = 12;
        while ( v72->Data1 == v73->Data1 )
        {
          v72 = (GUID *)((char *)v72 + 4);
          v73 = (GUID *)((char *)v73 + 4);
          v38 = v74 < 4;
          v74 -= 4;
          if ( v38 )
            goto LABEL_232;
        }
        v68 = CProfferService::QueryService(
                (CDesktopBrowser *)((char *)this + 40),
                (int)this,
                &IID_IWaitCursorManager,
                &_GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
                &h);
        goto LABEL_234;
      }
      v69 = (GUID *)((char *)v69 + 4);
      v71 = (GUID *)((char *)v71 + 4);
      v38 = v70 < 4;
      v70 -= 4;
    }
    while ( !v38 );
    if ( !*((_DWORD *)this + 22)
      && CWaitCursorManager::CreateInstance((const struct _GUID *)DWORD2(v79), (void **)HIDWORD(v79)) < 0 )
    {
      goto LABEL_243;
    }
    v66 = (int (__stdcall ***)(CWaitCursorManager *__hidden, IID *, void **))*((_DWORD *)this + 22);
    v67 = **v66;
    if ( v67 != CWaitCursorManager::QueryInterface )
      goto LABEL_221;
    v68 = QISearch(
            v66,
            &`CWaitCursorManager::QueryInterface'::`2'::qit,
            &_GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
            &h);
LABEL_234:
    if ( v68 >= 0 )
    {
      v75 = h;
      v76 = *(int (__stdcall **)(CWaitCursorManager *__hidden))(*(_DWORD *)h + 16);
      if ( v76 == CWaitCursorManager::Restore )
      {
        v77 = *((_DWORD *)h + 2);
        if ( !v77 || !*((_DWORD *)h + 4) && !*((_DWORD *)h + 3) )
          goto LABEL_244;
        v78 = CWaitTask::SetCursor(v77, *((_DWORD *)h + 3) == 0);
      }
      else
      {
        v78 = ((int (__thiscall *)(int (__stdcall *)(CWaitCursorManager *__hidden), HGDIOBJ))v76)(v76, h);
      }
      if ( !v78 )
      {
        v75 = h;
        v18 = 0;
        v84 = 1;
        v82 = 0;
LABEL_245:
        v92 = 1;
        if ( v75 )
        {
          (*(void (__thiscall **)(_DWORD, HGDIOBJ))(*(_DWORD *)v75 + 8))(*(_DWORD *)(*(_DWORD *)v75 + 8), v75);
LABEL_247:
          v18 = v82;
        }
LABEL_248:
        if ( !v18 )
          return v84;
        v7 = HIDWORD(wParam);
        goto LABEL_250;
      }
    }
LABEL_243:
    v75 = h;
LABEL_244:
    v18 = 1;
    goto LABEL_245;
  }
  if ( Msg >= 0x83 && Msg < 0x111 )
    return SHDefWindowProc(v6, v5, wParam, v7);
  if ( Msg > 0x111 )
  {
    if ( Msg > 0x3E8 )
    {
      if ( Msg <= 0x52C )
      {
        if ( Msg == 1324 )
          return CDesktopBrowser::_OnWallpaperUpdate(this, wParam, HIDWORD(wParam));
        switch ( Msg )
        {
          case 0x412u:
            CDesktopBrowser::_OnAddToRecent(this, (void *)wParam, HIDWORD(wParam));
            return 0;
          case 0x413u:
            SHWaitOp_Operate((HANDLE)wParam, HIDWORD(wParam));
            return 0;
          case 0x416u:
            switch ( (int)wParam )
            {
              case 0:
                DoGlobalFolderOptionsGeneral();
                return 0;
              case 1:
              case 6:
              case 8:
                PostMessageW(*((HWND *)this + 30), 0x563u, 0LL, *((LPARAM *)&v79 + 1));
                goto LABEL_159;
              case 2:
                DoGlobalFolderOptionsSearch();
                return 0;
              case 3:
                PostMessageW(*((HWND *)this + 30), 0x563u, 2uLL, *((LPARAM *)&v79 + 1));
                goto LABEL_159;
              case 4:
              case 5:
                PostMessageW(*((HWND *)this + 30), 0x563u, 1uLL, *((LPARAM *)&v79 + 1));
LABEL_159:
                result = 0;
                break;
              case 7:
                DoGlobalFolderOptionsView();
                result = 0;
                break;
              default:
                return 0;
            }
            return result;
          case 0x418u:
            if ( HIDWORD(wParam) >= 0x14 )
              goto LABEL_153;
            v31 = (_DWORD *)((char *)this + 4 * HIDWORD(wParam) + 256);
            hSection = v31;
            if ( (_DWORD)wParam )
            {
              if ( *v31 == -1 )
              {
                DWORD1(v79) = 20;
                v32 = LocalAlloc(0x40u, *(SIZE_T *)((char *)&v79 + 4));
                v33 = v32;
                if ( v32 )
                {
                  v34 = byte_69D41990[12 * HIDWORD(wParam)];
                  v32[1] = hSection;
                  *v32 = HIDWORD(wParam);
                  if ( !SHCreateThread(_LocalServerThread, v32, v34 != 0 ? 4098 : 10, _SetThreadID) )
                  {
                    LocalFree(v33);
                    return 1;
                  }
                }
              }
            }
            else
            {
              *v31 = -1;
            }
LABEL_153:
            result = 1;
            break;
          case 0x44Bu:
            *((_BYTE *)this + 177) = (_DWORD)wParam != 0;
            CDesktopBrowser::_InitMonitors(this);
            if ( CDesktopBrowser::_EnsureDesktopWallpaper(this) )
              v84 = CDesktopWallpaper::HandleDisplayChangeMessage(*((CDesktopWallpaper **)this + 62));
            CDesktopBrowser::_OnSystemParametersChanged((HWND *)this, Msg, 0);
            return v84;
          case 0x44Cu:
            *((_BYTE *)this + 491) = (_DWORD)wParam != 0;
            CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility(this);
            return 0;
          case 0x44Du:
            CDesktopBrowser::_SaveState(this);
            return 0;
          case 0x453u:
            CDesktopBrowser::_OnRaise(this, wParam, SHIDWORD(wParam));
            return 0;
          case 0x455u:
            CDesktopBrowser::_CreateSavedWindows();
            return 0;
          case 0x458u:
          case 0x459u:
            CDesktopBrowser::_OnFocusMsg(this, Msg, wParam, Msg);
            return 0;
          case 0x45Au:
            CDesktopBrowser::_SetupAppRan(this, v79, SDWORD1(v79));
            return 0;
          case 0x45Bu:
            CDesktopBrowser::_OnFinalInitialize(this, SHIDWORD(wParam));
            return 0;
          case 0x45Cu:
            CDesktopBrowser::_OnShowDesktopVisuals(this, wParam, HIDWORD(wParam));
            return 0;
          case 0x45Du:
            UpdateWindow(hWnd);
            return 0;
          case 0x45Eu:
            CDesktopBrowser::_OnCreateApiSurface((HWND *)this, wParam);
            return 0;
          case 0x460u:
            SendMessageW(*((HWND *)this + 19), 0x4A6u, wParam, *((LPARAM *)&v79 + 1));
            return 0;
          default:
            return SHDefWindowProc(v6, v5, wParam, v7);
        }
        return result;
      }
      if ( Msg > 0x532 )
      {
        if ( Msg == 1331 )
        {
          ShowShellInfrastuctureCriticalFailureDialog(DWORD2(v79));
          return 0;
        }
        return SHDefWindowProc(v6, v5, wParam, v7);
      }
      if ( CDesktopBrowser::_EnsureDesktopWallpaper(this) )
        return CDesktopWallpaper::HandleSlideshowMessage(
                 *((CDesktopWallpaper **)this + 62),
                 Msg,
                 wParam,
                 SHIDWORD(wParam));
      return 0;
    }
    if ( Msg >= 0x3E0 )
      return DDEHandleMsgs(*((_DWORD *)this + 18), (HWND)Msg, (HWND)wParam, HIDWORD(wParam));
    if ( Msg > 0x2B1 )
    {
      switch ( Msg )
      {
        case 0x2E0u:
          if ( *((_BYTE *)this + 129) )
            return 0;
          v29 = (void *)CDesktopBrowser::_SaveViewState(this);
          if ( (int)v29 >= 0 )
            return 0;
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\desktop.cpp",
            v29,
            DWORD2(v79),
            (const char *)HIDWORD(v79),
            v81);
          result = 0;
          break;
        case 0x30Fu:
        case 0x311u:
          v30 = (HWND)*((_DWORD *)this + 19);
          if ( !v30 )
            return SHDefWindowProc(v6, v5, wParam, v7);
          result = SendMessageW(v30, Msg, wParam, *((LPARAM *)&v79 + 1));
          break;
        case 0x312u:
          DWORD1(v79) = HIDWORD(wParam);
          LODWORD(v79) = wParam + 500;
          PostMessageW(*((HWND *)this + 30), Msg, v79, *((LPARAM *)&v79 + 1));
          result = 0;
          break;
        case 0x31Eu:
          CDesktopBrowser::_OnAnimationRequirementsChanged(this);
          result = 0;
          break;
        default:
          return SHDefWindowProc(v6, v5, wParam, v7);
      }
      return result;
    }
    if ( Msg == 689 )
    {
      if ( CDesktopBrowser::_EnsureDesktopWallpaper(this) )
        return CDesktopWallpaper::HandleSessionChangeMessage(*((CSlideshow ***)this + 62), wParam);
      return 0;
    }
    if ( Msg <= 0x212 )
    {
      if ( Msg >= 0x211 )
        goto LABEL_86;
      switch ( Msg )
      {
        case 0x112u:
          if ( (wParam & 0xFFF0) != 0xF020 && (wParam & 0xFFF0) != 0xF060 )
            return SHDefWindowProc(hWnd, 274, wParam, HIDWORD(wParam));
          break;
        case 0x113u:
          switch ( (_DWORD)wParam )
          {
            case 2:
              DWORD1(v79) = 2;
              KillTimer(*((HWND *)this + 18), *(UINT_PTR *)((char *)&v79 + 4));
              if ( CDesktopBrowser::_InitScheduler(this) >= 0 && CTaskEnumHKCR_Create(&hSection) >= 0 )
              {
                v26 = *(void (__thiscall **)(_DWORD, _DWORD, HANDLE, GUID *, _DWORD, int))(**((_DWORD **)this + 63) + 12);
                v26(v26, *((_DWORD *)this + 63), hSection, &CLSID_QueryAssociations, 0, 0x10000000);
                v27 = *(signed __int32 (__stdcall **)(CRunnableTask *))(*(_DWORD *)hSection + 8);
                if ( v27 == CRunnableTask::Release )
                  CRunnableTask::Release((CRunnableTask *)hSection);
                else
                  ((void (__thiscall *)(_DWORD, HANDLE))v27)(*(_DWORD *)(*(_DWORD *)hSection + 8), hSection);
                return 0;
              }
              break;
            case 1:
              DDEHandleTimeout(*((_DWORD *)this + 18));
              return 0;
            case 4:
              if ( WTSRegisterSessionNotification(hWnd, 0) || (v25 = *((_DWORD *)this + 124), v25 > 3) )
              {
                DWORD1(v79) = 4;
                KillTimer(*((HWND *)this + 18), *(UINT_PTR *)((char *)&v79 + 4));
                return 0;
              }
              else
              {
                *((_DWORD *)this + 124) = v25 + 1;
                return 0;
              }
            case 0xB:
              if ( CDesktopBrowser::_EnsureDesktopWallpaper(this) )
              {
                v24 = CDesktopWallpaper::SlideshowTick(*((CDesktopWallpaper **)this + 62), v23);
                if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                {
                  McTemplateU0q_EtwEventWriteTransfer(v24);
                  return 0;
                }
              }
              break;
            default:
              return SHDefWindowProc(v6, v5, wParam, v7);
          }
          break;
        case 0x117u:
LABEL_86:
          v22 = (HWND)*((_DWORD *)this + 19);
          if ( v22 )
          {
            SendMessageW(v22, Msg, wParam, *((LPARAM *)&v79 + 1));
            return 0;
          }
          return 0;
        default:
          return SHDefWindowProc(v6, v5, wParam, v7);
      }
      return 0;
    }
    if ( Msg == 536 )
    {
      if ( CDesktopBrowser::_EnsureDesktopWallpaper(this) )
        return CDesktopWallpaper::HandlePowerBroadcastMessage(
                 *((CDesktopWallpaper **)this + 62),
                 wParam,
                 SHIDWORD(wParam));
      return 0;
    }
    if ( Msg != 537 )
      return SHDefWindowProc(v6, v5, wParam, v7);
    v28 = (HWND)*((_DWORD *)this + 19);
    if ( v28 )
      SendMessageW(v28, 0x219u, wParam, *((LPARAM *)&v79 + 1));
    if ( (unsigned int)wParam >= 0x8000 && ((unsigned int)wParam <= 0x8002 || (_DWORD)wParam == 32772) )
    {
      if ( (_DWORD)wParam == 0x8000 && *(_DWORD *)(HIDWORD(wParam) + 4) == 4 )
      {
        if ( SHGetSpecialFolderLocation(0, 19, (LPITEMIDLIST *)&hdc) >= 0 )
        {
          SHChangeNotify(4096, 0, hdc, 0);
          CoTaskMemFree(hdc);
        }
LABEL_124:
        PostMessageW(*((HWND *)this + 18), 0x44Bu, 0LL, *((LPARAM *)&v79 + 1));
LABEL_250:
        v6 = hWnd;
        v5 = Msg;
        return SHDefWindowProc(v6, v5, wParam, v7);
      }
      CMountPoint::HandleWMDeviceChange(DWORD2(v79), (const struct _DEV_BROADCAST_HDR *)HIDWORD(v79));
    }
    if ( (_DWORD)wParam != 24 && (_DWORD)wParam != 32772 && (_DWORD)wParam != 0x8000 )
      goto LABEL_250;
    goto LABEL_124;
  }
  if ( Msg != 273 )
  {
    switch ( Msg )
    {
      case 1u:
        SendMessageW(hWnd, 0x127u, 3uLL, *((LPARAM *)&v79 + 1));
        if ( LoadStringW(g_hinst, 0x1042u, (LPWSTR)this + 168, 64) )
          SetPropW(hWnd, L"pszDesktopTitleW", (char *)this + 336);
        if ( CDesktopBrowser::_OnCreate(this, v8) >= 0 )
        {
          v82 = 1;
        }
        else
        {
          CDesktopBrowser::_OnDestroy(this);
          v84 = -1;
        }
        *((_BYTE *)this + 175) = CDesktopBrowser::s_IsAnimationEnabled();
        *((_DWORD *)this + 119) = ReadTransitionAnimationDuration();
        goto LABEL_247;
      case 2u:
        CDesktopBrowser::_OnDestroy(this);
        return 0;
      case 5u:
        CDesktopBrowser::_OnSize((HWND *)this, wParam);
        return 0;
      case 6u:
        if ( (_WORD)wParam )
          return SHDefWindowProc(v6, v5, wParam, v7);
        SendMessageW(hWnd, 0x127u, 0x30001uLL, *((LPARAM *)&v79 + 1));
        goto LABEL_250;
      case 7u:
        if ( !*((_DWORD *)this + 19) )
          return 0;
        SetFocus(*((HWND *)this + 19));
        return 0;
      case 0x10u:
        SendMessageW(*((HWND *)this + 30), 0x556u, 0LL, *((LPARAM *)&v79 + 1));
        return 0;
      case 0x14u:
        CDesktopBrowser::PaintWallpaper((CDesktopBrowser *)((char *)this + 36), hWnd, (HDC)wParam);
        return 1;
      case 0x15u:
        v85 = -2147467259;
        *((_BYTE *)this + 174) = 1;
        if ( CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
          CWallpaperRenderer::Invalidate((CWallpaperRenderer *)(*((_DWORD *)this + 62) + 24), 1, 0);
        if ( *((_DWORD *)this + 31) )
        {
          v85 = 0;
        }
        else
        {
          v19 = *((_DWORD *)this + 118);
          if ( v19 && *((_BYTE *)this + 175) )
          {
            v80 = *((_DWORD *)this + 119);
            *((_DWORD *)this + 118) = v19 + 1;
            v85 = CDesktopBrowser::_CreateAndFadeWallpaper(this, v80);
          }
        }
        v20 = (HWND)*((_DWORD *)this + 19);
        if ( v20 )
          SendMessageW(v20, Msg, wParam, *((LPARAM *)&v79 + 1));
        if ( v85 >= 0 )
          return 0;
        v21 = *(void (__thiscall **)(_DWORD, _DWORD, HWND, UINT, _DWORD, _DWORD))(**((_DWORD **)this + 120) + 32);
        v21(v21, *((_DWORD *)this + 120), hWnd, Msg, wParam, HIDWORD(wParam));
        return 0;
      case 0x16u:
        if ( !(_DWORD)wParam )
          return 0;
        (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 116) + 24))(
          *(_DWORD *)(**((_DWORD **)this + 116) + 24),
          *((_DWORD *)this + 116),
          0,
          0);
        DestroyWindow(hWnd);
        return 0;
      case 0x1Au:
        if ( (_DWORD)wParam == 20 )
          return 0;
        CDesktopBrowser::_OnSystemParametersChanged((HWND *)this, __SPAIR64__(wParam, Msg), (LPCWSTR)HIDWORD(wParam));
        return v84;
      case 0x2Bu:
      case 0x2Cu:
        v17 = (HWND)*((_DWORD *)this + 19);
        if ( v17 )
          v18 = SendMessageW(v17, Msg, wParam, *((LPARAM *)&v79 + 1)) == 0;
        else
          v18 = 1;
        goto LABEL_248;
      case 0x34u:
        switch ( (_DWORD)wParam )
        {
          case 4:
            if ( CDesktopBrowser::_EnsureDesktopWallpaper(this) )
            {
              CWallpaperRenderer::UpdateImage((CWallpaperRenderer *)(*((_DWORD *)this + 62) + 24));
              if ( DesktopPersonalizationTelemetry::IsEnabled(v79, *(unsigned __int64 *)((char *)&v79 + 4)) )
                DesktopPersonalizationTelemetry::WallpaperUpdatedViaUpdateImageToSystemSetting();
            }
            if ( !*((_BYTE *)this + 175) || !*((_DWORD *)this + 31) )
              CDesktopBrowser::_EnsureAutoColorization(this, 0);
            CDesktopBrowser::_HandleSlideshowEnableDisable((HWND *)this, 4);
            CDesktopBrowser::_OnSystemParametersChanged((HWND *)this, 0x140000001ALL, 0);
            v15 = *((_DWORD *)this + 121);
            if ( v15 )
              *((_DWORD *)this + 121) = v15 - 1;
            else
              PostMessageW(*((HWND *)this + 18), 0x532u, 2uLL, *((LPARAM *)&v79 + 1));
            break;
          case 5:
            CDesktopBrowser::_LoadWallpaper(this);
            break;
          case 6:
            GetClientRect(hWnd, &Rect);
            if ( 4 * (Rect.right - Rect.left) * (Rect.bottom - Rect.top) == HIDWORD(wParam) )
            {
              hSection = OpenFileMappingW(0xF001Fu, 0, L"Local\\Microsoft-Windows-DesktopBackground");
              if ( hSection )
              {
                DC = GetDC(hWnd);
                hdc = DC;
                if ( DC )
                {
                  pbmi.bmiHeader.biWidth = Rect.right - Rect.left;
                  pbmi.bmiHeader.biHeight = Rect.bottom - Rect.top;
                  pbmi.bmiHeader.biSize = 40;
                  *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
                  memset(&pbmi.bmiHeader.biCompression, 0, 28);
                  h = CreateDIBSection(DC, &pbmi, 0, &ppvBits, hSection, 0);
                  if ( h )
                  {
                    CompatibleDC = CreateCompatibleDC(hdc);
                    v83 = CompatibleDC;
                    if ( CompatibleDC )
                    {
                      v14 = SelectObject(CompatibleDC, h);
                      CDesktopBrowser::PaintWallpaper((CDesktopBrowser *)((char *)this + 36), hWnd, v83);
                      v84 = 1;
                      SelectObject(v83, v14);
                      DeleteDC(v83);
                      v7 = HIDWORD(wParam);
                    }
                    DeleteObject(h);
                  }
                  ReleaseDC(hWnd, hdc);
                }
                CloseHandle(hSection);
              }
            }
            break;
          default:
            goto LABEL_53;
        }
        v5 = Msg;
LABEL_53:
        v16 = (HWND)*((_DWORD *)this + 19);
        if ( v16 )
          SendMessageW(v16, v5, __PAIR64__(v7, wParam), *((LPARAM *)&v79 + 1));
        break;
      case 0x46u:
        *(_DWORD *)(HIDWORD(wParam) + 8) = GetSystemMetrics(76);
        *(_DWORD *)(HIDWORD(wParam) + 12) = GetSystemMetrics(77);
        *(_DWORD *)(HIDWORD(wParam) + 16) = GetSystemMetrics(78);
        SystemMetrics = GetSystemMetrics(79);
        *(_DWORD *)(HIDWORD(wParam) + 20) = SystemMetrics;
        v11 = (HWND)*((_DWORD *)this + 33);
        if ( v11 )
          SetWindowPos(
            v11,
            0,
            *(_DWORD *)(HIDWORD(wParam) + 8),
            *(_DWORD *)(HIDWORD(wParam) + 12),
            *(_DWORD *)(HIDWORD(wParam) + 16),
            SystemMetrics,
            0x14u);
        goto LABEL_250;
      case 0x4Eu:
        return CDesktopBrowser::_OnNotify(this, (struct tagNMHDR *)HIDWORD(wParam));
      case 0x50u:
        v18 = wParam != 0;
        goto LABEL_248;
      case 0x82u:
        CDesktopBrowser::RegisterWindow((CDesktopBrowser *)((char *)this + 32), 1, -1);
        RemovePropW(hWnd, L"pszDesktopTitleW");
        if ( *((_DWORD *)this + 30) && IsWindow(*((HWND *)this + 30)) )
          PostMessageW(*((HWND *)this + 30), 0x12u, 0LL, *((LPARAM *)&v79 + 1));
        SafeRelease<IUnknown>((ElementWrapper **)this + 29);
        CDesktopBrowser::Release(this);
        PostQuitMessage(0);
        return 0;
      default:
        return SHDefWindowProc(v6, v5, wParam, v7);
    }
    return v84;
  }
  CDesktopBrowser::_OnCommand(this, wParam, SHIDWORD(wParam));
  return 0;
}
