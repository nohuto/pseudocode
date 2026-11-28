/*
 * XREFs of ?_ProcessClickEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A3E57
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z @ 0x100BD0A0 (-ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z.c)
 *     ?_ProcessItemClickUpEvent@InputDialMenuStateModel@@AAEJH@Z @ 0x102A4B4E (-_ProcessItemClickUpEvent@InputDialMenuStateModel@@AAEJH@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100F0C3A (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ @ 0x10140391 (-Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1028E8B3 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ?reset@?$shared_object@V?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10293403 (-reset@-$shared_object@V-$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0Is.c)
 *     ??4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QAEAAV012@$$QAV012@@Z @ 0x102A1240 (--4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QAEAAV012@$$QAV012@@Z.c)
 *     ?StartActivity@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QAEXH@Z @ 0x102A29B4 (-StartActivity@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QAEXH@Z.c)
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A3D58 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AAEJW4MenuVisibility@@@Z @ 0x102A5D30 (-_SetMenuVisibility@InputDialMenuStateModel@@AAEJW4MenuVisibility@@@Z.c)
 */

void *__thiscall InputDialMenuStateModel::_ProcessClickEvent(InputDialMenuStateModel *this)
{
  int v2; // ecx
  int v3; // eax
  void *v4; // esi
  int v5; // edx
  struct InputDial::InputDialTelemetry *v7; // eax
  unsigned int v8; // eax
  int v9; // [esp-4h] [ebp-DCh]
  unsigned int v10; // [esp+0h] [ebp-D8h]
  const char *v11; // [esp+4h] [ebp-D4h]
  int v12; // [esp+8h] [ebp-D0h]
  void **v13; // [esp+10h] [ebp-C8h] BYREF
  _BYTE v14[12]; // [esp+14h] [ebp-C4h] BYREF
  int v15; // [esp+20h] [ebp-B8h]
  int v16; // [esp+2Ch] [ebp-ACh]
  GUID v17; // [esp+34h] [ebp-A4h] BYREF
  _BYTE v18[104]; // [esp+54h] [ebp-84h] BYREF
  volatile signed __int32 *v19; // [esp+BCh] [ebp-1Ch] BYREF
  volatile signed __int32 *v20; // [esp+C8h] [ebp-10h] BYREF
  int retaddr; // [esp+DCh] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    71,
    "ClickEvent: viewState=%d",
    *((_DWORD *)this + 45));
  v3 = *((_DWORD *)this + 45);
  if ( v3 )
  {
    if ( v3 == 2 )
    {
      if ( *(_DWORD *)this && *(_DWORD *)this != 5 && **((_DWORD **)this + 151) != 1 )
      {
        wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
          (struct wil::details::IFailureCallback *)&v13,
          (int)"MenuDeactivationToHiddenActivity",
          v2);
        v9 = *((_DWORD *)this + 195);
        v13 = &InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::`vftable';
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::StartActivity(
          (InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)&v13,
          v9);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::operator=((char *)this + 580, &v13);
        v13 = &InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::`vftable';
        wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v13);
        wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(&v20);
        wil::details::shared_buffer::reset(&v19);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v18);
        if ( v16 == 1 )
        {
          v16 = 2;
          v7 = InputDial::InputDialTelemetry::Instance();
          _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v7 + 1), &v17);
        }
        v16 = 3;
        if ( v15 )
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
      }
      v8 = *(_DWORD *)this;
      if ( *(_DWORD *)this == 2 )
      {
        (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 44) + 20))(*((_DWORD *)this + 44));
        InputDialMenuStateModel::_SetMenuVisibility(this, 4);
        v8 = *(_DWORD *)this;
      }
      if ( v8 == 4 )
      {
        v4 = InputDialMenuStateModel::_ProcessClickDismissMenuEvent(this);
        if ( (int)v4 < 0 )
        {
          v5 = 865;
          goto LABEL_4;
        }
      }
      else if ( v8 < 2 || v8 == 5 || v8 == 3 )
      {
        v4 = (void *)InputGlobalToolHandler::ExecuteClickCommand(*((InputGlobalToolHandler **)this + 49));
        if ( (int)v4 < 0 )
        {
          v5 = 873;
          goto LABEL_4;
        }
      }
    }
  }
  else
  {
    v4 = (void *)InputGlobalToolHandler::ExecuteClickCommand(*((InputGlobalToolHandler **)this + 49));
    if ( (int)v4 < 0 )
    {
      v5 = 844;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        v5,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v4,
        v10,
        v11,
        v12);
      return v4;
    }
  }
  return 0;
}
