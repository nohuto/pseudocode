/*
 * XREFs of ?_lambda_invoker_stdcall_@_lambda_c564bccc905f31bdce86a4ddfea345e8_@@CGXPAX@Z @ 0x699827B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnTimer@EnabledStateManager@details@wil@@QAEXXZ @ 0x6990A2E8 (-OnTimer@EnabledStateManager@details@wil@@QAEXXZ.c)
 */

void __stdcall _lambda_c564bccc905f31bdce86a4ddfea345e8_::_lambda_invoker_stdcall_(void *a1)
{
  wil::details::EnabledStateManager::OnTimer((RTL_SRWLOCK *)&wil::details::g_enabledStateManager);
}
