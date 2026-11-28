/*
 * XREFs of _lambda_2121dba436afaa181f3fad873354b144_::operator() @ 0x1014F8CF
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2121dba436afaa181f3fad873354b144___::Run @ 0x101509C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2121dba436afaa181f3fad873354b144___--Run.c)
 * Callees:
 *     ?SetCSMState@TabletModeStateHelper@@QAEXXZ @ 0x100AE12A (-SetCSMState@TabletModeStateHelper@@QAEXXZ.c)
 *     ?SetTMState@TabletModeStateHelper@@QAEXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x100AE206 (-SetTMState@TabletModeStateHelper@@QAEXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100E9E6C (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorT_ea_100E9E6C.c)
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AAEXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x100FDA74 (-HandleSwitchModeTelemetry@TabletModeController@@AAEXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?SaveMode@TabletModeController@@AAEXW4_TABLETMODESTATE@@@Z @ 0x10102434 (-SaveMode@TabletModeController@@AAEXW4_TABLETMODESTATE@@@Z.c)
 *     ?PublishWnfStateData@TabletModeController@@CGXW4_TABLETMODESTATE@@@Z @ 0x10106A95 (-PublishWnfStateData@TabletModeController@@CGXW4_TABLETMODESTATE@@@Z.c)
 *     ?UpdateHideWallpaperIconsForMode@TabletModeController@@AAEXW4_TABLETMODESTATE@@@Z @ 0x10123123 (-UpdateHideWallpaperIconsForMode@TabletModeController@@AAEXW4_TABLETMODESTATE@@@Z.c)
 *     ?SetWindowManagement@TabletModeController@@AAEJW4_TABLETMODESTATE@@@Z @ 0x10123145 (-SetWindowManagement@TabletModeController@@AAEJW4_TABLETMODESTATE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$TabletModeCSMEvent@AAW4CSMState@@AAW41@AAW4TabletModeState@@AAW42@AAW4_TMCTRIGGER@@AAW4SHELLMODE_TRIGGER_CONFIG@@AAH@TabletModeControllerTelemetry@@SGXAAW4CSMState@@0AAW4TabletModeState@@1AAW4_TMCTRIGGER@@AAW4SHELLMODE_TRIGGER_CONFIG@@AAH@Z @ 0x1014F5E6 (--$TabletModeCSMEvent@AAW4CSMState@@AAW41@AAW4TabletModeState@@AAW42@AAW4_TMCTRIGGER@@AAW4SHELLM.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x101EDA54 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1SetMode@TabletModeControllerTelemetry@@QAE@XZ @ 0x103B4640 (--1SetMode@TabletModeControllerTelemetry@@QAE@XZ.c)
 *     ?NotifyTabletModeChangeListeners@TabletModeController@@CGXPAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x103B4CA7 (-NotifyTabletModeChangeListeners@TabletModeController@@CGXPAUIObjectArray@@W4_TABLETMODESTATE@@@.c)
 *     ?StartActivity@SetMode@TabletModeControllerTelemetry@@QAEXHH@Z @ 0x103B52F9 (-StartActivity@SetMode@TabletModeControllerTelemetry@@QAEXHH@Z.c)
 */

void *__thiscall lambda_2121dba436afaa181f3fad873354b144_::operator()(int *this)
{
  void *v2; // eax
  void *v3; // esi
  int v4; // ecx
  int v5; // ecx
  int v6; // edx
  unsigned __int64 v8; // [esp-14h] [ebp-E4h]
  WPARAM v9; // [esp-8h] [ebp-D8h]
  int v10; // [esp-4h] [ebp-D4h]
  LPARAM v11; // [esp+0h] [ebp-D0h]
  unsigned int v12; // [esp+0h] [ebp-D0h]
  const char *v13; // [esp+4h] [ebp-CCh]
  int v14; // [esp+8h] [ebp-C8h] BYREF
  int v15; // [esp+Ch] [ebp-C4h] BYREF
  _DWORD v16[47]; // [esp+10h] [ebp-C0h] BYREF
  int retaddr; // [esp+D4h] [ebp+4h]

  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (int)"SetMode",
    (int)this);
  v10 = *this;
  v16[0] = &TabletModeControllerTelemetry::SetMode::`vftable';
  TabletModeControllerTelemetry::SetMode::StartActivity((TabletModeControllerTelemetry::SetMode *)v16, this[1], v10);
  TabletModeController::PublishWnfStateData((void *)*this);
  HIDWORD(v9) = L"UserInteractionMode";
  LODWORD(v9) = 0;
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, v9, v11);
  v2 = (void *)TabletModeController::SetWindowManagement(this[3], *this);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    TabletModeController::NotifyTabletModeChangeListeners(this[2], *this);
    TabletModeController::HandleSwitchModeTelemetry((RTL_SRWLOCK *)this[3], *this, this[1]);
    TabletModeController::SaveMode(*this);
    TabletModeController::UpdateHideWallpaperIconsForMode(this[3], *this);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v4);
    v14 = 1;
    v15 = 1;
    (*(void (__thiscall **)(_DWORD, int, int *, int *))(*(_DWORD *)(this[3] + 52) + 24))(
      *(_DWORD *)(*(_DWORD *)(this[3] + 52) + 24),
      this[3] + 52,
      &v14,
      &v15);
    v5 = this[3];
    v6 = v15;
    *(_DWORD *)(v5 + 356) = v14;
    *(_DWORD *)(v5 + 360) = v6;
    TabletModeStateHelper::SetTMState((_DWORD *)(this[3] + 336), *this, this[1]);
    TabletModeStateHelper::SetCSMState((TabletModeStateHelper *)(this[3] + 336));
    HIDWORD(v8) = this[3] + 348;
    LODWORD(v8) = this[3] + 344;
    TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &,enum SHELLMODE_TRIGGER_CONFIG &,int &>(
      (_DWORD *)(this[3] + 336),
      (_DWORD *)(this[3] + 340),
      v8,
      (_DWORD *)(this[3] + 352),
      (_DWORD *)(this[3] + 356),
      (_DWORD *)(this[3] + 360));
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      725,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v2,
      v12,
      v13,
      v14);
  }
  TabletModeControllerTelemetry::SetMode::~SetMode((TabletModeControllerTelemetry::SetMode *)v16);
  return v3;
}
