/*
 * XREFs of ?_CancelViaToken@_Task_impl_base@details@Concurrency@@SAXPAX@Z @ 0x1013AA00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QAE_N_N@Z @ 0x1013A735 (-_Cancel@_Task_impl_base@details@Concurrency@@QAE_N_N@Z.c)
 */

void __cdecl Concurrency::details::_Task_impl_base::_CancelViaToken(Concurrency::details::_Task_impl_base *a1)
{
  Concurrency::details::_Task_impl_base::_Cancel(a1, 0);
}
