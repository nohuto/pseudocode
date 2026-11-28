/*
 * XREFs of std::_Func_impl_no_alloc__lambda_f32b443ea632ef746d685a25b08e7c2d__long_::_Move @ 0x18013B1D0
 * Callers:
 *     Concurrency::task_long_::_InitialTaskHandle_long__lambda_f32b443ea632ef746d685a25b08e7c2d__Concurrency::details::_TypeSelectorNoAsync_::_Perform @ 0x18013AF28 (Concurrency--task_long_--_InitialTaskHandle_long__lambda_f32b443ea632ef746d685a25b0_ea_18013AF28.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_f32b443ea632ef746d685a25b08e7c2d__long_::_Move(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = off_18025FBE8;
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  return result;
}
