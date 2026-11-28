/*
 * XREFs of std::_Func_impl_no_alloc__lambda_9b21203168d55265e30ff746d8e6fbb9__void_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_Delete_this @ 0x18004E9F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_9b21203168d55265e30ff746d8e6fbb9__void_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_Delete_this(
        _QWORD *Block,
        char a2)
{
  __int64 v4; // rcx

  v4 = Block[1];
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  if ( a2 )
    operator delete(Block);
}
