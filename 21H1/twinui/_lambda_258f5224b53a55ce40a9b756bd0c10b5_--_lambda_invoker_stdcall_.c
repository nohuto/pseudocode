/*
 * XREFs of _lambda_258f5224b53a55ce40a9b756bd0c10b5_::_lambda_invoker_stdcall_ @ 0x101A4F30
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSRUMTimer@FeatureStateManager@details@wil@@QAEXXZ @ 0x101A6717 (-OnSRUMTimer@FeatureStateManager@details@wil@@QAEXXZ.c)
 */

void __stdcall lambda_258f5224b53a55ce40a9b756bd0c10b5_::_lambda_invoker_stdcall_(
        PTP_CALLBACK_INSTANCE a1,
        wil::details::FeatureStateManager *a2,
        PTP_TIMER a3)
{
  wil::details::FeatureStateManager::OnSRUMTimer(a2);
}
