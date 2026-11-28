/*
 * XREFs of _Microsoft::Diagnostics::ApiServer::GetCallerProcessKey_::_1_::dtor$0 @ 0x1802CAE1F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 Microsoft::Diagnostics::ApiServer::GetCallerProcessKey_::_1_::dtor_0()
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>();
}
