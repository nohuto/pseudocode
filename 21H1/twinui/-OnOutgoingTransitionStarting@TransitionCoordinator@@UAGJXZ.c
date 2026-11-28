/*
 * XREFs of ?OnOutgoingTransitionStarting@TransitionCoordinator@@UAGJXZ @ 0x103BA830
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPickerController@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A8AF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPickerControlle.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100F4663 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?SetStopResult@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXJPAJ@Z @ 0x10287512 (-SetStopResult@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorT.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@_N@Z @ 0x103841BF (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorT_ea_103841BF.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10384604 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10385213 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_P_ea_10385213.c)
 *     ??$?4VOneShotTimer@@@?$ComPtr@UIOneShotTimer@@@WRL@Microsoft@@QAEAAV012@$$QAV?$ComPtr@VOneShotTimer@@@12@@Z @ 0x103BA219 (--$-4VOneShotTimer@@@-$ComPtr@UIOneShotTimer@@@WRL@Microsoft@@QAEAAV012@$$QAV-$ComPtr@VOneShotTi.c)
 *     ??$Make@VOneShotTimer@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VOneShotTimer@@@12@XZ @ 0x103BA34D (--$Make@VOneShotTimer@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VOneShotTimer@@@12@XZ.c)
 *     ??4TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QAEAAV01@$$QAV01@@Z @ 0x103BA58F (--4TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QAEAAV01@$$QAV01@@Z.c)
 *     ?StartActivity@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QAEXXZ @ 0x103BAC62 (-StartActivity@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QAEXXZ.c)
 *     ?Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QAEXW4StopCoordinationReason@2@@Z @ 0x103BACDF (-Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QAEXW4StopCoordinationReaso.c)
 *     ?FacadeWindow_CreateInstance@@YGJPAUIImmersiveLauncher@@PAUIImmersiveMonitorNotificationService@@PAUISwitchThumbnailDeviceManager@@PAPAUIFacadeWindow@@@Z @ 0x103BB9BC (-FacadeWindow_CreateInstance@@YGJPAUIImmersiveLauncher@@PAUIImmersiveMonitorNotificationService@.c)
 */

