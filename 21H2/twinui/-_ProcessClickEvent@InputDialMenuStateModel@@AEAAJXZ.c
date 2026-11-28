/*
 * XREFs of ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180284230
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18002BF24 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x180284A64 (-_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C3C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003F4E8 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180266704 (--1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802805D4 (--4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?StartActivity@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAXH@Z @ 0x18028245C (-StartActivity@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAXH@Z.c)
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802840C4 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x180285BBC (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x180287BA8 (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 */

__int64 __fastcall InputDialMenuStateModel::_ProcessClickEvent(InputDialMenuStateModel *this)
{
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rdx
  unsigned int v6; // ecx
  int v7; // edx
  int v8; // eax
  _QWORD v9[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x348u,
    "ClickEvent: viewState=%d",
    *((_DWORD *)this + 88));
  v2 = *((_DWORD *)this + 88);
  if ( v2 )
  {
    if ( v2 == 2 )
    {
      v6 = *(_DWORD *)this;
      if ( *(_DWORD *)this && v6 != 5 && **((_DWORD **)this + 127) != 1 )
      {
        wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
          (struct wil::details::IFailureCallback *)v9,
          (__int64)"MenuDeactivationToHiddenActivity");
        v7 = *((_DWORD *)this + 326);
        v9[0] = &InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::`vftable';
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::StartActivity(
          (InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)v9,
          v7);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::operator=((__int64)this + 968, (__int64)v9);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::~MenuDeactivationToHiddenActivity((InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)v9);
        v6 = *(_DWORD *)this;
      }
      if ( v6 == 2 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 43) + 40LL))(*((_QWORD *)this + 43));
        InputDialMenuStateModel::_SetMenuVisibility(this, 4LL);
        v6 = *(_DWORD *)this;
      }
      if ( v6 == 4 )
      {
        v3 = InputDialMenuStateModel::_ProcessClickDismissMenuEvent((InputGlobalToolHandler **)this);
        if ( v3 < 0 )
        {
          v4 = 866LL;
          goto LABEL_4;
        }
      }
      else if ( v6 <= 5 )
      {
        v8 = 43;
        if ( _bittest(&v8, v6) )
        {
          v3 = InputGlobalToolHandler::ExecuteClickCommand(*((InputGlobalToolHandler **)this + 47));
          if ( v3 < 0 )
          {
            v4 = 874LL;
            goto LABEL_4;
          }
        }
      }
    }
  }
  else
  {
    v3 = InputGlobalToolHandler::ExecuteClickCommand(*((InputGlobalToolHandler **)this + 47));
    if ( v3 < 0 )
    {
      v4 = 845LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v3);
      return (unsigned int)v3;
    }
  }
  return 0LL;
}
