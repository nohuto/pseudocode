/*
 * XREFs of ??0CPlayToReceiverManager@@QAE@XZ @ 0x101161BC
 * Callers:
 *     ??$MakeAndInitialize@VCPlayToReceiverManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10116138 (--$MakeAndInitialize@VCPlayToReceiverManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnk.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??1?$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@XZ @ 0x100EA91D (--1-$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@XZ.c)
 *     ?Stop@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QAEX_N@Z @ 0x100EC7F2 (-Stop@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QAEX_N@Z.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@0@ABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXXZ@wistd@@K@Z @ 0x100ECDEE (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YG-AV-$unique_any_t@V-$uniq.c)
 *     ?StartActivity@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QAEXXZ @ 0x100ED6AD (-StartActivity@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QAEXXZ.c)
 *     ?_OnShellRunning@CPlayToReceiverManager@@AAEJXZ @ 0x100ED80C (-_OnShellRunning@CPlayToReceiverManager@@AAEJXZ.c)
 *     ??0?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x101164A1 (--0-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?Destroy@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10116504 (-Destroy@-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ??0?$RuntimeClass@UIPlayToReceiverRegKeyChangeNotify@@@WRL@Microsoft@@QAE@XZ @ 0x10116660 (--0-$RuntimeClass@UIPlayToReceiverRegKeyChangeNotify@@@WRL@Microsoft@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?close_reset@?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@SGXPAUwnf_subscription_state_base@23@@Z @ 0x101B657B (-close_reset@-$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1-delet.c)
 *     ?delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z @ 0x101B65A0 (-delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x1033DDED (--_GRefAndObject@-$shared_object@V-$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTa.c)
 *     ?Provider@PlayToReceiverManagerLogging@@SGQBU_tlgProvider_t@@XZ @ 0x1033E378 (-Provider@PlayToReceiverManagerLogging@@SGQBU_tlgProvider_t@@XZ.c)
 */

CPlayToReceiverManager *__thiscall CPlayToReceiverManager::CPlayToReceiverManager(CPlayToReceiverManager *this)
{
  wil::details **v2; // edi
  int v3; // ecx
  CPlayToReceiverManager *v4; // eax
  CPlayToReceiverManager *v5; // ebx
  wil::details *v6; // eax
  bool v7; // zf
  const struct _tlgProvider_t *v8; // eax
  struct wil::details::wnf_subscription_state_base *v10; // [esp+0h] [ebp-130h]
  wil::details *v11; // [esp+10h] [ebp-120h]
  wil::details *v12; // [esp+14h] [ebp-11Ch] BYREF
  _DWORD v13[2]; // [esp+18h] [ebp-118h] BYREF
  _DWORD v14[16]; // [esp+20h] [ebp-110h] BYREF
  void **v15; // [esp+60h] [ebp-D0h] BYREF
  char v16[12]; // [esp+64h] [ebp-CCh] BYREF
  int v17; // [esp+70h] [ebp-C0h]
  int v18; // [esp+7Ch] [ebp-B4h]
  char v19[32]; // [esp+84h] [ebp-ACh] BYREF
  char v20[104]; // [esp+A4h] [ebp-8Ch] BYREF
  volatile signed __int32 *v21; // [esp+10Ch] [ebp-24h] BYREF
  volatile signed __int32 *v22; // [esp+118h] [ebp-18h]
  int v23; // [esp+12Ch] [ebp-4h]

  Microsoft::WRL::RuntimeClass<IPlayToReceiverRegKeyChangeNotify>::RuntimeClass<IPlayToReceiverRegKeyChangeNotify>();
  *(_DWORD *)this = &CPlayToReceiverManager::`vftable'{for `IPlayToReceiverRegKeyChangeNotify'};
  *((_DWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<IPlayToReceiverRegKeyChangeNotify>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  v2 = (wil::details **)((char *)this + 20);
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  v23 = -1;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v15,
    (int)"SubscribeToShellReadyWnfActivity",
    v3);
  v15 = &PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity::`vftable';
  PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity::StartActivity((PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity *)&v15);
  v14[0] = &off_10001BE8;
  v14[14] = v14;
  v14[1] = this;
  v4 = (CPlayToReceiverManager *)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                                   (int *)&v12,
                                   (unsigned int)WNF_SHEL_IMMERSIVE_SHELL_RUNNING,
                                   (int)v13,
                                   0);
  v5 = v4;
  if ( (CPlayToReceiverManager *)((char *)this + 20) != v4 )
  {
    v6 = *(wil::details **)v4;
    v11 = *(wil::details **)v5;
    if ( *v2 )
    {
      wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__stdcall *)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned int,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>::close_reset(*v2);
      v6 = v11;
    }
    *v2 = v6;
    *(_DWORD *)v5 = 0;
  }
  v23 = 1;
  if ( v12 )
    wil::details::delete_wnf_subscription_state(v12, v10);
  v23 = -1;
  wistd::function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>(v13);
  v7 = *v2 == 0;
  if ( !*v2 )
  {
    CPlayToReceiverManager::_OnShellRunning(this);
    v7 = *((_DWORD *)this + 5) == 0;
  }
  PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity::Stop(
    (PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity *)&v15,
    !v7);
  v15 = &PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity::`vftable';
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v15);
  if ( v22 )
  {
    if ( !_InterlockedExchangeAdd(v22, 0xFFFFFFFF) && v22 )
      wil::details::shared_object<wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PlayToReceiverManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(v22);
    v22 = 0;
  }
  v23 = 2;
  wil::details::shared_buffer::reset(&v21);
  v23 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v20);
  if ( v18 == 1 )
  {
    v18 = 2;
    v8 = PlayToReceiverManagerLogging::Provider();
    _tlgWriteActivityAutoStop<35184372088832,5>(v8, v19);
  }
  v18 = 3;
  if ( v17 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v16);
  return this;
}
