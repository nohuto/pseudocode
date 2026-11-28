/*
 * XREFs of _DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation_::_1_::dtor$1 @ 0x180220BF6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(a2 + 64);
}
