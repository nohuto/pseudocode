/*
 * XREFs of _lambda_96485290c47c68055bc866f3e6b22fd7_::operator() @ 0x101B0BCD
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_96485290c47c68055bc866f3e6b22fd7___::Run @ 0x101B2590 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_96485290c47c68055bc866f3e6b22fd7___--Run.c)
 * Callees:
 *     ?get@?$static_lazy@VAppCloselogging@@@details@wil@@QAEPAVAppCloselogging@@P6AXXZ@Z @ 0x1009D8B1 (-get@-$static_lazy@VAppCloselogging@@@details@wil@@QAEPAVAppCloselogging@@P6AXXZ@Z.c)
 *     ??0?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1009D970 (--0-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1009D9D3 (-Destroy@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@IAEKXZ @ 0x100ABAFB (-InternalRelease@-$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@V?$FtmBaseEnableIfAgile@$00@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AE380 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$VectorChangedE.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0CRPCTimeout@@QAE@K@Z @ 0x100D76D0 (--0CRPCTimeout@@QAE@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QAEXXZ @ 0x100D7C6C (-Disarm@CBaseRPCTimeout@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QBEJV?$ComPtrRef@V?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x101AFE58 (--$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QBEJV-$ComPtrRef@V-$ComPtr@UIImmersiveAppCrush.c)
 *     ??$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AA_NPAUIApplicationView@@AAK@Details@WRL@Microsoft@@YGJPAPAVCAppCrusherCloseRequestedEventArgs@@AA_N$$QAPAUIApplicationView@@AAK@Z @ 0x101AFF7F (--$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AA_NPAUIApplicationView@@AAK@Detail.c)
 *     ?StartActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@QAEXK@Z @ 0x101B2849 (-StartActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@QAEXK@Z.c)
 *     ?Stop@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x101B28CF (-Stop@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 */

