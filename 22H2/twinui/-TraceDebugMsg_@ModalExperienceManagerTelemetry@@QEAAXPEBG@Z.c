/*
 * XREFs of ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802BA4EC
 * Callers:
 *     ??$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z @ 0x1802AEC6C (--$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z.c)
 *     wil::details::ScopeExitFn__lambda_5f764fbf518d2dfd67b32a65ca4a2b8a___::_ScopeExitFn__lambda_5f764fbf518d2dfd67b32a65ca4a2b8a___ @ 0x1802B0C80 (wil--details--ScopeExitFn__lambda_5f764fbf518d2dfd67b32a65ca4a2b8a___--_ScopeExitFn__lambda_5f76.c)
 *     ??1ViewInfoAuto@@QEAA@XZ @ 0x1802B13A4 (--1ViewInfoAuto@@QEAA@XZ.c)
 *     _lambda_5f764fbf518d2dfd67b32a65ca4a2b8a_::operator() @ 0x1802B1850 (_lambda_5f764fbf518d2dfd67b32a65ca4a2b8a_--operator().c)
 *     _lambda_d8469c2985c2e2d6d13d3d0cd9cebe26_::operator() @ 0x1802B1CA0 (_lambda_d8469c2985c2e2d6d13d3d0cd9cebe26_--operator().c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1802B4A60 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch$7 @ 0x1802B5070 (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--catch$7.c)
 *     ?OnDismissed@ModalExperienceDialog@@QEAAXXZ @ 0x1802B5B7C (-OnDismissed@ModalExperienceDialog@@QEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c___::Run @ 0x1802B74B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c___--Run.c)
 *     ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1802BCBA0 (-_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindow.c)
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1802BD2F0 (-_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802BDCE4 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::catch$51 @ 0x1802BF00B (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--catch$51.c)
 * Callees:
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18008508C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x1800ADF74 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 */

void __fastcall ModalExperienceManagerTelemetry::TraceDebugMsg_(
        ModalExperienceManagerTelemetry *this,
        const unsigned __int16 *a2)
{
  _DWORD *v3; // rcx
  __int64 v4; // r9
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = (__int64)this;
  v3 = (_DWORD *)wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                   (__int64)this,
                   _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)[1];
  if ( *v3 > 5u )
  {
    v5 = (__int64)a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)v3,
      (unsigned __int8 *)dword_1804EA300,
      0LL,
      v4,
      (const WCHAR **)&v5);
  }
}
