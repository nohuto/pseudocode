/*
 * XREFs of _lambda_258f5224b53a55ce40a9b756bd0c10b5_::_lambda_invoker_stdcall_ @ 0x6996CDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSRUMTimer@FeatureStateManager@details@wil@@QAEXXZ @ 0x6990DCC5 (-OnSRUMTimer@FeatureStateManager@details@wil@@QAEXXZ.c)
 */

void __stdcall lambda_258f5224b53a55ce40a9b756bd0c10b5_::_lambda_invoker_stdcall_(
        PTP_CALLBACK_INSTANCE a1,
        RTL_SRWLOCK *a2,
        PTP_TIMER a3)
{
  wil::details::FeatureStateManager::OnSRUMTimer(a2);
}
