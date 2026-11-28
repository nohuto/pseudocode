/*
 * XREFs of ?_DoStartProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBGW4GlomFlags@1@3PAUIProjectionContext@@@Z @ 0x10342B4D
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z @ 0x10342559 (-_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1009C978 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1009CBFB (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Destroy@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1009CC5E (-Destroy@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YGJPAUIUnknown@@PAUIImmersiveApplication@@PAPAUIApplicationView@@@Z @ 0x1009D34E (-GetViewForApplication@ApplicationViewHelpers@@YGJPAUIUnknown@@PAUIImmersiveApplication@@PAPAUIA.c)
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100AB7F7 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@P.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x100C5654 (-SiteUnk@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?get@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QAEPAVProjectionManagerLogging@@P6AXXZ@Z @ 0x100CD2FF (-get@-$static_lazy@VProjectionManagerLogging@@@details@wil@@QAEPAVProjectionManagerLogging@@P6AX.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     wil::details::ScopeExitFn__lambda_0f2bd946fe2c56a47082fd9e0ab53507___::_ScopeExitFn__lambda_0f2bd946fe2c56a47082fd9e0ab53507___ @ 0x101478F6 (wil--details--ScopeExitFn__lambda_0f2bd946fe2c56a47082fd9e0ab53507___--_ScopeExitFn__lambda_0f2b.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??$ScreenMode@ABW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QAEXABW4ScreenMode@CProjectionManager@@@Z @ 0x1033F068 (--$ScreenMode@ABW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@Q.c)
 *     ??$TraceDbgMsg@AAY0DN@$$CBG@ProjectionManagerTelemetry@@SGXAAY0DN@$$CBG@Z @ 0x1033F291 (--$TraceDbgMsg@AAY0DN@$$CBG@ProjectionManagerTelemetry@@SGXAAY0DN@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AAY0GP@$$CBG@ProjectionManagerTelemetry@@SGXAAY0GP@$$CBG@Z @ 0x1033F33B (--$TraceDbgMsg@AAY0GP@$$CBG@ProjectionManagerTelemetry@@SGXAAY0GP@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AAY0GB@$$CBG@ProjectionManagerTelemetry@@SGXAAY0GB@$$CBG@Z @ 0x1033F3AF (--$TraceDbgMsg@AAY0GB@$$CBG@ProjectionManagerTelemetry@@SGXAAY0GB@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AAY0FA@$$CBG@ProjectionManagerTelemetry@@SGXAAY0FA@$$CBG@Z @ 0x1033F573 (--$TraceDbgMsg@AAY0FA@$$CBG@ProjectionManagerTelemetry@@SGXAAY0FA@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AAY0FH@$$CBG@ProjectionManagerTelemetry@@SGXAAY0FH@$$CBG@Z @ 0x1033F620 (--$TraceDbgMsg@AAY0FH@$$CBG@ProjectionManagerTelemetry@@SGXAAY0FH@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AAY0GD@$$CBG@ProjectionManagerTelemetry@@SGXAAY0GD@$$CBG@Z @ 0x1033F796 (--$TraceDbgMsg@AAY0GD@$$CBG@ProjectionManagerTelemetry@@SGXAAY0GD@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AAY0IE@$$CBG@ProjectionManagerTelemetry@@SGXAAY0IE@$$CBG@Z @ 0x1033F9A9 (--$TraceDbgMsg@AAY0IE@$$CBG@ProjectionManagerTelemetry@@SGXAAY0IE@$$CBG@Z.c)
 *     ?Add@CProjectingAppList@@QAEJPAUIProjectionContext@@@Z @ 0x103400F8 (-Add@CProjectingAppList@@QAEJPAUIProjectionContext@@@Z.c)
 *     ?GetAndRemove@CProjectingAppList@@QAEJPAUIImmersiveApplication@@PAPAU2@@Z @ 0x10340988 (-GetAndRemove@CProjectingAppList@@QAEJPAUIImmersiveApplication@@PAPAU2@@Z.c)
 *     ?StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QAEXPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBGKK@Z @ 0x1034158B (-StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QAEXPAUIImmersiveApplicati.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AAE?AW4ScreenMode@1@XZ @ 0x10343F3A (-_GetCachedScreenMode@CProjectionManager@@AAE-AW4ScreenMode@1@XZ.c)
 *     ?_GetPrimaryMonitor@CProjectionManager@@AAEJPAPAUIImmersiveMonitor@@@Z @ 0x103440BD (-_GetPrimaryMonitor@CProjectionManager@@AAEJPAPAUIImmersiveMonitor@@@Z.c)
 *     ?_MaximizeViewOnCurrentMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@@Z @ 0x10344223 (-_MaximizeViewOnCurrentMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@@Z.c)
 *     ?_MoveToNextMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIImmersiveMonitor@@_N@Z @ 0x10344357 (-_MoveToNextMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIImmersiveMonitor@@_N@Z.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIImmersiveMonitor@@_N@Z @ 0x103446E0 (-_SwitchAppToThisMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIImmersiveMonitor@.c)
 *     ?GetHMONITORFromDeviceId@@YGJPBGPAPAUHMONITOR__@@@Z @ 0x10345294 (-GetHMONITORFromDeviceId@@YGJPBGPAPAUHMONITOR__@@@Z.c)
 */

