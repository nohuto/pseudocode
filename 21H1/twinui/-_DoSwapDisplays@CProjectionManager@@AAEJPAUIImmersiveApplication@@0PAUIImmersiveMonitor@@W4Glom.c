/*
 * XREFs of ?_DoSwapDisplays@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x10343890
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z @ 0x10342559 (-_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1009C978 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1009CBFB (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Destroy@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1009CC5E (-Destroy@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100AB7F7 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@P.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?get@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QAEPAVProjectionManagerLogging@@P6AXXZ@Z @ 0x100CD2FF (-get@-$static_lazy@VProjectionManagerLogging@@@details@wil@@QAEPAVProjectionManagerLogging@@P6AX.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??$ScreenMode@ABW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QAEXABW4ScreenMode@CProjectionManager@@@Z @ 0x1033F068 (--$ScreenMode@ABW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@Q.c)
 *     ??$TraceDbgMsg@AAY0EB@$$CBG@ProjectionManagerTelemetry@@SGXAAY0EB@$$CBG@Z @ 0x1033F307 (--$TraceDbgMsg@AAY0EB@$$CBG@ProjectionManagerTelemetry@@SGXAAY0EB@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AAY0GP@$$CBG@ProjectionManagerTelemetry@@SGXAAY0GP@$$CBG@Z @ 0x1033F33B (--$TraceDbgMsg@AAY0GP@$$CBG@ProjectionManagerTelemetry@@SGXAAY0GP@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AAY0GB@$$CBG@ProjectionManagerTelemetry@@SGXAAY0GB@$$CBG@Z @ 0x1033F3AF (--$TraceDbgMsg@AAY0GB@$$CBG@ProjectionManagerTelemetry@@SGXAAY0GB@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AAY0GK@$$CBG@ProjectionManagerTelemetry@@SGXAAY0GK@$$CBG@Z @ 0x1033F80C (--$TraceDbgMsg@AAY0GK@$$CBG@ProjectionManagerTelemetry@@SGXAAY0GK@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AAY0GN@$$CBG@ProjectionManagerTelemetry@@SGXAAY0GN@$$CBG@Z @ 0x1033F840 (--$TraceDbgMsg@AAY0GN@$$CBG@ProjectionManagerTelemetry@@SGXAAY0GN@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AAY0HB@$$CBG@ProjectionManagerTelemetry@@SGXAAY0HB@$$CBG@Z @ 0x1033F874 (--$TraceDbgMsg@AAY0HB@$$CBG@ProjectionManagerTelemetry@@SGXAAY0HB@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AAY0HC@$$CBG@ProjectionManagerTelemetry@@SGXAAY0HC@$$CBG@Z @ 0x1033F8A8 (--$TraceDbgMsg@AAY0HC@$$CBG@ProjectionManagerTelemetry@@SGXAAY0HC@$$CBG@Z.c)
 *     ?StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QAEXPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@KK@Z @ 0x1034173E (-StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QAEXPAUIImmersiveApplication@.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AAE?AW4ScreenMode@1@XZ @ 0x10343F3A (-_GetCachedScreenMode@CProjectionManager@@AAE-AW4ScreenMode@1@XZ.c)
 *     ?_MoveToNextMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIImmersiveMonitor@@_N@Z @ 0x10344357 (-_MoveToNextMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIImmersiveMonitor@@_N@Z.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIImmersiveMonitor@@_N@Z @ 0x103446E0 (-_SwitchAppToThisMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIImmersiveMonitor@.c)
 */