CAppCrusherCloseRequestedEventArgs *__thiscall lambda_96485290c47c68055bc866f3e6b22fd7_::operator()(int this)
{
  IUnknown *v2; // eax
  unsigned int *v3; // esi
  int v4; // ecx
  int v5; // edi
  int v6; // edi
  volatile signed __int32 *v7; // esi
  _QWORD **v8; // eax
  _QWORD **v9; // eax
  CAppCrusherCloseRequestedEventArgs *result; // eax
  unsigned int v11; // [esp-4h] [ebp-FCh]
  DWORD Parameter[4]; // [esp+10h] [ebp-E8h] BYREF
  CAppCrusherCloseRequestedEventArgs *v13; // [esp+20h] [ebp-D8h] BYREF
  IUnknown *pUnk; // [esp+24h] [ebp-D4h] BYREF
  void **v15; // [esp+28h] [ebp-D0h] BYREF
  _BYTE v16[12]; // [esp+2Ch] [ebp-CCh] BYREF
  int v17; // [esp+38h] [ebp-C0h]
  int v18; // [esp+44h] [ebp-B4h]
  GUID v19; // [esp+4Ch] [ebp-ACh] BYREF
  _BYTE v20[104]; // [esp+6Ch] [ebp-8Ch] BYREF
  volatile signed __int32 *v21; // [esp+D4h] [ebp-24h] BYREF
  volatile signed __int32 **v22; // [esp+E0h] [ebp-18h]
  int v23; // [esp+F4h] [ebp-4h]

  v2 = *(IUnknown **)(this + 4);
  v3 = (unsigned int *)(this + 16);
  v13 = 0;
  pUnk = v2;
  if ( Microsoft::WRL::Details::MakeAndInitialize<CAppCrusherCloseRequestedEventArgs,CAppCrusherCloseRequestedEventArgs,bool &,IApplicationView *,unsigned long &>(
         &v13,
         (_BYTE *)(this + 13),
         (int *)&pUnk,
         (int *)(this + 16)) >= 0 )
  {
    CRPCTimeout::CRPCTimeout(Parameter, 0x7D0u);
    wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v15,
      (int)"ShellConfirmCloseRequest",
      v4);
    v11 = *v3;
    v15 = &AppCloseTelemetry::ShellConfirmCloseRequest::`vftable';
    AppCloseTelemetry::ShellConfirmCloseRequest::StartActivity((AppCloseTelemetry::ShellConfirmCloseRequest *)&v15, v11);
    pUnk = 0;
    v5 = *(_DWORD *)(this + 8);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pUnk);
    v6 = (*(int (__thiscall **)(_DWORD, int, int, _DWORD, GUID *, GUID *, IUnknown **))(*(_DWORD *)v5 + 68))(
           *(_DWORD *)(*(_DWORD *)v5 + 68),
           v5,
           1,
           0,
           &_GUID_cd2d3dc4_03e6_49c5_9acf_ad01ab648e99,
           &_GUID_cd2d3dc4_03e6_49c5_9acf_ad01ab648e99,
           &pUnk);
    if ( v6 >= 0 )
    {
      if ( *(_BYTE *)(this + 13) )
        CoAllowSetForegroundWindow(pUnk, 0);
      v6 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, CAppCrusherCloseRequestedEventArgs *, _DWORD))pUnk->__vftable[1].QueryInterface)(
             pUnk->__vftable[1].QueryInterface,
             pUnk,
             v13,
             *(_DWORD *)(this + 16));
    }
    wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v6);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pUnk);
    v15 = &AppCloseTelemetry::ShellConfirmCloseRequest::`vftable';
    wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v15);
    if ( v22 )
    {
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v22, 0xFFFFFFFF) )
      {
        v7 = (volatile signed __int32 *)v22;
        if ( v22 )
        {
          v23 = 0;
          wil::details::shared_buffer::reset(v22 + 37);
          v23 = -1;
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v7 + 11));
          if ( *((_DWORD *)v7 + 1) == 1 )
          {
            *((_DWORD *)v7 + 1) = 2;
            v8 = (_QWORD **)wil::details::static_lazy<AppCloselogging>::get(_lambda_1e8a93b005beb4746f0f1ec1a1d7b4a3_::_lambda_invoker_cdecl_);
            _tlgWriteActivityAutoStop<35184372088832,5>(v8[1], (const GUID *)(v7 + 3));
          }
          *((_DWORD *)v7 + 1) = 3;
          operator delete((void *)v7);
        }
      }
      v22 = 0;
    }
    v23 = 1;
    wil::details::shared_buffer::reset(&v21);
    v23 = -1;
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v20);
    if ( v18 == 1 )
    {
      v18 = 2;
      v9 = (_QWORD **)wil::details::static_lazy<AppCloselogging>::get(_lambda_1e8a93b005beb4746f0f1ec1a1d7b4a3_::_lambda_invoker_cdecl_);
      _tlgWriteActivityAutoStop<35184372088832,5>(v9[1], &v19);
    }
    v18 = 3;
    if ( v17 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v16);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    if ( v6 < 0 && *(_BYTE *)(this + 12) )
    {
      pUnk = 0;
      if ( AgileGitPtr::CopyLocal<IImmersiveAppCrusher>((Microsoft::WRL::AgileRef *)this, (void **)&pUnk) >= 0 )
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD, int, int, int))pUnk->__vftable[1].AddRef)(
          pUnk->__vftable[1].AddRef,
          pUnk,
          *(_DWORD *)(this + 8),
          8,
          9,
          12);
      Microsoft::WRL::ComPtr<IImmersiveAppCrusher>::InternalRelease((int *)&pUnk);
    }
  }
  result = v13;
  if ( v13 )
  {
    v13 = 0;
    return (CAppCrusherCloseRequestedEventArgs *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,FtmBaseEnableIfAgile<1>>::Release((int)result);
  }
  return result;
}
