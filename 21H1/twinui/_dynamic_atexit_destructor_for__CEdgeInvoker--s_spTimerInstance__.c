/*
 * XREFs of _dynamic_atexit_destructor_for__CEdgeInvoker::s_spTimerInstance__ @ 0x1017C790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __cdecl dynamic_atexit_destructor_for__CEdgeInvoker::s_spTimerInstance__()
{
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(&CEdgeInvoker::s_spTimerInstance);
}
