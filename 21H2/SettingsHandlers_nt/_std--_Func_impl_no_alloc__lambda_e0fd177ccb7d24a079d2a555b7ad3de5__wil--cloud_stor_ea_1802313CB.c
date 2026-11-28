/*
 * XREFs of _std::_Func_impl_no_alloc__lambda_e0fd177ccb7d24a079d2a555b7ad3de5__wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_Do_call_::_1_::dtor$10 @ 0x1802313CB
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAA@XZ @ 0x180049B2C (--1-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_e0fd177ccb7d24a079d2a555b7ad3de5__wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_Do_call_::_1_::dtor_10(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 0x100;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~0x100u;
    return wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>::~cloud_store_data<Windows::Data::BlueLightReduction::Settings>(*(_QWORD *)(a2 + 64));
  }
  return result;
}
