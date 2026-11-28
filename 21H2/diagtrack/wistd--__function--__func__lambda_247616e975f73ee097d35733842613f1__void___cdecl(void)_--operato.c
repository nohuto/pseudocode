/*
 * XREFs of wistd::__function::__func__lambda_247616e975f73ee097d35733842613f1__void___cdecl(void)_::operator() @ 0x1801E8A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall wistd::__function::__func__lambda_247616e975f73ee097d35733842613f1__void___cdecl_void__::operator()(
        __int64 a1)
{
  return wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent((HANDLE *)(*(_QWORD *)(a1 + 8) + 72LL));
}
