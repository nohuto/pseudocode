/*
 * XREFs of ?_lambda_invoker_stdcall_@_lambda_2db1b15d8c93e1cfe28aefcf59e3dc08_@@CGJU__WIL__WNF_STATE_NAME@@KPAU__WIL__WNF_TYPE_ID@@PAXPBXK@Z @ 0x1012B080
 * Callers:
 *     <none>
 * Callees:
 *     ?OnStateChange@FeatureStateManager@details@wil@@QAEXXZ @ 0x101A68EA (-OnStateChange@FeatureStateManager@details@wil@@QAEXXZ.c)
 */

int __stdcall _lambda_2db1b15d8c93e1cfe28aefcf59e3dc08_::_lambda_invoker_stdcall_(
        int a1,
        int a2,
        int a3,
        int a4,
        wil::details::FeatureStateManager *a5,
        int a6,
        int a7)
{
  wil::details::FeatureStateManager::OnStateChange(a5);
  return 0;
}
