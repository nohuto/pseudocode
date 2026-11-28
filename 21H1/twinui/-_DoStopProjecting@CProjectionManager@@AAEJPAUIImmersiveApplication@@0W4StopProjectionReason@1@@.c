/*
 * XREFs of ?_DoStopProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1034353C
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UAGJPAUIImmersiveApplication@@PAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x1009C790 (-HandleClosingProjectionApp@CProjectionManager@@UAGJPAUIImmersiveApplication@@PAW4CLOSE_PROJECTI.c)
 *     ?ApplicationChanged@CProjectionManager@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x100AB350 (-ApplicationChanged@CProjectionManager@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND.c)
 *     ?OnAppRemovedFromSwitchers@CProjectionManager@@UAGJPAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x10341010 (-OnAppRemovedFromSwitchers@CProjectionManager@@UAGJPAUIImmersiveApplication@@W4SWITCHER_REMOVAL_.c)
 *     ?_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z @ 0x10342559 (-_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1009C978 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1009CBFB (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Destroy@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1009CC5E (-Destroy@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?get@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QAEPAVProjectionManagerLogging@@P6AXXZ@Z @ 0x100CD2FF (-get@-$static_lazy@VProjectionManagerLogging@@@details@wil@@QAEPAVProjectionManagerLogging@@P6AX.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??$RevertScreenMode@AA_N@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QAEXAA_N@Z @ 0x1033F013 (--$RevertScreenMode@AA_N@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QAEXAA_N@Z.c)
 *     ??$TraceDbgMsg@AAY0EI@$$CBGAA_N@ProjectionManagerTelemetry@@SGXAAY0EI@$$CBGAA_N@Z @ 0x1033F42F (--$TraceDbgMsg@AAY0EI@$$CBGAA_N@ProjectionManagerTelemetry@@SGXAAY0EI@$$CBGAA_N@Z.c)
 *     ??$TraceDbgMsg@AAY0FH@$$CBGABJ@ProjectionManagerTelemetry@@SGXAAY0FH@$$CBGABJ@Z @ 0x1033F696 (--$TraceDbgMsg@AAY0FH@$$CBGABJ@ProjectionManagerTelemetry@@SGXAAY0FH@$$CBGABJ@Z.c)
 *     ?GetAndClearRevertScreenMode@CProjectingAppList@@QAE_NXZ @ 0x10340957 (-GetAndClearRevertScreenMode@CProjectingAppList@@QAE_NXZ.c)
 *     ?GetProjectionContext@CProjectingAppList@@QAEJPAUIImmersiveApplication@@PAPAUIProjectionContext@@@Z @ 0x10340B9A (-GetProjectionContext@CProjectingAppList@@QAEJPAUIImmersiveApplication@@PAPAUIProjectionContext@.c)
 *     ?Remove@CProjectingAppList@@QAEJPAUIImmersiveApplication@@@Z @ 0x10341113 (-Remove@CProjectingAppList@@QAEJPAUIImmersiveApplication@@@Z.c)
 *     ?StartActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QAEXPAUIImmersiveApplication@@0K@Z @ 0x10341662 (-StartActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QAEXPAUIImmersiveApplicatio.c)
 *     ?_DisconnectDisplayIfNeeded@CProjectionManager@@AAEJPAUIProjectionContext@@@Z @ 0x1034248A (-_DisconnectDisplayIfNeeded@CProjectionManager@@AAEJPAUIProjectionContext@@@Z.c)
 *     ?_RestoreViewPosition@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIProjectionContext@@@Z @ 0x10344480 (-_RestoreViewPosition@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIProjectionContext@@@.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIImmersiveMonitor@@_N@Z @ 0x103446E0 (-_SwitchAppToThisMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIImmersiveMonitor@.c)
 *     ?CcdSetDisplayProjectionMode@@YGJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x103E295D (-CcdSetDisplayProjectionMode@@YGJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z.c)
 */

