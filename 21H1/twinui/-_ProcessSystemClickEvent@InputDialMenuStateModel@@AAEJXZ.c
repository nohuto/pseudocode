/*
 * XREFs of ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A5191
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z @ 0x100BD0A0 (-ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@@Z @ 0x100AEDBC (-ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100F0C3A (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ @ 0x10140391 (-Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1028E8B3 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ?reset@?$shared_object@V?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10293403 (-reset@-$shared_object@V-$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0Is.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@_N@Z @ 0x102A0B35 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgRefle_ea_102A0B35.c)
 *     ??4MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QAEAAV012@$$QAV012@@Z @ 0x102A1181 (--4MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QAEAAV012@$$QAV012@@Z.c)
 *     ??4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QAEAAV012@$$QAV012@@Z @ 0x102A1240 (--4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QAEAAV012@$$QAV012@@Z.c)
 *     ?StartActivity@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QAEXH@Z @ 0x102A2928 (-StartActivity@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QAEXH@Z.c)
 *     ?StartActivity@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QAEXH@Z @ 0x102A29B4 (-StartActivity@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QAEXH@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x102A2CC2 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QAEXXZ @ 0x102A3756 (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QAEXXZ.c)
 *     ?UpdateShowMenuActivityState@InputDialMenuStateModel@@QAEJXZ @ 0x102A37DF (-UpdateShowMenuActivityState@InputDialMenuStateModel@@QAEJXZ.c)
 *     ?_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AAEXPA_N@Z @ 0x102A3AC7 (-_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AAEXPA_N@Z.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AAEJXZ @ 0x102A3C9F (-_EnsureMenuPopulated@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A3D58 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AAEJW4MenuVisibility@@@Z @ 0x102A5D30 (-_SetMenuVisibility@InputDialMenuStateModel@@AAEJW4MenuVisibility@@@Z.c)
 *     ?ResetInputDialAngleParameters@InputGlobalToolHandler@@QAEJXZ @ 0x102A80A7 (-ResetInputDialAngleParameters@InputGlobalToolHandler@@QAEJXZ.c)
 */