int __thiscall CProjectionManager::_DoStartProjecting(
        CProjectionManager *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        struct IImmersiveMonitor *a4,
        unsigned __int16 *a5,
        unsigned int a6,
        unsigned int a7,
        struct IProjectionContext *a8)
{
  CProjectionManager *v8; // ebx
  int **v9; // edi
  int HMONITORFromDeviceId; // esi
  int v11; // edx
  int v12; // edi
  void **v13; // eax
  int v14; // edi
  void *v15; // eax
  int CachedScreenMode; // esi
  int v17; // edx
  int v18; // edx
  int *v19; // ecx
  struct IImmersiveMonitor *v20; // eax
  int *v21; // ecx
  int v22; // edi
  int v23; // edx
  struct IImmersiveApplication *v24; // edi
  int v25; // edx
  char v26; // bl
  bool v27; // zf
  struct IImmersiveApplication *v28; // edi
  int v29; // edx
  int *v30; // ecx
  void *v31; // eax
  int v32; // edx
  struct IImmersiveApplication *v33; // edi
  int v34; // edx
  void (__thiscall *v35)(_DWORD, _DWORD, struct IImmersiveApplication *, struct IImmersiveApplication *); // ecx
  volatile signed __int32 *v36; // edi
  _QWORD **v37; // eax
  _QWORD **v38; // eax
  int v40; // [esp+0h] [ebp-148h]
  struct IUnknown *v41; // [esp+0h] [ebp-148h]
  HMONITOR *v42; // [esp+4h] [ebp-144h]
  struct IApplicationView **v43; // [esp+8h] [ebp-140h]
  _DWORD v44[3]; // [esp+14h] [ebp-134h] BYREF
  char v45; // [esp+20h] [ebp-128h]
  int v46; // [esp+24h] [ebp-124h] BYREF
  int v47; // [esp+28h] [ebp-120h] BYREF
  int v48; // [esp+2Ch] [ebp-11Ch] BYREF
  void *v49[2]; // [esp+30h] [ebp-118h] BYREF
  int v50; // [esp+38h] [ebp-110h] BYREF
  unsigned __int16 *v51; // [esp+3Ch] [ebp-10Ch] BYREF
  struct IProjectionContext *v52; // [esp+40h] [ebp-108h] BYREF
  struct IImmersiveMonitor *v53; // [esp+44h] [ebp-104h] BYREF
  int v54; // [esp+48h] [ebp-100h] BYREF
  int v55; // [esp+4Ch] [ebp-FCh] BYREF
  int v56; // [esp+50h] [ebp-F8h] BYREF
  int v57; // [esp+54h] [ebp-F4h] BYREF
  struct IImmersiveApplication *v58; // [esp+58h] [ebp-F0h]
  struct IImmersiveApplication *v59; // [esp+5Ch] [ebp-ECh] BYREF
  struct IImmersiveMonitor *v60; // [esp+60h] [ebp-E8h] BYREF
  struct IImmersiveMonitor *v61; // [esp+64h] [ebp-E4h] BYREF
  CProjectionManager *v62; // [esp+68h] [ebp-E0h] BYREF
  struct IImmersiveMonitor *v63; // [esp+6Ch] [ebp-DCh] BYREF
  struct IImmersiveMonitor *v64; // [esp+70h] [ebp-D8h] BYREF
  struct IImmersiveApplication *v65; // [esp+74h] [ebp-D4h] BYREF
  void **v66; // [esp+78h] [ebp-D0h] BYREF
  _BYTE v67[12]; // [esp+7Ch] [ebp-CCh] BYREF
  int v68; // [esp+88h] [ebp-C0h]
  int v69; // [esp+94h] [ebp-B4h]
  GUID v70; // [esp+9Ch] [ebp-ACh] BYREF
  _BYTE v71[104]; // [esp+BCh] [ebp-8Ch] BYREF
  volatile signed __int32 *v72; // [esp+124h] [ebp-24h] BYREF
  volatile signed __int32 **v73; // [esp+130h] [ebp-18h]
  int v74; // [esp+144h] [ebp-4h]
  void *retaddr; // [esp+14Ch] [ebp+4h]

