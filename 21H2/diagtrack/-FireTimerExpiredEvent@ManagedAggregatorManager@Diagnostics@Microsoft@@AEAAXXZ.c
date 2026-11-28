/*
 * XREFs of ?FireTimerExpiredEvent@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DF71C
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VManagedAggregatorManager@Diagnostics@Microsoft@@$1?FireTimerExpiredEvent@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVManagedAggregatorManager@23@@Z @ 0x1801DF1A4 (--$MethodToTpCallbackAdapterInternal@VManagedAggregatorManager@Diagnostics@Microsoft@@$1-FireTim.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ManagedAggregatorManager::FireTimerExpiredEvent(HANDLE *this)
{
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent(this + 19);
}