int __thiscall TransitionCoordinator::OnOutgoingTransitionStarting(void *ecx0, TransitionCoordinator *this)
{
  void *Instance; // eax
  int v3; // esi
  int v5; // edx
  int *v6; // esi
  int v7; // edx
  int *v8; // eax
  int v9; // eax
  int v10; // ecx
  struct WindowManagementLogging *v11; // eax
  struct WindowManagementLogging *v12; // eax
  struct WindowManagementLogging *v13; // eax
  int v14; // [esp-8h] [ebp-1A4h]
  struct ISwitchThumbnailDeviceManager *v15; // [esp+0h] [ebp-19Ch]
  struct IFacadeWindow **v16; // [esp+4h] [ebp-198h]
  int v17; // [esp+8h] [ebp-194h]
  int v18; // [esp+10h] [ebp-18Ch] BYREF
  void **v19; // [esp+14h] [ebp-188h] BYREF
  _BYTE v20[12]; // [esp+18h] [ebp-184h] BYREF
  int v21; // [esp+24h] [ebp-178h]
  int v22; // [esp+30h] [ebp-16Ch]
  GUID v23; // [esp+38h] [ebp-164h] BYREF
  _BYTE v24[104]; // [esp+58h] [ebp-144h] BYREF
  volatile signed __int32 *v25; // [esp+C0h] [ebp-DCh] BYREF
  volatile signed __int32 *v26; // [esp+CCh] [ebp-D0h] BYREF
  int v27; // [esp+D0h] [ebp-CCh] BYREF
  _BYTE v28[12]; // [esp+D4h] [ebp-C8h] BYREF
  int v29; // [esp+E0h] [ebp-BCh]
  int v30; // [esp+ECh] [ebp-B0h]
  GUID v31[2]; // [esp+F4h] [ebp-A8h] BYREF
  _BYTE v32[104]; // [esp+114h] [ebp-88h] BYREF
  volatile signed __int32 *v33[3]; // [esp+17Ch] [ebp-20h] BYREF
  volatile signed __int32 *v34[4]; // [esp+188h] [ebp-14h] BYREF
  int v35; // [esp+198h] [ebp-4h]
  int retaddr; // [esp+1A0h] [ebp+4h]

  if ( *((_BYTE *)this + 40) )
  {
    if ( !*((_DWORD *)this + 5) )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 5);
      Instance = (void *)FacadeWindow_CreateInstance(
                           *((struct IImmersiveLauncher **)this + 9),
                           (TransitionCoordinator *)((char *)this + 20),
                           v15,
                           v16);
      v3 = (int)Instance;
      if ( (int)Instance < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          207,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
          Instance,
          (unsigned int)v15,
          (const char *)v16,
          v17);
        return v3;
      }
    }
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v27,
      (int)"TransitionCoordinationActivity",
      (int)ecx0);
    v27 = (int)&TransitionCoordinatorTelemetry::TransitionCoordinationActivity::`vftable';
    TransitionCoordinatorTelemetry::TransitionCoordinationActivity::StartActivity((TransitionCoordinatorTelemetry::TransitionCoordinationActivity *)&v27);
    v3 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 5) + 12))(
           *(_DWORD *)(**((_DWORD **)this + 5) + 12),
           *((_DWORD *)this + 5));
    if ( v3 < 0 )
    {
      v5 = 212;
      goto LABEL_16;
    }
    v6 = (int *)((char *)this + 68);
    *((_BYTE *)this + 41) = 1;
    v7 = *((_DWORD *)this + 17);
    if ( !v7 )
    {
      v8 = Microsoft::WRL::Details::Make<OneShotTimer,>(&v18);
      Microsoft::WRL::ComPtr<IOneShotTimer>::operator=<OneShotTimer>((int *)this + 17, v8);
      v9 = v18;
      if ( v18 )
      {
        v18 = 0;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPickerController>::Release(v9);
      }
      v7 = *v6;
      if ( !*v6 )
      {
        v3 = -2147024882;
        v5 = 218;
        goto LABEL_16;
      }
    }
    v18 = (*(int (__thiscall **)(_DWORD, int, int, char *))(*(_DWORD *)v7 + 12))(
            *(_DWORD *)(*(_DWORD *)v7 + 12),
            v7,
            550,
            this != (TransitionCoordinator *)44 ? (char *)this + 8 : 0);
    if ( v18 < 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 5) + 16))(
             *(_DWORD *)(**((_DWORD **)this + 5) + 16),
             *((_DWORD *)this + 5));
      if ( v3 >= 0 )
      {
        v3 = v18;
        v14 = v18;
        *((_BYTE *)this + 41) = 0;
        wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
          &v27,
          v14,
          v10);
        TransitionCoordinatorTelemetry::TransitionCoordinationActivity::Stop(&v27, 2);
        goto LABEL_18;
      }
      v5 = 226;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        v5,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
        (void *)v3,
        (unsigned int)v15,
        (const char *)v16,
        v17);
LABEL_18:
      v27 = (int)&TransitionCoordinatorTelemetry::TransitionCoordinationActivity::`vftable';
      wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v27);
      wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v34);
      v35 = 0;
      wil::details::shared_buffer::reset(v33);
      v35 = -1;
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v32);
      if ( v30 == 1 )
      {
        v30 = 2;
        v11 = WindowManagementLogging::Instance();
        _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v11 + 1), v31);
      }
      v30 = 3;
      if ( v29 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v28);
      return v3;
    }
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v19,
      &v27,
      0);
    v19 = &TransitionCoordinatorTelemetry::TransitionCoordinationActivity::`vftable';
    TransitionCoordinatorTelemetry::TransitionCoordinationActivity::operator=((char *)this + 72, &v19);
    v19 = &TransitionCoordinatorTelemetry::TransitionCoordinationActivity::`vftable';
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v19);
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v26);
    v35 = 1;
    wil::details::shared_buffer::reset(&v25);
    v35 = -1;
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v24);
    if ( v22 == 1 )
    {
      v22 = 2;
      v12 = WindowManagementLogging::Instance();
      _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v12 + 1), &v23);
    }
    v22 = 3;
    if ( v21 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v20);
    v27 = (int)&TransitionCoordinatorTelemetry::TransitionCoordinationActivity::`vftable';
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v27);
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v34);
    v35 = 2;
    wil::details::shared_buffer::reset(v33);
    v35 = -1;
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v32);
    if ( v30 == 1 )
    {
      v30 = 2;
      v13 = WindowManagementLogging::Instance();
      _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v13 + 1), v31);
    }
    v30 = 3;
    if ( v29 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v28);
  }
  return 0;
}