void *__thiscall CProjectionManager::_DoSwapDisplays(
        CProjectionManager *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        struct IImmersiveMonitor *a4,
        unsigned int a5,
        unsigned int a6)
{
  struct IImmersiveApplication *v7; // edi
  int CachedScreenMode; // esi
  void *v9; // eax
  void *Monitor; // esi
  int v11; // edx
  int v12; // eax
  volatile signed __int32 *v13; // edi
  _QWORD **v14; // eax
  _QWORD **v15; // eax
  unsigned int v17; // [esp+0h] [ebp-F4h]
  const char *v18; // [esp+4h] [ebp-F0h]
  int v19; // [esp+8h] [ebp-ECh]
  int v20; // [esp+10h] [ebp-E4h] BYREF
  struct IImmersiveMonitor *v21; // [esp+14h] [ebp-E0h]
  struct IImmersiveApplication *v22; // [esp+18h] [ebp-DCh]
  struct IImmersiveMonitor *v23; // [esp+1Ch] [ebp-D8h] BYREF
  struct IImmersiveMonitor *v24; // [esp+20h] [ebp-D4h] BYREF
  void **v25; // [esp+24h] [ebp-D0h] BYREF
  _BYTE v26[12]; // [esp+28h] [ebp-CCh] BYREF
  int v27; // [esp+34h] [ebp-C0h]
  int v28; // [esp+40h] [ebp-B4h]
  GUID v29; // [esp+48h] [ebp-ACh] BYREF
  _BYTE v30[104]; // [esp+68h] [ebp-8Ch] BYREF
  volatile signed __int32 *v31; // [esp+D0h] [ebp-24h] BYREF
  volatile signed __int32 **v32; // [esp+DCh] [ebp-18h]
  int v33; // [esp+F0h] [ebp-4h]
  int retaddr; // [esp+F8h] [ebp+4h]

  v7 = a3;
  v22 = a2;
  v21 = a4;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v25,
    (int)"_DoSwapDisplaysActivity",
    (int)this);
  v25 = &ProjectionManagerTelemetry::_DoSwapDisplaysActivity::`vftable';
  ProjectionManagerTelemetry::_DoSwapDisplaysActivity::StartActivity(
    (ProjectionManagerTelemetry::_DoSwapDisplaysActivity *)&v25,
    a2,
    a3,
    a4,
    a5,
    a6);
  CachedScreenMode = CProjectionManager::_GetCachedScreenMode(this);
  v20 = CachedScreenMode;
  ProjectionManagerTelemetry::_DoStartProjectingActivity::ScreenMode<enum CProjectionManager::ScreenMode const &>(
    &v25,
    &v20);
  if ( CachedScreenMode != 3 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[65]>();
    goto LABEL_47;
  }
  v23 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v23);
  v9 = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, struct IImmersiveMonitor **))(*(_DWORD *)v22 + 116))(
                 *(_DWORD *)(*(_DWORD *)v22 + 116),
                 v22,
                 &v23);
  Monitor = v9;
  if ( (int)v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1142,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      v9,
      v17,
      v18,
      v19);
LABEL_40:
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v23);
    goto LABEL_48;
  }
  v24 = 0;
  if ( a3 )
  {
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v24);
    Monitor = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, struct IImmersiveMonitor **))(*(_DWORD *)a3 + 116))(
                        *(_DWORD *)(*(_DWORD *)a3 + 116),
                        a3,
                        &v24);
    if ( (int)Monitor < 0 )
    {
      v11 = 1146;
LABEL_39:
      wil::details::in1diag3::Return_Hr(
        v11,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        Monitor,
        v17,
        v18,
        v19);
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v24);
      goto LABEL_40;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=((int *)&v24, (int)v21);
  }
  v12 = SHIsSameObject((int **)v24, (int **)v23);
  if ( (a5 & 2) == 0 )
  {
    if ( v12 )
    {
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[114]>();
      if ( a3 )
      {
        Monitor = (void *)CProjectionManager::_MoveToNextMonitor(this, a3, v24, 0);
        if ( (int)Monitor < 0 )
        {
          v11 = 1164;
          goto LABEL_39;
        }
      }
      v7 = v22;
      Monitor = (void *)CProjectionManager::_SwitchAppToThisMonitor(this, v22, v24, 1);
      if ( (int)Monitor < 0 )
      {
        v11 = 1166;
        goto LABEL_39;
      }
    }
    else
    {
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[111]>(L"CProjectionManager::_DoSwapDisplays - move "
                                                                              "anchor to the target's display and maximiz"
                                                                              "e target where anchor was");
      if ( a3 )
      {
        Monitor = (void *)CProjectionManager::_SwitchAppToThisMonitor(this, a3, v23, 0);
        if ( (int)Monitor < 0 )
        {
          v11 = 1173;
          goto LABEL_39;
        }
      }
      v7 = v22;
      Monitor = (void *)CProjectionManager::_SwitchAppToThisMonitor(this, v22, v24, 1);
      if ( (int)Monitor < 0 )
      {
        v11 = 1175;
        goto LABEL_39;
      }
    }
LABEL_44:
    (*(void (__thiscall **)(_DWORD, _DWORD *, struct IImmersiveApplication *))(**((_DWORD **)this + 37) + 12))(
      *(_DWORD *)(**((_DWORD **)this + 37) + 12),
      *((_DWORD **)this + 37),
      v7);
    goto LABEL_45;
  }
  if ( (a6 & 2) == 0 )
  {
    if ( v12 )
    {
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[113]>();
      Monitor = (void *)CProjectionManager::_MoveToNextMonitor(this, v22, v23, 1);
      if ( (int)Monitor < 0 )
      {
        v11 = 1189;
        goto LABEL_39;
      }
      if ( !a3 )
        goto LABEL_45;
      Monitor = (void *)CProjectionManager::_SwitchAppToThisMonitor(this, a3, v23, 0);
      if ( (int)Monitor < 0 )
      {
        v11 = 1192;
        goto LABEL_39;
      }
    }
    else
    {
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[111]>(L"CProjectionManager::_DoSwapDisplays - move "
                                                                              "target to the anchor's display and maximiz"
                                                                              "e anchor where target was");
      Monitor = (void *)CProjectionManager::_SwitchAppToThisMonitor(this, v22, v24, 1);
      if ( (int)Monitor < 0 )
      {
        v11 = 1198;
        goto LABEL_39;
      }
      if ( !a3 )
        goto LABEL_45;
      Monitor = (void *)CProjectionManager::_SwitchAppToThisMonitor(this, a3, v23, 0);
      if ( (int)Monitor < 0 )
      {
        v11 = 1201;
        goto LABEL_39;
      }
    }
    goto LABEL_44;
  }
  if ( !v12 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[109]>();
    if ( a3 )
    {
      Monitor = (void *)CProjectionManager::_SwitchAppToThisMonitor(this, a3, v23, 0);
      if ( (int)Monitor < 0 )
      {
        v11 = 1221;
        goto LABEL_39;
      }
    }
    Monitor = (void *)CProjectionManager::_SwitchAppToThisMonitor(this, v22, v24, 1);
    if ( (int)Monitor < 0 )
    {
      v11 = 1223;
      goto LABEL_39;
    }
    if ( (a5 & 4) == 0 || !a3 )
      goto LABEL_45;
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[106]>();
    goto LABEL_44;
  }
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoSwapDisplays - target and"
                                                                         " anchor both visible on same monitor; don't swap");
LABEL_45:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v24);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v23);
LABEL_47:
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v25, 0);
  Monitor = 0;
LABEL_48:
  v25 = &ProjectionManagerTelemetry::_DoSwapDisplaysActivity::`vftable';
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v25);
  if ( v32 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v32, 0xFFFFFFFF) )
    {
      v13 = (volatile signed __int32 *)v32;
      if ( v32 )
      {
        v33 = 0;
        wil::details::shared_buffer::reset(v32 + 37);
        v33 = -1;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v13 + 11));
        if ( *((_DWORD *)v13 + 1) == 1 )
        {
          *((_DWORD *)v13 + 1) = 2;
          v14 = (_QWORD **)wil::details::static_lazy<ProjectionManagerLogging>::get(_lambda_83d54751217f1f1c6ff553e99559aff4_::_lambda_invoker_cdecl_);
          _tlgWriteActivityAutoStop<35184372088832,5>(v14[1], (const GUID *)(v13 + 3));
        }
        *((_DWORD *)v13 + 1) = 3;
        operator delete((void *)v13);
      }
    }
    v32 = 0;
  }
  v33 = 1;
  wil::details::shared_buffer::reset(&v31);
  v33 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v30);
  if ( v28 == 1 )
  {
    v28 = 2;
    v15 = (_QWORD **)wil::details::static_lazy<ProjectionManagerLogging>::get(_lambda_83d54751217f1f1c6ff553e99559aff4_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<35184372088832,5>(v15[1], &v29);
  }
  v28 = 3;
  if ( v27 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v26);
  return Monitor;
}
