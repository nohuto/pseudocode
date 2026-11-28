/*
 * XREFs of ??1?$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18001FEAC
 * Callers:
 *     ??1QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAA@XZ @ 0x18001FE38 (--1QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800A0008 (-reset@-$shared_object@V-$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsP.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QEAAPEAVWindowMessageServiceLogging@@P6AXXZ@Z @ 0x18001FFD0 (-get@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QEAAPEAVWindowMessageServiceLoggi.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18003E99C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180089D04 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x18012F180 (--$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowMessageServiceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowMessageServiceLogging,_TlgReflectorTag_Param0IsProviderType>(
        _DWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  wil::details::shared_buffer::reset((wil::details::shared_buffer *)(a1 + 56));
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = wil::details::static_lazy<WindowMessageServiceLogging>::get(
           v2,
           _lambda_7d96ac0ee66ba536cee93ca71a136a4c_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<0,5>(*(_QWORD *)(v3 + 8), a1 + 2);
  }
  *a1 = 3;
}