  v8 = this;
  v62 = this;
  v9 = (int **)a2;
  v65 = a3;
  v53 = a4;
  v58 = a2;
  v51 = a5;
  v52 = a8;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v66,
    (int)"_DoStartProjectingActivity",
    v40);
  v66 = &ProjectionManagerTelemetry::_DoStartProjectingActivity::`vftable';
  ProjectionManagerTelemetry::_DoStartProjectingActivity::StartActivity(
    (ProjectionManagerTelemetry::_DoStartProjectingActivity *)&v66,
    a2,
    a3,
    a4,
    a5,
    a6,
    a7);
  v41 = (struct IUnknown *)a2;
  (*(void (__thiscall **)(_DWORD, struct IProjectionContext *))(*(_DWORD *)v52 + 44))(
    *(_DWORD *)(*(_DWORD *)v52 + 44),
    v52);
  v63 = 0;
  if ( a5 )
  {
    HMONITORFromDeviceId = GetHMONITORFromDeviceId((const unsigned __int16 *)a2, v42);
    if ( HMONITORFromDeviceId < 0 )
    {
      v11 = 938;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        v11,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (void *)HMONITORFromDeviceId,
        (unsigned int)v41,
        (const char *)v42,
        (int)v43);
      goto LABEL_103;
    }
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[99]>();
    v12 = *((_DWORD *)v8 + 36);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v63);
    HMONITORFromDeviceId = (*(int (__thiscall **)(_DWORD, int, void *, struct IImmersiveMonitor **))(*(_DWORD *)v12 + 24))(
                             *(_DWORD *)(*(_DWORD *)v12 + 24),
                             v12,
                             v49[1],
                             &v63);
    if ( HMONITORFromDeviceId < 0 )
    {
      v11 = 941;
      goto LABEL_6;
    }
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[132]>();
    v9 = (int **)v58;
  }
  v59 = 0;
  if ( !v65 )
  {
LABEL_18:
    v44[1] = v8;
    v44[0] = &v65;
    v45 = 1;
    v44[2] = &v52;
    CachedScreenMode = CProjectionManager::_GetCachedScreenMode(v8);
    v48 = CachedScreenMode;
    ProjectionManagerTelemetry::_DoStartProjectingActivity::ScreenMode<enum CProjectionManager::ScreenMode const &>(
      &v66,
      &v48);
    if ( CachedScreenMode == 3 )
    {
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[111]>(L"CProjectionManager::_DoStartProjecting - in"
                                                                              " multi-mon extend mode");
      v64 = 0;
      if ( v65 )
      {
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v64);
        HMONITORFromDeviceId = (*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, struct IImmersiveMonitor **))(*(_DWORD *)v65 + 116))(
                                 *(_DWORD *)(*(_DWORD *)v65 + 116),
                                 v65,
                                 &v64);
        if ( HMONITORFromDeviceId < 0 )
        {
          v17 = 995;
LABEL_60:
          wil::details::in1diag3::Return_Hr(
            v17,
            (int)retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
            (void *)HMONITORFromDeviceId,
            (unsigned int)v41,
            (const char *)v42,
            (int)v43);
LABEL_72:
          v30 = (int *)&v64;
LABEL_73:
          Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v30);
LABEL_101:
          wil::details::ScopeExitFn__lambda_0f2bd946fe2c56a47082fd9e0ab53507___::_ScopeExitFn__lambda_0f2bd946fe2c56a47082fd9e0ab53507___((char *)v44);
          goto LABEL_102;
        }
        HMONITORFromDeviceId = (*(int (__thiscall **)(_DWORD, struct IImmersiveMonitor *, int *))(*(_DWORD *)v64 + 28))(
                                 *(_DWORD *)(*(_DWORD *)v64 + 28),
                                 v64,
                                 &v50);
        if ( HMONITORFromDeviceId < 0 )
        {
          v17 = 996;
          goto LABEL_60;
        }
        if ( v50 )
        {
          v53 = 0;
          if ( !v63 )
          {
LABEL_48:
            ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting"
                                                                                   " - specifiedTargetDisplay == nullptr");
            if ( (a6 & 2) != 0 )
            {
              v55 = 0;
              Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v55);
              v24 = v58;
              HMONITORFromDeviceId = (*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, int *))(*(_DWORD *)v58 + 116))(
                                       *(_DWORD *)(*(_DWORD *)v58 + 116),
                                       v58,
                                       &v55);
              if ( HMONITORFromDeviceId < 0 )
              {
                v25 = 1049;
LABEL_53:
                wil::details::in1diag3::Return_Hr(
                  v25,
                  (int)retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
                  (void *)HMONITORFromDeviceId,
                  (unsigned int)v41,
                  (const char *)v42,
                  (int)v43);
                v19 = &v55;
                goto LABEL_71;
              }
              HMONITORFromDeviceId = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v55 + 28))(
                                       *(_DWORD *)(*(_DWORD *)v55 + 28),
                                       v55,
                                       &v50);
              if ( HMONITORFromDeviceId < 0 )
              {
                v25 = 1050;
                goto LABEL_53;
              }
              v26 = (v50 == 0) - 1;
              Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v55);
              v27 = (v26 & 1) == 0;
              v8 = v62;
              if ( v27 )
              {
                HMONITORFromDeviceId = CProjectionManager::_MaximizeViewOnCurrentMonitor(v62, v24);
                if ( HMONITORFromDeviceId < 0 )
                {
                  v17 = 1063;
                  goto LABEL_60;
                }
                goto LABEL_75;
              }
            }
            else
            {
              v24 = v58;
            }
            HMONITORFromDeviceId = CProjectionManager::_MoveToNextMonitor(v8, v24, v64, 1);
            if ( HMONITORFromDeviceId < 0 )
            {
              v17 = 1059;
              goto LABEL_60;
            }
LABEL_75:
            if ( v65 )
            {
              ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecti"
                                                                                     "ng - pGlomAnchor != nullptr => Stea"
                                                                                     "lForegroundActivateGlom");
              v31 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, struct IImmersiveApplication *))(**((_DWORD **)v8 + 37)
                                                                                                  + 12))(
                              *(_DWORD *)(**((_DWORD **)v8 + 37) + 12),
                              *((_DWORD *)v8 + 37),
                              v65);
              if ( (int)v31 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
                  v31,
                  (unsigned int)v41,
                  (const char *)v42,
                  (int)v43);
            }
            Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v64);
            goto LABEL_79;
          }
          HMONITORFromDeviceId = (*(int (__thiscall **)(_DWORD, struct IImmersiveMonitor *, struct IImmersiveMonitor **))(*(_DWORD *)v63 + 28))(
                                   *(_DWORD *)(*(_DWORD *)v63 + 28),
                                   v63,
                                   &v53);
          if ( HMONITORFromDeviceId < 0 )
          {
            v17 = 1021;
            goto LABEL_60;
          }
          if ( v53 )
          {
            v60 = 0;
            v22 = *((_DWORD *)v8 + 36);
            Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v60);
            HMONITORFromDeviceId = (*(int (__thiscall **)(_DWORD, int, int, struct IImmersiveMonitor *, struct IImmersiveMonitor **))(*(_DWORD *)v22 + 52))(
                                     *(_DWORD *)(*(_DWORD *)v22 + 52),
                                     v22,
                                     1,
                                     v64,
                                     &v60);
            if ( HMONITORFromDeviceId >= 0 )
            {
              HMONITORFromDeviceId = CProjectionManager::_SwitchAppToThisMonitor(v8, v65, v60, 0);
              if ( HMONITORFromDeviceId >= 0 )
              {
                Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v64);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v60);
                v20 = v60;
                v21 = (int *)&v60;
LABEL_45:
                v64 = v20;
                Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v21);
                goto LABEL_47;
              }
              v23 = 1029;
            }
            else
            {
              v23 = 1028;
            }
            wil::details::in1diag3::Return_Hr(
              v23,
              (int)retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
              (void *)HMONITORFromDeviceId,
              (unsigned int)v41,
              (const char *)v42,
              (int)v43);
            v19 = (int *)&v60;
            goto LABEL_71;
          }
        }
        else
        {
          v51 = 0;
          if ( !v63 )
            goto LABEL_29;
          HMONITORFromDeviceId = (*(int (__thiscall **)(_DWORD, struct IImmersiveMonitor *, unsigned __int16 **))(*(_DWORD *)v63 + 28))(
                                   *(_DWORD *)(*(_DWORD *)v63 + 28),
                                   v63,
                                   &v51);
          if ( HMONITORFromDeviceId < 0 )
          {
            v17 = 1003;
            goto LABEL_60;
          }
          if ( !v51 )
          {
LABEL_29:
            ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[80]>();
            v61 = 0;
            Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v61);
            HMONITORFromDeviceId = CProjectionManager::_GetPrimaryMonitor(v8, &v61);
            if ( HMONITORFromDeviceId < 0 )
            {
              v18 = 1010;
LABEL_33:
              wil::details::in1diag3::Return_Hr(
                v18,
                (int)retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
                (void *)HMONITORFromDeviceId,
                (unsigned int)v41,
                (const char *)v42,
                (int)v43);
              v19 = (int *)&v61;
LABEL_71:
              Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v19);
              goto LABEL_72;
            }
            HMONITORFromDeviceId = CProjectionManager::_SwitchAppToThisMonitor(v8, v65, v61, 0);
            if ( HMONITORFromDeviceId < 0 )
            {
              v18 = 1011;
              goto LABEL_33;
            }
            Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v64);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v61);
            v20 = v61;
            v21 = (int *)&v61;
            goto LABEL_45;
          }
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
          (int *)&v64,
          (int)v53);
      }
LABEL_47:
      if ( !v63 )
        goto LABEL_48;
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting - spe"
                                                                             "cifiedTargetDisplay != nullptr");
      v54 = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v54);
      v28 = v58;
      HMONITORFromDeviceId = (*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, int *))(*(_DWORD *)v58 + 116))(
                               *(_DWORD *)(*(_DWORD *)v58 + 116),
                               v58,
                               &v54);
      if ( HMONITORFromDeviceId >= 0 )
      {
        HMONITORFromDeviceId = (*(int (__thiscall **)(_DWORD, int, struct IImmersiveMonitor *, int *))(*(_DWORD *)v54 + 48))(
                                 *(_DWORD *)(*(_DWORD *)v54 + 48),
                                 v54,
                                 v63,
                                 &v47);
        if ( HMONITORFromDeviceId >= 0 )
        {
          if ( v47 )
          {
            HMONITORFromDeviceId = CProjectionManager::_MaximizeViewOnCurrentMonitor(v8, v28);
            if ( HMONITORFromDeviceId < 0 )
            {
              v29 = 1078;
              goto LABEL_70;
            }
          }
          else
          {
            ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[111]>(L"CProjectionManager::_DoStartProjectin"
                                                                                    "g - specifiedTargetDisplay move view"
                                                                                    " to the target display");
            HMONITORFromDeviceId = CProjectionManager::_SwitchAppToThisMonitor(v8, v28, v63, 1);
            if ( HMONITORFromDeviceId < 0 )
            {
              v29 = 1083;
              goto LABEL_70;
            }
          }
          Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v54);
          goto LABEL_75;
        }
        v29 = 1074;
      }
      else
      {
        v29 = 1072;
      }
LABEL_70:
      wil::details::in1diag3::Return_Hr(
        v29,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (void *)HMONITORFromDeviceId,
        (unsigned int)v41,
        (const char *)v42,
        (int)v43);
      v19 = &v54;
      goto LABEL_71;
    }
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[61]>();
    if ( v63 )
    {
      v62 = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v62);
      v33 = v58;
      HMONITORFromDeviceId = (*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, CProjectionManager **))(*(_DWORD *)v58 + 116))(
                               *(_DWORD *)(*(_DWORD *)v58 + 116),
                               v58,
                               &v62);
      if ( HMONITORFromDeviceId < 0 )
      {
        v34 = 1102;
LABEL_89:
        wil::details::in1diag3::Return_Hr(
          v34,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (void *)HMONITORFromDeviceId,
          (unsigned int)v41,
          (const char *)v42,
          (int)v43);
        v30 = (int *)&v62;
        goto LABEL_73;
      }
      HMONITORFromDeviceId = (*(int (__thiscall **)(_DWORD, CProjectionManager *, struct IImmersiveMonitor *, int *))(*(_DWORD *)v62 + 48))(
                               *(_DWORD *)(*(_DWORD *)v62 + 48),
                               v62,
                               v63,
                               &v46);
      if ( HMONITORFromDeviceId < 0 )
      {
        v34 = 1104;
        goto LABEL_89;
      }
      if ( !v46 )
      {
        HMONITORFromDeviceId = -2147023728;
        v34 = 1105;
        goto LABEL_89;
      }
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v62);
    }
    else
    {
      v33 = v58;
    }
    HMONITORFromDeviceId = CProjectionManager::_MaximizeViewOnCurrentMonitor(v8, v33);
    if ( HMONITORFromDeviceId >= 0 )
    {
      if ( (a6 & 2) != 0
        || (HMONITORFromDeviceId = (*(int (__thiscall **)(_DWORD, _DWORD, struct IImmersiveApplication *))(**((_DWORD **)v8 + 37) + 12))(
                                     *(_DWORD *)(**((_DWORD **)v8 + 37) + 12),
                                     *((_DWORD *)v8 + 37),
                                     v33),
            HMONITORFromDeviceId >= 0) )
      {
LABEL_79:
        HMONITORFromDeviceId = CProjectingAppList::Add((RTL_SRWLOCK *)v8 + 26, v52);
        if ( HMONITORFromDeviceId >= 0 )
        {
          if ( v59 && v65 )
          {
            v35 = *(void (__thiscall **)(_DWORD, _DWORD, struct IImmersiveApplication *, struct IImmersiveApplication *))(**((_DWORD **)v8 + 37) + 28);
            v35(v35, *((_DWORD *)v8 + 37), v59, v65);
          }
          v45 = 0;
          wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            &v66,
            0);
          HMONITORFromDeviceId = 0;
          goto LABEL_101;
        }
        v32 = 1118;
        goto LABEL_81;
      }
      v32 = 1113;
    }
    else
    {
      v32 = 1109;
    }
LABEL_81:
    wil::details::in1diag3::Return_Hr(
      v32,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (void *)HMONITORFromDeviceId,
      (unsigned int)v41,
      (const char *)v42,
      (int)v43);
    goto LABEL_101;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v59);
  if ( CProjectingAppList::GetAndRemove((CProjectionManager *)((char *)v8 + 104), v65, &v59) >= 0 )
  {
    if ( SHIsSameObject((int **)v59, v9) )
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v59);
    goto LABEL_18;
  }
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[87]>();
  v56 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v56);
  v13 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)v8 + 4, v49);
  HMONITORFromDeviceId = ApplicationViewHelpers::GetViewForApplication(
                           (int)v65,
                           (IUnknown *)*v13,
                           (ApplicationViewHelpers *)&v56,
                           v41,
                           (struct IImmersiveApplication *)v42,
                           v43);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)v49);
  if ( HMONITORFromDeviceId >= 0 )
  {
    v57 = 0;
    v14 = v56;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v57);
    v15 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v14 + 52))(
                    *(_DWORD *)(*(_DWORD *)v14 + 52),
                    v14,
                    &_GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
                    &v57);
    HMONITORFromDeviceId = (int)v15;
    if ( (int)v15 >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, struct IProjectionContext *, int))(*(_DWORD *)v52 + 52))(
        *(_DWORD *)(*(_DWORD *)v52 + 52),
        v52,
        v57);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v57);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v56);
      goto LABEL_18;
    }
    wil::details::in1diag3::Return_Hr(
      966,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      v15,
      (unsigned int)v41,
      (const char *)v42,
      (int)v43);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v57);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      963,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (void *)HMONITORFromDeviceId,
      (unsigned int)v41,
      (const char *)v42,
      (int)v43);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v56);
LABEL_102:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v59);
LABEL_103:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v63);
  v66 = &ProjectionManagerTelemetry::_DoStartProjectingActivity::`vftable';
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v66);
  if ( v73 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v73, 0xFFFFFFFF) )
    {
      v36 = (volatile signed __int32 *)v73;
      if ( v73 )
      {
        v74 = 0;
        wil::details::shared_buffer::reset(v73 + 37);
        v74 = -1;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v36 + 11));
        if ( *((_DWORD *)v36 + 1) == 1 )
        {
          *((_DWORD *)v36 + 1) = 2;
          v37 = (_QWORD **)wil::details::static_lazy<ProjectionManagerLogging>::get(_lambda_83d54751217f1f1c6ff553e99559aff4_::_lambda_invoker_cdecl_);
          _tlgWriteActivityAutoStop<35184372088832,5>(v37[1], (const GUID *)(v36 + 3));
        }
        *((_DWORD *)v36 + 1) = 3;
        operator delete((void *)v36);
      }
    }
    v73 = 0;
  }
  v74 = 1;
  wil::details::shared_buffer::reset(&v72);
  v74 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v71);
  if ( v69 == 1 )
  {
    v69 = 2;
    v38 = (_QWORD **)wil::details::static_lazy<ProjectionManagerLogging>::get(_lambda_83d54751217f1f1c6ff553e99559aff4_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<35184372088832,5>(v38[1], &v70);
  }
  v69 = 3;
  if ( v68 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v67);
  return HMONITORFromDeviceId;
}
