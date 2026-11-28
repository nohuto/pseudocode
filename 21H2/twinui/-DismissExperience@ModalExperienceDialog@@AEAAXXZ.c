/*
 * XREFs of ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802B5810
 * Callers:
 *     wil::details::ScopeExitFn__lambda_c6715d9b7fe0f06c680aa3795b2ebc82___::_ScopeExitFn__lambda_c6715d9b7fe0f06c680aa3795b2ebc82___ @ 0x1802B2F20 (wil--details--ScopeExitFn__lambda_c6715d9b7fe0f06c680aa3795b2ebc82___--_ScopeExitFn__lambda_c671.c)
 *     _lambda_7707b0b22f154c810a5b0f7a708d59dc_::operator() @ 0x1802B3AD8 (_lambda_7707b0b22f154c810a5b0f7a708d59dc_--operator().c)
 *     _lambda_9c3d850b3e5cbb92f61fa87309bef955_::operator() @ 0x1802B3D5C (_lambda_9c3d850b3e5cbb92f61fa87309bef955_--operator().c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1802B6C70 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch$7 @ 0x1802B7280 (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--catch$7.c)
 *     ?OnDismiss@ModalExperienceDialog@@UEAAJXZ @ 0x1802B7D70 (-OnDismiss@ModalExperienceDialog@@UEAAJXZ.c)
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x1802B8F70 (-RefreshModalState@ModalExperienceDialog@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002CB68 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18008543C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1802B5770 (-Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802B74C8 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x1802BC694 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ModalExperienceDialog::DismissExperience(ModalExperienceDialog *this)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned __int64 v3; // rdx
  unsigned __int8 v4; // cl
  struct EventRegistrationToken *v5; // rbp
  std::_Ref_count_base *v6; // rdi
  struct EventRegistrationToken *v7; // r14
  __int64 v8; // rcx
  ModalExperienceManagerTelemetry *v9; // rcx

  v2 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
  AcquireSRWLockExclusive(v2);
  if ( *((_QWORD *)this + 22) )
  {
    v6 = (std::_Ref_count_base *)*((_QWORD *)this + 23);
    *((_QWORD *)this + 23) = 0LL;
    v5 = (struct EventRegistrationToken *)*((_QWORD *)this + 22);
    *((_QWORD *)this + 22) = 0LL;
    v7 = v5;
  }
  else
  {
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  if ( v5 )
  {
    if ( ModalExperienceManagerTelemetry::IsEnabled(v4, v3) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v8,
        _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v9, L"DismissExperience", v7[4].value);
    }
    ModalWindowExperienceManager::Dismiss((ModalWindowExperienceManager *)(*((_QWORD *)this + 21) + 120LL), v5[4]);
  }
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
}
