/*
 * XREFs of ?deallocate@?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@QEAAXQEAUSELECTED_INPUT_METHOD_DATA@@_K@Z @ 0x1800BA1A0
 * Callers:
 *     _std::vector_SELECTED_INPUT_METHOD_DATA_std::allocator_SELECTED_INPUT_METHOD_DATA___::_Emplace_reallocate_SELECTED_INPUT_METHOD_DATA_const_&__::_1_::catch$0 @ 0x1802403CE (_std--vector_SELECTED_INPUT_METHOD_DATA_std--allocator_SELECTED_INPUT_METHOD_DATA___--_Emplace_r.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<SELECTED_INPUT_METHOD_DATA>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  void *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(684 * a3) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, 684 * a3 + 39);
      __debugbreak();
      JUMPOUT(0x1800BA1E8LL);
    }
    v3 = (void *)*((_QWORD *)a2 - 1);
  }
  operator delete(v3);
}
