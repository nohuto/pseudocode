/*
 * XREFs of std::_Func_impl_no_alloc__lambda_d37e74677d620b695e4cc511192acbc7__unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_Move @ 0x1801A20E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_d37e74677d620b695e4cc511192acbc7__unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_Move(
        __int64 a1,
        _QWORD *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx

  *a2 = off_18026C6F0;
  a2[8] = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 64);
  if ( v3 )
    a2[8] = (**v3)(v3, (__int64)(a2 + 1));
  return a2;
}