void *__thiscall CProjectionManager::_DoStopProjecting(
        CProjectionManager *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        unsigned int a4)
{
  RTL_SRWLOCK *v5; // esi
  void *ProjectionContext; // eax
  void *v7; // edi
  int v8; // ecx
  int v9; // edx
  int *v10; // ecx
  void (__thiscall *v11)(_DWORD, _DWORD, struct IImmersiveApplication *, struct IImmersiveApplication *); // ecx
  int *v12; // ecx
  CProjectionManager *v13; // ecx
  int v14; // edi
  int v15; // edx
  int v16; // ecx
  struct IProjectionContext *v17; // ecx
  volatile signed __int32 *v18; // esi
  _QWORD **v19; // eax
  _QWORD **v20; // eax
  enum DISPLAYCONFIG_TOPOLOGY_ID v22; // [esp+0h] [ebp-F4h]
  const char *v23; // [esp+4h] [ebp-F0h]
  int v24; // [esp+8h] [ebp-ECh]
  CProjectionManager *v25; // [esp+10h] [ebp-E4h] BYREF
  int v26; // [esp+14h] [ebp-E0h] BYREF
  struct IProjectionContext *v27; // [esp+18h] [ebp-DCh] BYREF
  struct IImmersiveApplication *v28; // [esp+1Ch] [ebp-D8h] BYREF
  char v29; // [esp+23h] [ebp-D1h] BYREF
  void **v30; // [esp+24h] [ebp-D0h] BYREF
  _BYTE v31[12]; // [esp+28h] [ebp-CCh] BYREF
  int v32; // [esp+34h] [ebp-C0h]
  int v33; // [esp+40h] [ebp-B4h]
  GUID v34; // [esp+48h] [ebp-ACh] BYREF
  _BYTE v35[104]; // [esp+68h] [ebp-8Ch] BYREF
  volatile signed __int32 *v36; // [esp+D0h] [ebp-24h] BYREF
  volatile signed __int32 **v37; // [esp+DCh] [ebp-18h]
  int v38; // [esp+F0h] [ebp-4h]
  int retaddr; // [esp+F8h] [ebp+4h]

  v25 = this;
  v28 = a3;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v30,
    (int)"_DoStopProjectingActivity",
    (int)this);
  v30 = &ProjectionManagerTelemetry::_DoStopProjectingActivity::`vftable';
  ProjectionManagerTelemetry::_DoStopProjectingActivity::StartActivity(
    (ProjectionManagerTelemetry::_DoStopProjectingActivity *)&v30,
    a2,
    a3,
    a4);
  v27 = 0;
  v5 = (RTL_SRWLOCK *)((char *)this + 104);
  ProjectionContext = (void *)CProjectingAppList::GetProjectionContext(v5, a2, &v27);
  v7 = ProjectionContext;
  if ( (int)ProjectionContext < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1248,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      ProjectionContext,
      v22,
      v23,
      v24);
    goto LABEL_22;
  }
  CProjectingAppList::Remove(v5, a2);
  v29 = CProjectingAppList::GetAndClearRevertScreenMode(v5);
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[72],bool &>(v8, (unsigned __int8 *)&v29);
  ProjectionManagerTelemetry::_DoStopProjectingActivity::RevertScreenMode<bool &>(&v30, &v29);
  if ( v28 )
  {
    v26 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v26);
    v7 = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, int *))(*(_DWORD *)a2 + 116))(
                   *(_DWORD *)(*(_DWORD *)a2 + 116),
                   a2,
                   &v26);
    if ( (int)v7 < 0 )
    {
      v9 = 1263;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        v9,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        v7,
        v22,
        v23,
        v24);
      v10 = &v26;
LABEL_16:
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v10);
      goto LABEL_22;
    }
    v7 = (void *)CProjectionManager::_RestoreViewPosition(v25, v28, v27);
    if ( (int)v7 < 0 )
    {
      v9 = 1266;
      goto LABEL_8;
    }
    v11 = *(void (__thiscall **)(_DWORD, _DWORD, struct IImmersiveApplication *, struct IImmersiveApplication *))(**((_DWORD **)v25 + 37) + 28);
    v11(v11, *((_DWORD *)v25 + 37), a2, v28);
    v12 = &v26;
    goto LABEL_18;
  }
  v26 = (*(int (__thiscall **)(_DWORD, struct IProjectionContext *))(*(_DWORD *)v27 + 16))(
          *(_DWORD *)(*(_DWORD *)v27 + 16),
          v27);
  if ( v26 )
  {
    v28 = 0;
    v14 = *((_DWORD *)v25 + 36);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v28);
    v7 = (void *)(*(int (__thiscall **)(_DWORD, int, int, struct IImmersiveApplication **))(*(_DWORD *)v14 + 24))(
                   *(_DWORD *)(*(_DWORD *)v14 + 24),
                   v14,
                   v26,
                   &v28);
    if ( (int)v7 >= 0 )
    {
      v7 = (void *)CProjectionManager::_SwitchAppToThisMonitor(v25, a2, v28, 1);
      if ( (int)v7 >= 0 )
      {
        v12 = (int *)&v28;
LABEL_18:
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v12);
        goto LABEL_19;
      }
      v15 = 1282;
    }
    else
    {
      v15 = 1281;
    }
    wil::details::in1diag3::Return_Hr(
      v15,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      v7,
      v22,
      v23,
      v24);
    v10 = (int *)&v28;
    goto LABEL_16;
  }
LABEL_19:
  if ( v29 )
  {
    v25 = (CProjectionManager *)CcdSetDisplayProjectionMode(v22);
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[87],long const &>(v16, &v25);
  }
  CProjectionManager::_DisconnectDisplayIfNeeded(v13, v27);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v30, 0);
  v7 = 0;
LABEL_22:
  v17 = v27;
  if ( v27 )
  {
    v27 = 0;
    (*(void (__thiscall **)(_DWORD, struct IProjectionContext *))(*(_DWORD *)v17 + 8))(
      *(_DWORD *)(*(_DWORD *)v17 + 8),
      v17);
  }
  v30 = &ProjectionManagerTelemetry::_DoStopProjectingActivity::`vftable';
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v30);
  if ( v37 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v37, 0xFFFFFFFF) )
    {
      v18 = (volatile signed __int32 *)v37;
      if ( v37 )
      {
        v38 = 0;
        wil::details::shared_buffer::reset(v37 + 37);
        v38 = -1;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v18 + 11));
        if ( *((_DWORD *)v18 + 1) == 1 )
        {
          *((_DWORD *)v18 + 1) = 2;
          v19 = (_QWORD **)wil::details::static_lazy<ProjectionManagerLogging>::get(_lambda_83d54751217f1f1c6ff553e99559aff4_::_lambda_invoker_cdecl_);
          _tlgWriteActivityAutoStop<35184372088832,5>(v19[1], (const GUID *)(v18 + 3));
        }
        *((_DWORD *)v18 + 1) = 3;
        operator delete((void *)v18);
      }
    }
    v37 = 0;
  }
  v38 = 1;
  wil::details::shared_buffer::reset(&v36);
  v38 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v35);
  if ( v33 == 1 )
  {
    v33 = 2;
    v20 = (_QWORD **)wil::details::static_lazy<ProjectionManagerLogging>::get(_lambda_83d54751217f1f1c6ff553e99559aff4_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<35184372088832,5>(v20[1], &v34);
  }
  v33 = 3;
  if ( v32 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v31);
  return v7;
}
