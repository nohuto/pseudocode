/*
 * XREFs of ??0invalid_operation@Concurrency@@QEAA@XZ @ 0x180146338
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180166E30 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     Concurrency::cancellation_token::register_callback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___ @ 0x1802538C8 (Concurrency--cancellation_token--register_callback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___.c)
 * Callees:
 *     <none>
 */

Concurrency::invalid_operation *__fastcall Concurrency::invalid_operation::invalid_operation(
        Concurrency::invalid_operation *this)
{
  *(_OWORD *)((char *)this + 8) = 0LL;
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