void *__thiscall InputDialMenuStateModel::_ProcessSystemClickEvent(InputDialMenuStateModel *this)
{
  int v2; // ecx
  unsigned int v3; // eax
  struct InputDial::InputDialTelemetry *v4; // eax
  void *updated; // esi
  int v6; // edx
  int v7; // edi
  int v8; // ecx
  struct InputDial::InputDialTelemetry *v9; // eax
  int v10; // ecx
  int v12; // edx
  int v13; // edi
  struct InputDial::InputDialTelemetry *v14; // eax
  int v15; // edi
  struct InputDial::InputDialTelemetry *v16; // eax
  struct InputDial::InputDialTelemetry *v17; // eax
  int v18; // [esp-4h] [ebp-33Ch]
  int v19; // [esp-4h] [ebp-33Ch]
  int v20; // [esp-4h] [ebp-33Ch]
  unsigned int v21; // [esp+0h] [ebp-338h]
  const char *v22; // [esp+4h] [ebp-334h]
  int v23; // [esp+8h] [ebp-330h]
  LARGE_INTEGER SystemTime; // [esp+10h] [ebp-328h] BYREF
  int v25; // [esp+1Ch] [ebp-31Ch] BYREF
  int v26; // [esp+20h] [ebp-318h] BYREF
  bool v27; // [esp+27h] [ebp-311h] BYREF
  void **v28; // [esp+28h] [ebp-310h] BYREF
  _BYTE v29[12]; // [esp+2Ch] [ebp-30Ch] BYREF
  int v30; // [esp+38h] [ebp-300h]
  int v31; // [esp+44h] [ebp-2F4h]
  GUID v32; // [esp+4Ch] [ebp-2ECh] BYREF
  _BYTE v33[104]; // [esp+6Ch] [ebp-2CCh] BYREF
  volatile signed __int32 *v34; // [esp+D4h] [ebp-264h] BYREF
  volatile signed __int32 *v35; // [esp+E0h] [ebp-258h] BYREF
  void **v36; // [esp+E8h] [ebp-250h] BYREF
  _BYTE v37[12]; // [esp+ECh] [ebp-24Ch] BYREF
  int v38; // [esp+F8h] [ebp-240h]
  int v39; // [esp+104h] [ebp-234h]
  GUID v40; // [esp+10Ch] [ebp-22Ch] BYREF
  _BYTE v41[104]; // [esp+12Ch] [ebp-20Ch] BYREF
  volatile signed __int32 *v42; // [esp+194h] [ebp-1A4h] BYREF
  volatile signed __int32 *v43; // [esp+1A0h] [ebp-198h] BYREF
  void **v44; // [esp+1A8h] [ebp-190h] BYREF
  _BYTE v45[12]; // [esp+1ACh] [ebp-18Ch] BYREF
  int v46; // [esp+1B8h] [ebp-180h]
  int v47; // [esp+1C4h] [ebp-174h]
  GUID v48; // [esp+1CCh] [ebp-16Ch] BYREF
  _BYTE v49[104]; // [esp+1ECh] [ebp-14Ch] BYREF
  volatile signed __int32 *v50; // [esp+254h] [ebp-E4h] BYREF
  volatile signed __int32 *v51; // [esp+260h] [ebp-D8h] BYREF
  int v52; // [esp+268h] [ebp-D0h] BYREF
  _BYTE v53[12]; // [esp+26Ch] [ebp-CCh] BYREF
  int v54; // [esp+278h] [ebp-C0h]
  int v55; // [esp+284h] [ebp-B4h]
  GUID v56[2]; // [esp+28Ch] [ebp-ACh] BYREF
  _BYTE v57[104]; // [esp+2ACh] [ebp-8Ch] BYREF
  volatile signed __int32 *v58[3]; // [esp+314h] [ebp-24h] BYREF
  volatile signed __int32 *v59[6]; // [esp+320h] [ebp-18h] BYREF
  int retaddr; // [esp+33Ch] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    239,
    "SystemClickEvent: viewState=%d",
    *((_DWORD *)this + 45));
  v27 = 0;
  InputDialMenuStateModel::_CheckAndFixUIStateTimeout(this, &v27);
  if ( !v27 )
  {
    (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 44) + 40))(*((_DWORD *)this + 44));
    v3 = *((_DWORD *)this + 45);
    if ( v3 < 2 )
    {
      updated = (void *)InputDialMenuStateModel::UpdateShowMenuActivityState(this);
      if ( (int)updated < 0 )
      {
        v6 = 764;
        goto LABEL_38;
      }
      wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)&v52,
        (int)"MenuActivationToShownActivity",
        v10);
      v20 = *((_DWORD *)this + 195);
      v52 = (int)&InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
      InputDial::InputDialTelemetry::MenuActivationToShownActivity::StartActivity(
        (InputDial::InputDialTelemetry::MenuActivationToShownActivity *)&v52,
        v20);
      v59[5] = 0;
      updated = (void *)InputGlobalToolHandler::ResetInputDialAngleParameters(*((InputGlobalToolHandler **)this + 49));
      if ( (int)updated >= 0 )
      {
        v13 = *((_DWORD *)this + 44);
        v25 = 0;
        updated = (void *)(*(int (__thiscall **)(int, int *))(*(_DWORD *)v13 + 28))(v13, &v25);
        if ( (int)updated >= 0 )
        {
          NtQuerySystemTime(&SystemTime);
          v15 = *((_DWORD *)this + 44);
          *((LARGE_INTEGER *)this + 23) = SystemTime;
          *((_DWORD *)this + 45) = 3;
          (*(void (__thiscall **)(int))(*(_DWORD *)v15 + 44))(v15);
          wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
            (struct wil::details::IFailureCallback *)&v28,
            &v52,
            0);
          v28 = &InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
          InputDial::InputDialTelemetry::MenuActivationToShownActivity::operator=((char *)this + 388, &v28);
          v28 = &InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
          wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v28);
          wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(&v35);
          wil::details::shared_buffer::reset(&v34);
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v33);
          if ( v31 == 1 )
          {
            v31 = 2;
            v16 = InputDial::InputDialTelemetry::Instance();
            _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v16 + 1), &v32);
          }
          v31 = 3;
          if ( v30 )
            wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v29);
          v52 = (int)&InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
          wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v52);
          wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(v59);
          wil::details::shared_buffer::reset(v58);
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v57);
          if ( v55 == 1 )
          {
            v55 = 2;
            v17 = InputDial::InputDialTelemetry::Instance();
            _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v17 + 1), v56);
          }
          v55 = 3;
          if ( v54 )
            wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v53);
          return 0;
        }
        v12 = 771;
      }
      else
      {
        v12 = 768;
      }
      wil::details::in1diag3::Return_Hr(
        v12,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        updated,
        v21,
        v22,
        v23);
      v52 = (int)&InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
      wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v52);
      wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(v59);
      wil::details::shared_buffer::reset(v58);
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v57);
      if ( v55 == 1 )
      {
        v55 = 2;
        v14 = InputDial::InputDialTelemetry::Instance();
        _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v14 + 1), v56);
      }
      v55 = 3;
      if ( v54 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v53);
      return updated;
    }
    if ( v3 == 2 )
    {
      switch ( *(_DWORD *)this )
      {
        case 2:
          (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 44) + 20))(*((_DWORD *)this + 44));
          InputDialMenuStateModel::_SetMenuVisibility(this, 4);
          break;
        case 3:
          (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 44) + 20))(*((_DWORD *)this + 44));
          (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 44) + 40))(*((_DWORD *)this + 44));
          InputDialMenuStateModel::ProcessEvent(this, 10);
          break;
        case 1:
          (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 44) + 20))(*((_DWORD *)this + 44));
          InputDialMenuStateModel::_SetMenuVisibility(this, 0);
          if ( **((_DWORD **)this + 151) == 1 )
            wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
              (int)this + 580,
              0);
          break;
      }
      if ( *(_DWORD *)this == 4 )
      {
        if ( **((_DWORD **)this + 151) != 1 )
        {
          wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
            (struct wil::details::IFailureCallback *)&v44,
            (int)"MenuDeactivationToHiddenActivity",
            v2);
          v18 = *((_DWORD *)this + 195);
          v44 = &InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::`vftable';
          InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::StartActivity(
            (InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)&v44,
            v18);
          InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::operator=((char *)this + 580, &v44);
          v44 = &InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::`vftable';
          wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v44);
          wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(&v51);
          wil::details::shared_buffer::reset(&v50);
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v49);
          if ( v47 == 1 )
          {
            v47 = 2;
            v4 = InputDial::InputDialTelemetry::Instance();
            _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v4 + 1), &v48);
          }
          v47 = 3;
          if ( v46 )
            wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v45);
        }
        updated = InputDialMenuStateModel::_ProcessClickDismissMenuEvent(this);
        if ( (int)updated < 0 )
        {
          v6 = 809;
LABEL_38:
          wil::details::in1diag3::Return_Hr(
            v6,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
            updated,
            v21,
            v22,
            v23);
          return updated;
        }
      }
      else if ( !*(_DWORD *)this || *(_DWORD *)this == 5 )
      {
        v7 = *((_DWORD *)this + 44);
        v26 = 0;
        updated = (void *)(*(int (__thiscall **)(int, int *))(*(_DWORD *)v7 + 28))(v7, &v26);
        if ( (int)updated < 0 )
        {
          v6 = 814;
          goto LABEL_38;
        }
        InputDialMenuStateModel::_EnsureMenuPopulated(this);
        if ( !*(_DWORD *)this )
        {
          updated = (void *)InputDialMenuStateModel::UpdateShowMenuActivityState(this);
          if ( (int)updated < 0 )
          {
            v6 = 819;
            goto LABEL_38;
          }
          wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
            (struct wil::details::IFailureCallback *)&v36,
            (int)"MenuActivationToShownActivity",
            v8);
          v19 = *((_DWORD *)this + 195);
          v36 = &InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
          InputDial::InputDialTelemetry::MenuActivationToShownActivity::StartActivity(
            (InputDial::InputDialTelemetry::MenuActivationToShownActivity *)&v36,
            v19);
          InputDial::InputDialTelemetry::MenuActivationToShownActivity::operator=((char *)this + 388, &v36);
          v36 = &InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
          wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v36);
          wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(&v43);
          wil::details::shared_buffer::reset(&v42);
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v41);
          if ( v39 == 1 )
          {
            v39 = 2;
            v9 = InputDial::InputDialTelemetry::Instance();
            _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v9 + 1), &v40);
          }
          v39 = 3;
          if ( v38 )
            wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v37);
          updated = (void *)InputGlobalToolHandler::ResetInputDialAngleParameters(*((InputGlobalToolHandler **)this + 49));
          if ( (int)updated < 0 )
          {
            v6 = 823;
            goto LABEL_38;
          }
        }
        InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo(this);
        updated = (void *)(*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 44) + 32))(*((_DWORD *)this + 44));
        if ( (int)updated < 0 )
        {
          v6 = 827;
          goto LABEL_38;
        }
        InputDialMenuStateModel::_SetMenuVisibility(this, 2);
        updated = (void *)(*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 44) + 8))(*((_DWORD *)this + 44));
        if ( (int)updated < 0 )
        {
          v6 = 830;
          goto LABEL_38;
        }
      }
    }
  }
  return 0;
}
