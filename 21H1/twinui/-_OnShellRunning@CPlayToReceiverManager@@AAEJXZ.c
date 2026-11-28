/*
 * XREFs of ?_OnShellRunning@CPlayToReceiverManager@@AAEJXZ @ 0x100ED80C
 * Callers:
 *     ??0CPlayToReceiverManager@@QAE@XZ @ 0x101161BC (--0CPlayToReceiverManager@@QAE@XZ.c)
 *     wistd::__function::__func__lambda_0a4e780f8659a94746e3e4f63ae33a3d__void___stdcall(void)_::operator() @ 0x10124520 (wistd--__function--__func__lambda_0a4e780f8659a94746e3e4f63ae33a3d__void___stdcall(void)_--opera.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPBDZZ @ 0x100ED688 (-TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPBDZZ.c)
 *     ??0?$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x100ED98E (--0-$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Acti.c)
 *     ?Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QAEX_NJ@Z @ 0x100ED9CA (-Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QAEX_NJ@Z.c)
 *     ?StartActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QAEXXZ @ 0x100EDA74 (-StartActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QAEXXZ.c)
 *     ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QAEPAVPlayToReceiverManagerLogging@@P6AXXZ@Z @ 0x100EDBD9 (-get@-$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QAEPAVPlayToReceiverManagerLoggi.c)
 *     ?Destroy@?$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100EDCDB (-Destroy@-$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?InternalAddRef@?$ComPtr@VCPlayToReceiverManager@@@WRL@Microsoft@@IBEXXZ @ 0x101160B1 (-InternalAddRef@-$ComPtr@VCPlayToReceiverManager@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?_Run@CPlayToReceiverManager@@AAEJXZ @ 0x10116360 (-_Run@CPlayToReceiverManager@@AAEJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPlayToReceiverRegKeyChangeNotify@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1011EF70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPlayToReceiverRe.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_fee5f8f46f7722fab39a024e1ad8c4b0___ @ 0x10122C10 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_fee5f8f46f7722fab39a024e1ad8c4b0___.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 */

