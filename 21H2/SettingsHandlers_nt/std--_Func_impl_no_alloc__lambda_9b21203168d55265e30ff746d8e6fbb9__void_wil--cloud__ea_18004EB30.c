/*
 * XREFs of std::_Func_impl_no_alloc__lambda_9b21203168d55265e30ff746d8e6fbb9__void_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_Copy @ 0x18004EB30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_9b21203168d55265e30ff746d8e6fbb9__void_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v4; // rcx

  *a2 = off_18024BC18;
  v4 = *(_QWORD *)(a1 + 8);
  a2[1] = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  a2[2] = *(_QWORD *)(a1 + 16);
  return a2;
}
