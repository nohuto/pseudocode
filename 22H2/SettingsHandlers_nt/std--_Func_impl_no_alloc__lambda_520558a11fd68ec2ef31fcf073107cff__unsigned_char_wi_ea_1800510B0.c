/*
 * XREFs of std::_Func_impl_no_alloc__lambda_520558a11fd68ec2ef31fcf073107cff__unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_Copy @ 0x1800510B0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_520558a11fd68ec2ef31fcf073107cff__unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_Copy(
        __int64 a1)
{
  _QWORD *v2; // rbx
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx

  v2 = operator new(0x48uLL);
  *v2 = off_18024AAA8;
  v2[8] = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 64);
  if ( v3 )
    v2[8] = (**v3)(v3, (__int64)(v2 + 1));
  return v2;
}
