/*
 * XREFs of ?OnNextApp@CTransportControlsManager@@QAEJXZ @ 0x103C8931
 * Callers:
 *     ?OnEvent@CTransportControlsElement@@QAEXPAUEvent@DirectUI@@PA_N@Z @ 0x103C454A (-OnEvent@CTransportControlsElement@@QAEXPAUEvent@DirectUI@@PA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?get@?$static_lazy@VMTCUILogging@@@details@wil@@QAEPAVMTCUILogging@@P6AXXZ@Z @ 0x103C2ADC (-get@-$static_lazy@VMTCUILogging@@@details@wil@@QAEPAVMTCUILogging@@P6AXXZ@Z.c)
 *     ??0?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x103C7943 (--0-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VMTCUIL.c)
 *     ?Destroy@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x103C8034 (-Destroy@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?StartActivity@MTCUISwitcherPressed@MTCUITelemetry@@QAEXXZ @ 0x103C8F3E (-StartActivity@MTCUISwitcherPressed@MTCUITelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x103C8FC0 (-Stop@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?_GetNextCurrentSession@CTransportControlsManager@@AAEJPAPAUINowPlayingSession@@@Z @ 0x103CA97B (-_GetNextCurrentSession@CTransportControlsManager@@AAEJPAPAUINowPlayingSession@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x103CB214 (-reset@-$shared_object@V-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-.c)
 */

int __thiscall CTransportControlsManager::OnNextApp(CTransportControlsManager *this)
{
  int NextCurrentSession; // edi
  int v3; // ecx
  PVOID *v4; // eax
  struct INowPlayingSession *v5; // esi
  _QWORD **v6; // eax
  struct INowPlayingSession *v8; // [esp+14h] [ebp-D4h] BYREF
  void **v9; // [esp+18h] [ebp-D0h] BYREF
  _BYTE v10[12]; // [esp+1Ch] [ebp-CCh] BYREF
  int v11; // [esp+28h] [ebp-C0h]
  char *v12; // [esp+30h] [ebp-B8h]
  char v13[8]; // [esp+34h] [ebp-B4h] BYREF
  GUID v14; // [esp+3Ch] [ebp-ACh] BYREF
  _BYTE v15[104]; // [esp+5Ch] [ebp-8Ch] BYREF
  volatile signed __int32 *v16; // [esp+C4h] [ebp-24h] BYREF
  _DWORD v17[5]; // [esp+D0h] [ebp-18h] BYREF
  int v18; // [esp+E4h] [ebp-4h]

  NextCurrentSession = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(
      43,
      (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5));
  }
  v9 = &wil::ActivityBase<MTCUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v10,
    (struct wil::details::IFailureCallback *)&v9,
    (struct wil::CallContextInfo *)v15,
    0);
  v12 = v13;
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>(
    v13,
    v3);
  v17[0] = 0;
  v9 = &MTCUITelemetry::MTCUISwitcherPressed::`vftable';
  MTCUITelemetry::MTCUISwitcherPressed::StartActivity((MTCUITelemetry::MTCUISwitcherPressed *)&v9);
  if ( !*((_BYTE *)this + 92) )
  {
    if ( !*((_DWORD *)this + 3) )
    {
      NextCurrentSession = -2147467261;
      v4 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_20;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        goto LABEL_16;
      WPP_SF_d(
        44,
        (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        3);
LABEL_15:
      v4 = (PVOID *)WPP_GLOBAL_Control;
LABEL_16:
      if ( v4 != &WPP_GLOBAL_Control && ((_BYTE)v4[7] & 1) != 0 && *((_BYTE *)v4 + 25) >= 2u )
        WPP_SF_d(45, (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids, (int)v4[4], (int)v4[5], NextCurrentSession);
      goto LABEL_20;
    }
    v8 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
    NextCurrentSession = CTransportControlsManager::_GetNextCurrentSession(this, &v8);
    if ( NextCurrentSession >= 0 )
    {
      v5 = v8;
      if ( v8 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 28);
        NextCurrentSession = (*(int (__thiscall **)(_DWORD, struct INowPlayingSession *, char *))(*(_DWORD *)v5 + 48))(
                               *(_DWORD *)(*(_DWORD *)v5 + 48),
                               v5,
                               (char *)this + 112);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
    if ( NextCurrentSession < 0 )
      goto LABEL_15;
  }
LABEL_20:
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(NextCurrentSession);
  v9 = &MTCUITelemetry::MTCUISwitcherPressed::`vftable';
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v9);
  wil::details::shared_object<wil::ActivityBase<MTCUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v17);
  v18 = 0;
  wil::details::shared_buffer::reset(&v16);
  v18 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v15);
  if ( *(_DWORD *)v13 == 1 )
  {
    *(_DWORD *)v13 = 2;
    v6 = (_QWORD **)wil::details::static_lazy<MTCUILogging>::get(_lambda_7335f4f6a6dc289bd7df1855ea5aa9f5_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<35184372088832,5>(v6[1], &v14);
  }
  *(_DWORD *)v13 = 3;
  if ( v11 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v10);
  return NextCurrentSession;
}
