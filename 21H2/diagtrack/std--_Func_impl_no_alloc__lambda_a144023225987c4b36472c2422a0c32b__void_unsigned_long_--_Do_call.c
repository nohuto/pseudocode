/*
 * XREFs of std::_Func_impl_no_alloc__lambda_a144023225987c4b36472c2422a0c32b__void_unsigned_long_::_Do_call @ 0x1801F0290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall std::_Func_impl_no_alloc__lambda_a144023225987c4b36472c2422a0c32b__void_unsigned_long_::_Do_call(
        __int64 a1)
{
  return wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent((HANDLE *)(*(_QWORD *)(a1 + 8) + 40LL));
}
