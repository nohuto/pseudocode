/*
 * XREFs of _std::_Func_impl_no_alloc__lambda_afe60091c43ed97ea6525f763b68dadb__wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_Do_call_::_1_::dtor$10 @ 0x180231431
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@QEAA@XZ @ 0x180049B54 (--1-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_afe60091c43ed97ea6525f763b68dadb__wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_Do_call_::_1_::dtor_10(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 0x100;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~0x100u;
    return wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>::~cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>(*(_QWORD *)(a2 + 64));
  }
  return result;
}
