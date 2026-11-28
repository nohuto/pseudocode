/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_f25c37099038263181b5186a3fa41b37_@@X$$V@std@@EEAAXXZ @ 0x18004D9B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_f25c37099038263181b5186a3fa41b37_,void,>::_Do_call(__int64 a1)
{
  Concurrency::details::_Task_impl_base::_ScheduleTask(
    *(Concurrency::details::_Task_impl_base **)(a1 + 16),
    *(void ***)(a1 + 8),
    -1);
}
