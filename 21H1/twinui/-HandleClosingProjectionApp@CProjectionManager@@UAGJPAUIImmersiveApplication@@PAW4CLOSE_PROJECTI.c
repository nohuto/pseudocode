/*
 * XREFs of ?HandleClosingProjectionApp@CProjectionManager@@UAGJPAUIImmersiveApplication@@PAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x1009C790
 * Callers:
 *     <none>
 * Callees:
 *     ?StartActivity@HandleClosingProjectionAppActivity@ProjectionManagerTelemetry@@QAEXXZ @ 0x1009C8A5 (-StartActivity@HandleClosingProjectionAppActivity@ProjectionManagerTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1009C978 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1009CBFB (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Destroy@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1009CC5E (-Destroy@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?IsProjectedView@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z @ 0x1009CD4F (-IsProjectedView@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z.c)
 *     ?HandleClosingPresenterView@CProjectingAppList@@QAEJPAUIImmersiveApplication@@PAUIImmersiveApplicationArrayService@@PAPAU2@@Z @ 0x1009CD99 (-HandleClosingPresenterView@CProjectingAppList@@QAEJPAUIImmersiveApplication@@PAUIImmersiveAppli.c)
 *     ??$TraceDbgMsg@AAY0DI@$$CBG@ProjectionManagerTelemetry@@SGXAAY0DI@$$CBG@Z @ 0x1009CE78 (--$TraceDbgMsg@AAY0DI@$$CBG@ProjectionManagerTelemetry@@SGXAAY0DI@$$CBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?get@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QAEPAVProjectionManagerLogging@@P6AXXZ@Z @ 0x100CD2FF (-get@-$static_lazy@VProjectionManagerLogging@@@details@wil@@QAEPAVProjectionManagerLogging@@P6AX.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??$TraceDbgMsg@AAY0GB@$$CBG@ProjectionManagerTelemetry@@SGXAAY0GB@$$CBG@Z @ 0x1033F3AF (--$TraceDbgMsg@AAY0GB@$$CBG@ProjectionManagerTelemetry@@SGXAAY0GB@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AAY0EP@$$CBG@ProjectionManagerTelemetry@@SGXAAY0EP@$$CBG@Z @ 0x1033F4F3 (--$TraceDbgMsg@AAY0EP@$$CBG@ProjectionManagerTelemetry@@SGXAAY0EP@$$CBG@Z.c)
 *     ?ShouldRevertScreenMode@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z @ 0x10341370 (-ShouldRevertScreenMode@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z.c)
 *     ?_DoStopProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1034353C (-_DoStopProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0W4StopProjectionReason@1@@.c)
 */

int __thiscall CProjectionManager::HandleClosingProjectionApp(
        void *ecx0,
        struct IImmersiveApplicationArrayService **this,
        struct IImmersiveApplication *a3,
        enum CLOSE_PROJECTION_RESULT *a4)
{
  CProjectingAppList *v4; // ebx
  volatile signed __int32 *v6; // esi
  int v7; // eax
  int v8; // eax
  struct IImmersiveApplication *v9; // [esp+18h] [ebp-D4h] BYREF
  void **v10; // [esp+1Ch] [ebp-D0h] BYREF
  _BYTE v11[12]; // [esp+20h] [ebp-CCh] BYREF
  int v12; // [esp+2Ch] [ebp-C0h]
  int v13; // [esp+38h] [ebp-B4h]
  _BYTE v14[32]; // [esp+40h] [ebp-ACh] BYREF
  _BYTE v15[104]; // [esp+60h] [ebp-8Ch] BYREF
  _BYTE v16[12]; // [esp+C8h] [ebp-24h] BYREF
  volatile signed __int32 *v17; // [esp+D4h] [ebp-18h]
  int v18; // [esp+E8h] [ebp-4h]

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v10,
    (int)"HandleClosingProjectionAppActivity",
    (int)ecx0);
  v10 = &ProjectionManagerTelemetry::HandleClosingProjectionAppActivity::`vftable';
  ProjectionManagerTelemetry::HandleClosingProjectionAppActivity::StartActivity((ProjectionManagerTelemetry::HandleClosingProjectionAppActivity *)&v10);
  *(_DWORD *)a4 = 0;
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[56]>();
  v9 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  v4 = (CProjectingAppList *)(this + 9);
  if ( CProjectingAppList::HandleClosingPresenterView((CProjectingAppList *)(this + 9), a3, this[21], &v9) >= 0 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[79]>();
    CProjectionManager::_DoStopProjecting(this - 17, v9, a3, 2);
    *(_DWORD *)a4 = 2;
  }
  else if ( CProjectingAppList::IsProjectedView(v4, a3) && CProjectingAppList::ShouldRevertScreenMode(v4, a3) )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::HandleClosingProjectionApp"
                                                                           " - May disconnect monitor after closing this app");
    *(_DWORD *)a4 = 1;
  }
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(0);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  v10 = &ProjectionManagerTelemetry::HandleClosingProjectionAppActivity::`vftable';
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  if ( v17 )
  {
    if ( !_InterlockedExchangeAdd(v17, 0xFFFFFFFF) )
    {
      v6 = v17;
      if ( v17 )
      {
        v18 = 0;
        wil::details::shared_buffer::reset((wil::details::shared_buffer *)(v17 + 37));
        v18 = -1;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v6 + 11));
        if ( *((_DWORD *)v6 + 1) == 1 )
        {
          *((_DWORD *)v6 + 1) = 2;
          v7 = wil::details::static_lazy<ProjectionManagerLogging>::get(_lambda_83d54751217f1f1c6ff553e99559aff4_::_lambda_invoker_cdecl_);
          _tlgWriteActivityAutoStop<35184372088832,5>(*(_DWORD *)(v7 + 4), v6 + 3);
        }
        *((_DWORD *)v6 + 1) = 3;
        operator delete((void *)v6);
      }
    }
    v17 = 0;
  }
  v18 = 1;
  wil::details::shared_buffer::reset((wil::details::shared_buffer *)v16);
  v18 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v15);
  if ( v13 == 1 )
  {
    v13 = 2;
    v8 = wil::details::static_lazy<ProjectionManagerLogging>::get(_lambda_83d54751217f1f1c6ff553e99559aff4_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<35184372088832,5>(*(_DWORD *)(v8 + 4), v14);
  }
  v13 = 3;
  if ( v12 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v11);
  return 0;
}
