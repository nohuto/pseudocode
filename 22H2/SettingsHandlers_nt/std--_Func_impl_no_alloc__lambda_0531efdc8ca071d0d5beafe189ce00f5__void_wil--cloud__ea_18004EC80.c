/*
 * XREFs of std::_Func_impl_no_alloc__lambda_0531efdc8ca071d0d5beafe189ce00f5__void_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_Copy @ 0x18004EC80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_0531efdc8ca071d0d5beafe189ce00f5__void_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v4; // rcx

  *a2 = off_18024AC48;
  v4 = *(_QWORD *)(a1 + 8);
  a2[1] = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  a2[2] = *(_QWORD *)(a1 + 16);
  return a2;
}
