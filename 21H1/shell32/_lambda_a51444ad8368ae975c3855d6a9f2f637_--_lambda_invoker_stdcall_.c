/*
 * XREFs of _lambda_a51444ad8368ae975c3855d6a9f2f637_::_lambda_invoker_stdcall_ @ 0x6996D660
 * Callers:
 *     <none>
 * Callees:
 *     ?OnTimer@FeatureStateManager@details@wil@@QAEXXZ @ 0x6996B348 (-OnTimer@FeatureStateManager@details@wil@@QAEXXZ.c)
 */

void __stdcall lambda_a51444ad8368ae975c3855d6a9f2f637_::_lambda_invoker_stdcall_(
        PTP_CALLBACK_INSTANCE a1,
        RTL_SRWLOCK *a2,
        PTP_TIMER a3)
{
  wil::details::FeatureStateManager::OnTimer(a2);
}