void *__thiscall CPlayToReceiverManager::_OnShellRunning(CPlayToReceiverManager *this)
{
  int v2; // ebx
  int v3; // ecx
  int v4; // ecx
  void (__thiscall *v5)(_DWORD, CPlayToReceiverManager *); // edi
  void (__thiscall *v6)(_DWORD, CPlayToReceiverManager *); // edi
  void *v7; // edi
  void *v9; // eax
  void (__thiscall *v10)(_DWORD, CPlayToReceiverManager *); // ebx
  volatile signed __int32 *v11; // esi
  int v12; // eax
  int v13; // eax
  unsigned int v14; // [esp+0h] [ebp-F0h]
  const char *v15; // [esp+4h] [ebp-ECh]
  int v16; // [esp+8h] [ebp-E8h]
  CPlayToReceiverManager *v17; // [esp+14h] [ebp-DCh] BYREF
  bool v18[4]; // [esp+18h] [ebp-D8h]
  CPlayToReceiverManager *v19; // [esp+1Ch] [ebp-D4h] BYREF
  void **v20; // [esp+20h] [ebp-D0h] BYREF
  _BYTE v21[12]; // [esp+24h] [ebp-CCh] BYREF
  int v22; // [esp+30h] [ebp-C0h]
  int *v23; // [esp+38h] [ebp-B8h]
  int v24; // [esp+3Ch] [ebp-B4h] BYREF
  GUID ActivityId; // [esp+44h] [ebp-ACh] BYREF
  _BYTE v26[104]; // [esp+64h] [ebp-8Ch] BYREF
  volatile signed __int32 *v27; // [esp+CCh] [ebp-24h] BYREF
  volatile signed __int32 **v28; // [esp+D8h] [ebp-18h]
  int v29; // [esp+ECh] [ebp-4h]
  int retaddr; // [esp+F4h] [ebp+4h]

  v2 = 0;
  v18[0] = 0;
  v20 = &wil::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v21,
    (struct wil::details::IFailureCallback *)&v20,
    (struct wil::CallContextInfo *)v26,
    0);
  v23 = &v24;
  wil::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PlayToReceiverManagerLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PlayToReceiverManagerLogging,_TlgReflectorTag_Param0IsProviderType>(v3);
  v28 = 0;
  v20 = &PlayToReceiverManagerTelemetry::OnShellRunningActivity::`vftable';
  PlayToReceiverManagerTelemetry::OnShellRunningActivity::StartActivity((PlayToReceiverManagerTelemetry::OnShellRunningActivity *)&v20);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 9, 1, 0) )
  {
LABEL_9:
    PlayToReceiverManagerTelemetry::OnShellRunningActivity::Stop(
      (PlayToReceiverManagerTelemetry::OnShellRunningActivity *)&v20,
      v18[0],
      v2);
    v7 = 0;
    goto LABEL_10;
  }
  v18[0] = 1;
  PlayToReceiverManagerTelemetry::TraceLoggingInfo("Delay run castsvr.");
  v17 = this;
  Microsoft::WRL::ComPtr<CPlayToReceiverManager>::InternalAddRef(&v17);
  v19 = this;
  Microsoft::WRL::ComPtr<CPlayToReceiverManager>::InternalAddRef(&v19);
  v2 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_fee5f8f46f7722fab39a024e1ad8c4b0___(v4, &v19);
  if ( v19 )
  {
    v5 = *(void (__thiscall **)(_DWORD, CPlayToReceiverManager *))(*(_DWORD *)v19 + 8);
    if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IPlayToReceiverRegKeyChangeNotify>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IPlayToReceiverRegKeyChangeNotify>::Release(v19);
    else
      v5(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
  }
  if ( v2 >= 0 || (v9 = (void *)CPlayToReceiverManager::_Run(this), v7 = v9, (int)v9 >= 0) )
  {
    if ( this )
    {
      v6 = *(void (__thiscall **)(_DWORD, CPlayToReceiverManager *))(*(_DWORD *)this + 8);
      if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IPlayToReceiverRegKeyChangeNotify>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IPlayToReceiverRegKeyChangeNotify>::Release(this);
      else
        v6(*(_DWORD *)(*(_DWORD *)this + 8), this);
    }
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    295,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\playtoreceivermanager\\lib\\playtoreceivermanager.cpp",
    v9,
    v14,
    v15,
    v16);
  if ( this )
  {
    v10 = *(void (__thiscall **)(_DWORD, CPlayToReceiverManager *))(*(_DWORD *)this + 8);
    if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IPlayToReceiverRegKeyChangeNotify>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IPlayToReceiverRegKeyChangeNotify>::Release(this);
    else
      v10(*(_DWORD *)(*(_DWORD *)this + 8), this);
  }
LABEL_10:
  v20 = &PlayToReceiverManagerTelemetry::OnShellRunningActivity::`vftable';
  wil::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v20);
  if ( v28 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v28, 0xFFFFFFFF) )
    {
      v11 = (volatile signed __int32 *)v28;
      if ( v28 )
      {
        v29 = 0;
        wil::details::shared_buffer::reset(v28 + 37);
        v29 = -1;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v11 + 11));
        if ( *((_DWORD *)v11 + 1) == 1 )
        {
          *((_DWORD *)v11 + 1) = 2;
          v12 = wil::details::static_lazy<PlayToReceiverManagerLogging>::get(_lambda_08f82d54ce8814af600c71845606720a_::_lambda_invoker_cdecl_);
          _tlgWriteActivityAutoStop<0,5>(*(_DWORD *)(v12 + 4), (LPCGUID)(v11 + 3));
        }
        *((_DWORD *)v11 + 1) = 3;
        operator delete((void *)v11);
      }
    }
    v28 = 0;
  }
  v29 = 1;
  wil::details::shared_buffer::reset(&v27);
  v29 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v26);
  if ( v24 == 1 )
  {
    v24 = 2;
    v13 = wil::details::static_lazy<PlayToReceiverManagerLogging>::get(_lambda_08f82d54ce8814af600c71845606720a_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<0,5>(*(_DWORD *)(v13 + 4), &ActivityId);
  }
  v24 = 3;
  if ( v22 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v21);
  return v7;
}
