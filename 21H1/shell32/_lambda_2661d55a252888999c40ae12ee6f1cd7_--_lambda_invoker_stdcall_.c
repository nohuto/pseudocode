/*
 * XREFs of _lambda_2661d55a252888999c40ae12ee6f1cd7_::_lambda_invoker_stdcall_ @ 0x6996D430
 * Callers:
 *     <none>
 * Callees:
 *     ?OnTimer@EnabledStateManager@details@wil@@QAEXXZ @ 0x6990A2E8 (-OnTimer@EnabledStateManager@details@wil@@QAEXXZ.c)
 */

void __stdcall lambda_2661d55a252888999c40ae12ee6f1cd7_::_lambda_invoker_stdcall_(
        PTP_CALLBACK_INSTANCE a1,
        RTL_SRWLOCK *a2,
        PTP_TIMER a3)
{
  wil::details::EnabledStateManager::OnTimer(a2);
}
