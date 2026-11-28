/*
 * XREFs of _lambda_b1dc2ac852c2ac3d91b25142cf6b774e_::operator() @ 0x1800D1FD8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b1dc2ac852c2ac3d91b25142cf6b774e___::Run @ 0x1800D2E40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b1dc2ac852c2ac3d91b25142cf6b774e___--Run.c)
 * Callees:
 *     ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x180021968 (-SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1800292D4 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003C8AC (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x18003EE28 (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x18003EF94 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x180042890 (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x1800887BC (-PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z.c)
 *     ?UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x18009C6FC (-UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z @ 0x18009C728 (-SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x1800D2F28 (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18019969C (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1SetMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x1803D8DA4 (--1SetMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     ?NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x1803D98BC (-NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@.c)
 *     ?StartActivity@SetMode@TabletModeControllerTelemetry@@QEAAXHH@Z @ 0x1803DA124 (-StartActivity@SetMode@TabletModeControllerTelemetry@@QEAAXHH@Z.c)
 */

__int64 __fastcall lambda_b1dc2ac852c2ac3d91b25142cf6b774e_::operator()(unsigned int *a1)
{
  int v2; // r8d
  int v3; // edx
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // edx
  _DWORD *v10; // rdx
  unsigned int v11; // r8d
  unsigned int *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v17; // [rsp+40h] [rbp-168h] BYREF
  int v18[3]; // [rsp+44h] [rbp-164h] BYREF
  _QWORD v19[40]; // [rsp+50h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v19,
    (__int64)"SetMode");
  v2 = *a1;
  v3 = a1[1];
  v19[0] = &TabletModeControllerTelemetry::SetMode::`vftable';
  TabletModeControllerTelemetry::SetMode::StartActivity((TabletModeControllerTelemetry::SetMode *)v19, v3, v2);
  TabletModeController::PublishWnfStateData(*a1);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"UserInteractionMode");
  v4 = TabletModeController::SetWindowManagement(*((_QWORD *)a1 + 2), *a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    TabletModeController::NotifyTabletModeChangeListeners(*((_QWORD *)a1 + 1), *a1);
    TabletModeController::HandleSwitchModeTelemetry(*((_QWORD *)a1 + 2), *a1, a1[1]);
    TabletModeController::SaveMode(v6, *a1);
    TabletModeController::UpdateHideWallpaperIconsForMode(*((_QWORD *)a1 + 2), *a1);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v19);
    v7 = *((_QWORD *)a1 + 2) + 104LL;
    v18[0] = 1;
    v17 = 1;
    (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v7 + 48LL))(v7, v18, &v17);
    v8 = *((_QWORD *)a1 + 2);
    v9 = v17;
    *(_DWORD *)(v8 + 592) = v18[0];
    *(_DWORD *)(v8 + 596) = v9;
    LODWORD(v8) = *a1;
    v10 = (_DWORD *)*((_QWORD *)a1 + 2);
    v11 = a1[1];
    v10[145] = v10[146];
    v10[147] = v11;
    v10[146] = v8 == 1;
    TabletModeStateHelper::SetCSMState((TabletModeStateHelper *)(*((_QWORD *)a1 + 2) + 572LL));
    v12 = (unsigned int *)(*((_QWORD *)a1 + 2) + 572LL);
    if ( TabletModeControllerTelemetry::IsEnabled(v13) )
    {
      wil::details::static_lazy<TabletModeControllerTelemetry>::get(
        v14,
        _lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
      TabletModeControllerTelemetry::TabletModeCSMEvent_(v15, *v12, v12[1], v12[2], v12[3], v12[4], v12[5], v12[6]);
    }
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D5,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v4);
  }
  TabletModeControllerTelemetry::SetMode::~SetMode((TabletModeControllerTelemetry::SetMode *)v19);
  return v5;
}
